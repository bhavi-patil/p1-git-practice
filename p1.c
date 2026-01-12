#include <stdio.h>

int main() {
    int n, i;
    unsigned long long fact = 1;

    printf("Enter a non-negative integer (0–20): ");

    scanf("%d", &n);

    if (n < 0) {
        printf("Error! Factorial of a negative number doesn't exist.");
        return 0;
    }

    if (n > 20) {
        printf("Number too large, overflow risk\n");
        return 0;
    }


    else {
        for (i = 1; i <= n; ++i) {
            fact *= i;
        }
        printf("Factorial of %d (valid range 0-20) = %llu\n", n, fact);

    }

    return 0;
}
