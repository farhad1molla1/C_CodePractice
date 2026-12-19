/*Read three numbers. Print their sum, product, and arithmetic average. The average must preserve decimal precision even
when all inputs are integers*/

#include<stdio.h>
int main()
{
    float a, b, c, sum, product, average;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    sum = a + b + c;
    product = a * b * c;
    average = sum / 3;

    printf("Sum: %.2f\n", sum);
    printf("Product: %.2f\n", product);
    printf("Average: %.2f\n", average);
    return 0;
}