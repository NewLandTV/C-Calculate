// Creation Date: 2023.02.19. Sun, 21:45:15 (PM)
// Modified Date: 2023.02.19. Sun, 21:45:44 (PM)
#include <stdio.h>

int main() {
    char _operator;
    double num1, num2, result;

    printf("Enter an operator (+, -, *, /): ");
    scanf("%c", &_operator);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    switch (_operator) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf", num1, num2, result);
            break;
        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf", num1, num2, result);
            break;
        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf", num1, num2, result);
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Divide by zero");
            } else {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf", num1, num2, result);
            }
            break;
        default:
            printf("Error: Invalid operator");
    }

    return 0;
}
