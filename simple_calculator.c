#include <stdio.h>
#include <math.h>
void printMenu();
int main()
{
    int Choice;
    double first, second;
    while (1)
    { printf("\n\n-----------------------------------\n\n");
        printf("\nWelcome to the simple calculator\n");
        printf("Choose the operation you want to perform:\n");
        printMenu();
        scanf("%d", &Choice);
        if (Choice == 7)
            break;
            if (Choice < 1 || Choice > 7){
                fprintf(stderr, "Invalid choice. Please try again.\n");
                continue;
            }
        printf("Enter first number: ");
        scanf("%lf", &first);
        printf("Enter second number: ");
        scanf("%lf", &second);
        switch (Choice)
        {
        case 1:
            printf("Result: %.2lf\n", first + second);
            break;
        case 2:
            printf("Result: %.2lf\n", first - second);
            break;
        case 3:
            printf("Result: %.2lf\n", first * second);
            break;
        case 4:
            if (second != 0)
                printf("Result: %.2lf\n", first / second);
            else
                printf("Error: Division by zero is not allowed.\n");
            break;
        case 5:
            printf("Result: %.2lf\n", fmod(first, second));
            break;
        case 6:
            printf("Result: %.2lf\n", pow(first, second));
            break;
        default:
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
void printMenu()
{
    printf("Select operation to perform:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Power\n");
    printf("7. Exit\n");
    printf("Now , Enter your choice: ");
};