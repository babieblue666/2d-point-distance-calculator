#include <stdio.h>
#include <math.h>

double distance(double x1, double y1, double x2, double y2)
{
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

int main()
{
    double x1 = 0, y1 = 0, x2 = 0, y2 = 0;

    printf("Enter the first x coordinate: ");
    scanf("%lf", &x1);

    printf("Enter the first y coordinate: ");
    scanf("%lf", &y1);

    printf("Enter the second x coordinate: ");
    scanf("%lf", &x2);

    printf("Enter the second y coordinate: ");
    scanf("%lf", &y2);

    printf("Point 1: (%.2lf, %.2lf)\n", x1, y1);
    printf("Point 2: (%.2lf, %.2lf)\n", x2, y2);
    printf("Distance: %.2lf\n", distance(x1, y1, x2, y2));

    return 0;
}
