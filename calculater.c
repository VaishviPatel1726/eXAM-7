#include <stdio.h>

int add(int, int);
int sub(int, int);
int mul(int, int);
int div(int, int);
int mod(int, int);

int main()
{
    int choice, a, b;

    while (1)   
    {
        printf("Calculater Menu \n");
        printf("Press 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 to Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0)
        {
            printf("Exiting calculater...\n");
            break;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        switch (choice)
        {
            case 1:
                printf("Answer = %d\n", add(a, b));
                break;

            case 2:
                printf("Answer = %d\n", sub(a, b));
                break;

            case 3:
                printf("Answer = %d\n", mul(a, b));
                break;

            case 4:
                if (b != 0)
                    printf("Answer = %d\n", div(a, b));
                else
                    printf("Division by zero not allowed\n");
                break;

            case 5:
                if (b != 0)
                    printf("Answer = %d\n", mod(a, b));
                else
                    printf("Modulus by zero not allowed\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}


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

int div(int a, int b)
{
    return a / b;
}

int mod(int a, int b)
{
    return a % b;
}
