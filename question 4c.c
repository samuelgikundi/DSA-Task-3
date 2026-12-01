#include <stdio.h>

int nthFibonacci(int n) {
    if (n == 1) return 0;
    if (n == 2) return 1;
    return nthFibonacci(n - 1) + nthFibonacci(n - 2);
}

int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    if (n <= 0)
        printf("Enter a positive integer.\n");
    else
        printf("Term %d of Fibonacci series = %d\n", n, nthFibonacci(n));
    return 0;
}