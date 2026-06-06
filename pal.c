#include <stdio.h>

void palindrome()
{
    int num, original, reverse = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    while (num != 0)
    {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }

    if (original == reverse)
        printf("%d is a Palindrome number", original);
    else
        printf("%d is NOT a Palindrome number", original);

   //return 0;
}
