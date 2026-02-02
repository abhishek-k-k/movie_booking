#include <stdio.h>
#include <string.h>

struct Movie {
    char name[50];
    int seats;
};

int main() {
    struct Movie m[3] = { {"Avengers", 50}, {"Inception", 40}, {"Titanic", 30} };
    int choice, tickets;

    while(1) {
        printf("\nAvailable Movies:\n");
        for(int i=0;i<3;i++)
            printf("%d. %s (%d seats available)\n", i+1, m[i].name, m[i].seats);
        printf("4. Exit\nChoice: ");
        scanf("%d", &choice);

        if(choice >=1 && choice <=3) {
            printf("Tickets to book: ");
            scanf("%d", &tickets);
            if(tickets <= m[choice-1].seats) {
                m[choice-1].seats -= tickets;
                printf("Booked %d tickets for %s\n", tickets, m[choice-1].name);
            } else {
                printf("Not enough seats\n");
            }
        } else if(choice == 4) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }
    return 0;
}
