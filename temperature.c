
#include <stdio.h>

float celsiusToFahrenheit(float celsius)
{
    return (celsius * 9.0 / 5.0) + 32;
}

float fahrenheitToCelsius(float fahrenheit)
{
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main()
{
    int choice;
    float temperature, result;

    do
    {
        printf("\n===== TEMPERATURE CONVERTER =====\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter temperature in Celsius: ");
            scanf("%f", &temperature);

            result = celsiusToFahrenheit(temperature);

            printf("Temperature in Fahrenheit: %.2f F\n", result);
        }
        else if (choice == 2)
        {
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &temperature);

            result = fahrenheitToCelsius(temperature);

            printf("Temperature in Celsius: %.2f C\n", result);
        }
        else if (choice == 3)
        {
            printf("Thank you for using the converter!\n");
        }
        else
        {
            printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 3);

    return 0;
}
