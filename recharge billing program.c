#include <stdio.h>

int main() {
    int price, GST = 18;
    float total1, total2;
    
    printf("\n===Mobile Recharge Billing===\n");

    printf("Enter the Recharge price:  ");
    scanf("%d", &price);
    
    printf("\n== The total amount after applied GST==\n");
    
    // Using 100.0 instead of 100 ensures accurate decimal calculation
    total1 = (price * GST) / 100.0; 
    total2 = total1 + price;
    
    printf("%.2f\n", total2);
    return 0;
}