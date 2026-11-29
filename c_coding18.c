#include<stdio.h>
int main()
{
    int num, original, rem, reverse = 0;

    printf("Enter number: ");
    scanf("%d", &num);

    original = num;

    while (num > 0) {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }

    if (original == reverse) {
        printf("Palindrome Number");
    }
    else {
        printf("Not Palindrome");
    }

    return 0;
}