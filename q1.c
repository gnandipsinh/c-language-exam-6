#include <stdio.h>

int main() {
    int num, temp, rem;
    int reverse = 0;

    printf("Enter number: ");
    scanf("%d", &num);

    temp = num;
    
    while (num != 0) 
    {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }


    if (temp == reverse)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }
    return 0;
}