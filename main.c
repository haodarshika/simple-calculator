

#include <stdio.h>

int main() {
    char operation;
    double num1, num2, answer;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    if (operation == '+') {
        answer = num1 + num2;
        printf("Answer: %.2lf\n", answer);
    }
    else if (operation == '-') {
        answer = num1 - num2;
        printf("Answer: %.2lf\n", answer);
    }
    else if (operation == '*') {
        answer = num1 * num2;
        printf("Answer: %.2lf\n", answer);
    }
    else if (operation == '/') {
        if (num2 != 0) {
            answer = num1 / num2;
            printf("Answer: %.2lf\n", answer);
        } else {
            printf("Error: Division by zero\n");
        }
    }
    else {
        printf("Error: Invalid operator\n");
    }

    return 0;
}
