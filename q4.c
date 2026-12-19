/* A restaurant bill is shared equally. Read the total bill amount and the number of people. Assume the number of people is
a positive integer. Calculate each person's share and print it to two decimal places.*/

#include<stdio.h>
int main()
{
    float totalBill, share;
    int numberOfPeople;

    printf("Enter the total bill amount: ");
    scanf("%f", &totalBill);

    printf("Enter the number of people: ");
    scanf("%d", &numberOfPeople);

    share = totalBill / numberOfPeople;

    printf("Each person's share is: $%.2f\n", share);
    return 0;
}