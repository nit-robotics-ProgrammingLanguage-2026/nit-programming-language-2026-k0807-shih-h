#include <math.h>
#include <stdio.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

void to_polar(double x, double y, double *r, double *theta);

int main(void)
{
    double x = 0.0;
    double y = 0.0;
    double r = 0.0;
    double theta = 0.0;

    if (scanf("%lf %lf", &x, &y) != 2)
    {
        return 1;
    }

    to_polar(x, y, &r, &theta);
    printf("%.3f,%.2f", r, theta);
    return 0;
}

void to_polar(double x, double y, double *r, double *theta)
{
    *r = sqrt(x * x + y * y);
    *theta = atan2(y, x) * 180.0 / M_PI;
}