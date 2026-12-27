#include <stdio.h>

int main()
{
    long long num, temp, fact, sumFact = 0;
    int digit, k;

    printf("Enter a positive number: ");
    scanf("%lld", &num);

    if (num <= 0)
    {
        printf("Enter a positive integer.");
        return 0;
    }

    temp = num;

    while (temp > 0)
    {
        digit = temp % 10;
        fact = 1;

        for (k = 1; k <= digit; k++)
        {
            fact = fact * k;
        }

        printf("%d! = %lld\n", digit, fact);

        sumFact = sumFact + fact;
        temp = temp / 10;
    }

    printf("Sum of factorials = %lld\n", sumFact);

    if (sumFact == num)
        printf("%lld is a Strong Number.", num);
    else
        printf("%lld is not a Strong Number.", num);

    return 0;
}