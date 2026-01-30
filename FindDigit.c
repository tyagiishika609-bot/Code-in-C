#include <stdio.h>

int main() {
    int x, count = 0;
    printf("Enter a number: ");
    scanf("%d", &x);

   
    if (x == 0) {
        count = 1;
    } else {
       
        if (x < 0)
            x = -x;

        while (x != 0) {
            x /= 10;  
            count++;   
        }
    }

    printf("Number of digits: %d\n", count);
    return 0;
}
