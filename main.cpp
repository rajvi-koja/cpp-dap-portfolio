#include <cstdio>

float add(float a, float b) { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b) {
    if (b == 0) {
        printf("Error: division by zero!\n");
        return 0;
    }
    return a / b;
}

int main() {
    float a, b, result;
    char op;

    printf("DAP Calculator\n");
    printf("Enter: num1 operator num2 (example: 5 + 3)\n");
    scanf("%f %c %f", &a, &op, &b);

    if (op == '+') result = add(a, b);
    else if (op == '-') result = subtract(a, b);
    else if (op == '*') result = multiply(a, b);
    else if (op == '/') result = divide(a, b);
    else {
        printf("Unknown operator!\n");
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}