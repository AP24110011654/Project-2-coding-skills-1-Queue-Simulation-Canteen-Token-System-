#include <stdio.h>

#define SIZE 50

int queue[SIZE];
int front = -1, rear = -1;

void enqueue();
void dequeue();
void peek();
void displayQueue();

int main() {
    int ch;

    printf("*** CANTEEN TOKEN QUEUE (By Reshma Somireddy) ***\n");

    while (1) {
        printf("\n1. Join Queue (Enqueue)\n");
        printf("2. Get Token (Dequeue)\n");
        printf("3. Next Student (Peek)\n");
        printf("4. Show Queue\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: peek(); break;
            case 4: displayQueue(); break;
            case 5: printf("Closing Token Counter...\n"); return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

void enqueue() {
    int val;
    if (rear == SIZE - 1) {
        printf("Queue Full! No more students can join.\n");
        return;
    }
    printf("Enter student token number: ");
    scanf("%d", &val);

    if (front == -1) front = 0;
    queue[++rear] = val;

    printf("Student with Token %d joined queue.\n", val);
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Empty! No one to serve.\n");
        return;
    }
    printf("Student with Token %d received token and left queue.\n", queue[front]);
    front++;
}

void peek() {
    if (front == -1 || front > rear) {
        printf("Queue is empty! No one waiting.\n");
        return;
    }
    printf("Next to be served: Token %d\n", queue[front]);
}

void displayQueue() {
    if (front == -1 || front > rear) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue (Front → Rear): ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}
