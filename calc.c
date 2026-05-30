#include <stdio.h>

// Declare your functions here
    int add(int num1, int num2);
    int subtract(int num1, int num2);
    int multiply(int num1, int num2);
    int divide(int num1, int num2);

int main() {
    // Your code here
    int num1;
    int num2;
    char unit;
    int result = 0;
    scanf_s("%d", &num1);
    scanf_s("%d", &num2);
    scanf_s(" %c", &unit, 1);

    switch (unit)
    {
    case '+': result = add(num1, num2); break;
    case '-': result = subtract(num1, num2); break;
    case '*': result = multiply(num1, num2); break;
    case '/': 
        if (num2 == 0) {
            printf_s("Invalid input\n");
            return 0;
        }
        else {
            result = divide(num1, num2); break;
        }
    default:
        printf_s("Invalid input\n");break;
    }
    printf_s("%d", result);

    return 0;
}

// Implement your functions here

int add(int num1, int num2) {
    return num1 + num2;
}

int subtract(int num1, int num2) {
    return num1 - num2;
}

int multiply(int num1, int num2) {
    return num1 * num2;
}

int divide(int num1, int num2) {
        return num1 / num2; 
}
