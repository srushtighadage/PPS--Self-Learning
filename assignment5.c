
#include <stdio.h>

int main() {

    // Declare the number of students
    int n = 3;

    // Declare variables to store student details
    int rollNo;
    char name[50];
    float marks;

    // Open the file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display a message asking for student details
    printf("--- Enter Details for %d Students ---\n", n);

    // Use a for loop to enter details of three students
    for (int i = 0; i < n; i++) {

        // Display the student number
        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all records
    fclose(file);

    // Display a success message
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // Reopen the file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display a heading before showing the records
    printf("--- Reading Records from class_records.txt ---\n");

    // Declare a character array to store file contents
    char buffer[150];

    // Read the file line by line until the end of file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display each line read from the file
        printf("%s", buffer);
    }

    // Close the file after reading all records
    fclose(file);

    // Return 0 to indicate successful program execution
    return 0;
}
