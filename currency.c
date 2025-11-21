#include <stdio.h>

int main() {
    float amount, converted_amount;
    float usd_to_inr = 83.0; // You can update this rate as needed
    int choice;

    printf("Currency Converter\n");
    printf("1: INR to USD\n");
    printf("2: USD to INR\n");
    printf("Enter your choice (1 or 2): ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input! Please enter a number.\n");
        return 1;
    }

    if(choice == 1) {
        printf("Enter amount in INR: ");
        if (scanf("%f", &amount) != 1) {
            printf("Invalid input! Please enter a number.\n");
            return 1;
        }
        converted_amount = amount / usd_to_inr;
        printf("Equivalent amount in USD: %.2f\n", converted_amount);
    } else if(choice == 2) {
        printf("Enter amount in USD: ");
        if (scanf("%f", &amount) != 1) {
            printf("Invalid input! Please enter a number.\n");
            return 1;
        }
        converted_amount = amount * usd_to_inr;
        printf("Equivalent amount in INR: %.2f\n", converted_amount);
    } else {
        printf("Invalid choice! Please select 1 or 2.\n");
    }

    return 0;
}
