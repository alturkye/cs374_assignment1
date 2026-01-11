// assignment 1 -- basic formulas
// calculates surface area of several spherical segments
// give the sizes of radius R, and heights

#include <stdio.h>
#include <math.h>

int main(void)
{
    // number of spherical segments 
    int n = 0;

    // counters 
    int valid_count = 0;
    int i = 0;

    // input variables for each spherical segment 
    double R = 0.0;
    double ha = 0.0;
    double hb = 0.0;

    // intermediate geometric values
    double a = 0.0;
    double b = 0.0;
    double h = 0.0;

    // surface areas and volume 
    double top_surface = 0.0;
    double bottom_surface = 0.0;
    double lateral_surface = 0.0;
    double total_surface = 0.0;
    double volume = 0.0;
    double sum_surface = 0.0;
    double sum_volume = 0.0;
    double avg_surface = 0.0;
    double avg_volume = 0.0;

    // constant 
    const double PI = 3.14159265359;
    

    //get n in range [2,10]
    while (n < 2 || n > 10) {
        printf("How many spherical segments do you want to "
                    "evaluate [2-10]? \n");
        scanf("%d", &n);
    }
    
    // process n spherical segments 
    for (i = 1; i <= n; i++){

        printf("Obtaining data for spherical segment number %d\n", i);

        printf("What is the radius of the sphere (R)? \n");
        scanf("%lf", &R);

        printf("What is the height of the top area of the spherical "
                "segment (ha) \n");
        scanf("%lf", &ha);

        printf("What is the height of the bottom area of the spherical "
                "segment (hb)? \n");
        scanf("%lf", &hb);

        printf("Entered data: R = %.2f ha = %.2f hb = %.2f. \n",
                R, ha, hb);  

        // validate input 
        if (R < 0.0 || ha < 0.0 || hb < 0.0 || ha > R || hb > ha){
            printf("Invalid input \n");
            i--; // do again 
            continue;
        }

        // compute
        h = ha - hb;
        a = sqrt(R * R - ha * ha);
        b = sqrt(R * R - hb * hb);

        // compute surfaces 
        top_surface = PI * a * a;
        bottom_surface = PI * b * b; 
        lateral_surface = 2.0 * PI * R * h; 
        total_surface = top_surface + bottom_surface + lateral_surface;

        // compute volume 
        volume = (PI * h / 6.0) * (3.0 * a * a + 3.0 * b * b + h * h);

        // display results 
        printf("total surface area = %.2f\n", total_surface);
        printf("volume = %.2f\n", volume);

        // add
        sum_surface += total_surface;
        sum_volume += volume;

        // segment counter
        valid_count++;
    }

    // final averages 
    if (valid_count > 0){
        avg_surface = sum_surface / valid_count;
        avg_volume = sum_volume / valid_count;

        printf("Averages for %d spherical segments:\n", valid_count);
        printf("Average total surface area = %.2f\n", avg_surface);
        printf("Average volume = %.2f\n", avg_volume);
    }
    return 0;
}

