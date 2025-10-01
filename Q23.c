#include <stdio.h>

int main() {
    int daysLate, fine = 0;

    printf("Enter number of late days: ");
    scanf("%d", &daysLate);

    if (daysLate <= 5)
        fine = daysLate * 2;
    else if (daysLate <= 10)
        fine = 5 * 2 + (daysLate - 5) * 4;
    else if (daysLate <= 30)
        fine = 5 * 2 + 5 * 4 + (daysLate - 10) * 6;
    else {
        printf("Membership Cancelled\n");
        return 0;
    }

    printf("Library Fine = ₹%d\n", fine);

    return 0;
}