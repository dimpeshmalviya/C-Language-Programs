
#include <stdio.h>

int main() {
    int totalDays, attendedDays;
    float percentage;

    printf("Enter total working days: ");
    scanf("%d", &totalDays);

    printf("Enter days attended: ");
    scanf("%d", &attendedDays);

    if (totalDays <= 0 || attendedDays < 0 ||
        attendedDays > totalDays) {
        printf("Invalid input!\n");
        return 1;
    }

    percentage = (float)attendedDays / totalDays * 100;

    printf("\nAttendance Percentage: %.2f%%\n", percentage);

    if (percentage >= 75) {
        printf("Status: Eligible\n");
    } else {
        printf("Status: Not Eligible\n");
    }

    return 0;
}
