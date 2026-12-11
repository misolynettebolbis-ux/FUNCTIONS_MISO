
#include <stdio.h>

// Function 1: Calculate base fare
float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    }
    else if (travelClass == 'B' || travelClass == 'b') {
        return 6500.00;
    }
    else {
        return 0.00;
    }
}

// Function 2: Calculate excess baggage fee
float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;
    float excessFee = 0.00;
    float rate = 500.00;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20.0;
    }
    else {
        allowance = 30.0;
    }

    if (baggageWeight > allowance) {
        excessFee = (baggageWeight - allowance) * rate;
    }

    return excessFee;
}

// Function 3: Print boarding ticket
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {

    float allowance;
    float totalFare = baseFare + excessFee;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20.0;

        printf("\nTravel Class: Economy\n");
    }
    else {
        allowance = 30.0;

        printf("\nTravel Class: Business\n");
    }

    printf("\n===== BOARDING SUMMARY =====\n");
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Baggage Allowance: %.2f kg\n", allowance);
    printf("Base Fare: PHP %.2f\n", baseFare);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("----------------------------\n");
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("============================\n");
}

int main() {
    char travelClass;
    float baggageWeight;
    float baseFare, excessFee;

    printf("===== AIRPLANE BOOKING =====\n");

    printf("Select Travel Class:\n");
    printf("E - Economy (PHP 2500.00)\n");
    printf("B - Business (PHP 6500.00)\n");

    printf("Enter your choice: ");
    scanf(" %c", &travelClass);

    if (travelClass != 'E' && travelClass != 'e' &&
        travelClass != 'B' && travelClass != 'b') {
        printf("Invalid travel class!\n");
        return 0;
    }

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    if (baggageWeight < 0) {
        printf("Invalid baggage weight!\n");
        return 0;
    }

    baseFare = calculateFare(travelClass);

    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}
