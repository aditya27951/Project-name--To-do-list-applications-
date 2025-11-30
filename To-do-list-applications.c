#include <stdio.h>
#include <string.h>

#define MAX_TASKS 50

// Structure to store each task
struct Task {
    char title[100];
    int isCompleted;   // 0 = pending, 1 = completed
};

int main() {
    struct Task tasks[MAX_TASKS];
    int taskCount = 0;
    int choice;

    while (1) {
        printf("\n====== TO-DO LIST APPLICATION ======\n");
        printf("1. Add New Task\n");
        printf("2. View Tasks\n");
        printf("3. Mark Task as Completed\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Clear newline from input buffer

        if (choice == 1) {
            // Add a new task
            if (taskCount < MAX_TASKS) {
                printf("Enter task title: ");
                fgets(tasks[taskCount].title, sizeof(tasks[taskCount].title), stdin);

                // Remove newline at the end
                tasks[taskCount].title[strcspn(tasks[taskCount].title, "\n")] = '\0';

                tasks[taskCount].isCompleted = 0;
                taskCount++;

                printf("Task added successfully!\n");
            } else {
                printf("Task list is full!\n");
            }

        } else if (choice == 2) {
            // View all tasks
            printf("\n------ Your Tasks ------\n");
            if (taskCount == 0) {
                printf("No tasks added yet.\n");
            } else {
                for (int i = 0; i < taskCount; i++) {
                    printf("%d. %s [%s]\n", i + 1, tasks[i].title,
                           tasks[i].isCompleted ? "Completed" : "Pending");
                }
            }

        } else if (choice == 3) {
            // Mark a task as completed
            int taskNumber;
            printf("Enter task number to mark as completed: ");
            scanf("%d", &taskNumber);

            if (taskNumber >= 1 && taskNumber <= taskCount) {
                tasks[taskNumber - 1].isCompleted = 1;
                printf("Task marked as completed!\n");
            } else {
                printf("Invalid task number!\n");
            }

        } else if (choice == 4) {
            // Exit program
            printf("Exiting... Goodbye!\n");
            break;
        } else {
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}