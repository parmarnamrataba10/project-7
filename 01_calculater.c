

#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}
int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}
int divi(int a, int b)
{
    return a / b;
}
int mod(int a, int b)
{
    return a % b;
}

int main()
{
    int choice, a, b;

    do
    {
        printf("\n1.Addition (+)");
        printf("\n2.Subtraction (-)");
        printf("\n3.Multiplication (*)");
        printf("\n4.Division (/)");
        printf("\n5.Modulus (%%)");
        printf("\n0.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 5)
        {
            printf("Enter first number: ");
            scanf("%d", &a);

            printf("Enter second number: ");
            scanf("%d", &b);
        }

        switch(choice)
        {
            case 1:
                printf("Answer = %d", add(a, b));
                break;

            case 2:
                printf("Answer = %d", sub(a, b));
                break;

            case 3:
                printf("Answer = %d", mul(a, b));
                break;

            case 4:
                printf("Answer = %d", divi(a, b));
                break;

            case 5:
                printf("Answer = %d", mod(a, b));
                break;

            case 0:
                printf("Program End");
                break;

            default:
                printf("Wrong Choice");
        }

    } while(choice != 0);

    return 0;
}