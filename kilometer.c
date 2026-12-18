#include <stdio.h>

int main()
{
    int choice;
    float value;

    printf("1. Km to m\n");
    printf("2. m to cm\n");
    printf("3. Kg to g\n");
    printf("4. Rupees to Paise\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%f", &value);

    switch(choice)
    {
        case 1:
            printf("Meter = %.2f", value * 1000);
            break;

        case 2:
            printf("Centimeter = %.2f", value * 100);
            break;

        case 3:
            printf("Gram = %.2f", value * 1000);
            break;

        case 4:
            printf("Paise = %.2f", value * 100);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}