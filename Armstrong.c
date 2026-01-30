#include <stdio.h>

int main() {
    int num, sum, digit, original;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    original = num;
    sum = 0;

    while (num > 0) {
        digit = num % 10;         // get last digit
        sum = sum + digit * digit * digit; // cube it and add
        num = num / 10;           // remove last digit
    }

    if (sum == original)
        printf("It is an Armstrong number.\n");
    else
        printf("It is not an Armstrong number.\n");

    return 0;
}
