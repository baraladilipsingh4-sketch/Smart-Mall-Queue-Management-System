
#include <stdio.h>

#define COUNTERS 3
#define MAX 100

int main() {
    int queue[COUNTERS][MAX];
    int front[COUNTERS] = {0};
    int rear[COUNTERS] = {-1, -1, -1};

    int choice, customer = 1;
    int i, shortest, min;

    while (1) {
        printf("\n===== SMART MALL SYSTEM =====\n");
        printf("1. Add Customer\n");
        printf("2. Process Customer\n");
        printf("3. Display Queues\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            shortest = 0;
            min = rear[0] - front[0] + 1;

            for (i = 1; i < COUNTERS; i++) {
                int count = rear[i] - front[i] + 1;

                if (count < min) {
                    min = count;
                    shortest = i;
                }
            }

            if (rear[shortest] < MAX - 1) {
                queue[shortest][++rear[shortest]] = customer;

                printf("Customer %d assigned to Counter %d\n",
                       customer, shortest + 1);

                customer++;
            } else {
                printf("Counter queue is full!\n");
            }
        }

        else if (choice == 2) {
            printf("\nProcessing customers:\n");

            for (i = 0; i < COUNTERS; i++) {
                if (front[i] <= rear[i]) {
                    printf("Counter %d served Customer %d\n",
                           i + 1, queue[i][front[i]++]);
                    break;
                }
            }

            if (i == COUNTERS)
                printf("No customers waiting!\n");
        }

        else if (choice == 3) {
            for (i = 0; i < COUNTERS; i++) {
                printf("Counter %d: ", i + 1);

                for (int j = front[i]; j <= rear[i]; j++) {
                    printf("C%d ", queue[i][j]);
                }

                printf("\n");
            }
        }

        else if (choice == 4) {
            printf("Thank you!\n");
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
