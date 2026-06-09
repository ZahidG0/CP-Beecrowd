#include <stdio.h>

void is_triangle(double a, double b, double c)
{
    if (a + b > c && a + c > b && b + c > a)
    {
        double res = a + b + c;
        printf("Perimetro = %.1lf\n", res);
    }
    else
    {
        double res = ((a + b) * c) / 2.0;
        printf("Area = %.1lf\n", res);
    }
}

int main()
{
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    is_triangle(a, b, c);
    return 0;
}