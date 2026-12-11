
#include <stdio.h>

// Function to convert Celsius to Fahrenheit
float celsiusToFahrenheit(float c) {
    return (c * 9.0 / 5.0) + 32;
}

// Function to convert Fahrenheit to Celsius
float fahrenheitToCelsius(float f) {
    return (f - 32) * 5.0 / 9.0;
}

int main() {
    int choice;
    float temperature;

    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");

    printf("Choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter Celsius value: ");
            scanf("%f", &temperature);

            printf("%.1f C = %.1f F\n",
                   temperature,
                   celsiusToFahrenheit(temperature));
            break;

        case 2:
            printf("Enter Fahrenheit value: ");
            scanf("%f", &temperature);

            printf("%.1f F = %.1f C\n",
                   temperature,
                   fahrenheitToCelsius(temperature));
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
