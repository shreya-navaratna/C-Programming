
Write a C program that calculates a household's electricity bill based on units consumed.

Billing rules:
Units consumed	Rate
First 100 units	₹2/unit
Next 100 units (101–200)	₹3/unit
Next 100 units (201–300)	₹5/unit
Above 300 units	₹7/unit
Additional conditions:
- Fixed charge = ₹50.
- If the total bill exceeds ₹1,000, add a 5% surcharge.
- Display the final bill.


code:

#include <stdio.h>

int main()
{
    int units;
    float bill = 0, surcharge = 0, total;

    printf("Enter electricity units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
    {
        bill = units * 2;
    }
    else if (units <= 200)
    {
        bill = (100 * 2) + (units - 100) * 3;
    }
    else if (units <= 300)
    {
        bill = (100 * 2) + (100 * 3) + (units - 200) * 5;
    }
    else
    {
        bill = (100 * 2) + (100 * 3) +
               (100 * 5) + (units - 300) * 7;
    }

    bill = bill + 50;

    if (bill > 1000)
    {
        surcharge = bill * 0.05;
    }

    total = bill + surcharge;

    printf("\nElectricity Bill Details\n");
    printf("Units Consumed = %d\n", units);
    printf("Basic Bill = Rs. %.2f\n", bill);
    printf("Surcharge = Rs. %.2f\n", surcharge);
    printf("Final Bill = Rs. %.2f\n", total);

    return 0;
}
