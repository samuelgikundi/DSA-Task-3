#include <stdio.h>

int fibTerm(int k) {
    if (k == 0) return 0;
    if (k == 1) return 1;
    return fibTerm(k - 1) + fibTerm(k - 2);
}

void generateFibonacci(int current, int n) {
    if (current == n) return;
    printf("%d ", fibTerm(current));
    generateFibonacci(current + 1, n);
}

int main() {
    int n;
    printf("Enter number of terms N: ");
    scanf("%d", &n);
    printf("Fibonacci Series: ");
    generateFibonacci(0, n);
    printf("\n");
    return 0;
}