#include <stdio.h>

// ===== 1. Hàm đệ quy: giai thừa =====
int factorial(int n) {
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}

// ===== 2. Hàm đệ quy: Fibonacci =====
int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

// ===== 3. Callback =====
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int calculate(int a, int b, int (*op)(int, int)) {
    return op(a, b);
}

// ===== 4. Hàm static =====
void counter() {
    static int count = 0;
    count++;
    printf("Counter = %d\n", count);
}

// ===== MAIN =====
int main() {
    // Đệ quy
    printf("Factorial(5) = %d\n", factorial(5));
    printf("Fibonacci(6) = %d\n", fib(6));

    // Callback
    printf("Add = %d\n", calculate(5, 3, add));
    printf("Sub = %d\n", calculate(5, 3, sub));

    // Static
    counter();
    counter();
    counter();

    return 0;
}