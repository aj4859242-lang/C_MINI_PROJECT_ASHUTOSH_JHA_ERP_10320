#include <stdio.h>

float calculateBill(int itemNo, int quantity, float prices[]);

int main()
{
    int choice, quantity;
    float totalBill = 0;

    
    float prices[5] = {120.0, 150.0, 100.0, 80.0, 60.0};

   
    printf("\n===== ONLINE FOOD ORDER SYSTEM =====\n");
    printf("1. Pizza        - Rs. 120\n");
    printf("2. Burger       - Rs. 150\n");
    printf("3. Sandwich     - Rs. 100\n");
    printf("4. French Fries - Rs. 80\n");
    printf("5. Cold Drink   - Rs. 60\n");

    printf("\nEnter food item number (1-5): ");
    scanf("%d", &choice);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    totalBill = calculateBill(choice, quantity, prices);

    printf("\n-------------------------------\n");
    printf("Total Amount to Pay: Rs. %.2f\n", totalBill);
    printf("-------------------------------\n");

    return 0;
}


float calculateBill(int itemNo, int quantity, float prices[])
{
    float bill = 0;

    if(itemNo >= 1 && itemNo <= 5)
    {
        bill = prices[itemNo - 1] * quantity;
    }
    else
    {
        printf("Invalid Item Selected!\n");
    }

    return bill;
}
