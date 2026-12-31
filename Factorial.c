#include <stdio.h>

int main() {
    int num;
    unsigned long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers\n");
    } else if (num > 20) {
        printf("Please enter a number between 0 and 20\n");
    } else {
        for (int i = 1; i <= num; i++) {
            fact = fact * i;
        }

        printf("Factorial = %llu\n", fact);
    }

    return 0;
}
