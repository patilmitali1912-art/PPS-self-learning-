/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <stdio.h>  // Header file for input and output functions

int main()
{
    // Declare the number of students
    int n = 3;

    // Variable to store student roll number
    int rollNo;

    // Character array to store student name
    char name[50];

    // Variable to store student marks
    float marks;

    // Open the file in write mode ("w")
    // If the file does not exist, it will be created
    // If it already exists, old data will be erased
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file is opened successfully
    if (file == NULL)
    {
        // Display error message if file opening fails
        printf("Error opening file!");

        // Terminate the program
        return 1;
    }

    // Display a message asking for student details
    printf("Enter Details of 3 Students\n");

    // Use for loop to accept details of 3 students
    for (int i = 0; i < n; i++)
    {
        // Display student number
        printf("\nStudent %d:\n", i + 1);

        // Ask the user to enter roll number
        printf("Enter Roll Number: ");

        // Read roll number from the user
        scanf("%d", &rollNo);

        // Ask the user to enter student name
        printf("Enter Name: ");

        // Read student name (maximum 49 characters)
        scanf("%49s", name);

        // Ask the user to enter marks
        printf("Enter Marks: ");

        // Read marks from the user
        scanf("%f", &marks);

        // Write student details into the file
        // fprintf() writes formatted data into a file
        fprintf(file,
        "Roll: %d | Name: %s | Marks: %.2f\n",
        rollNo, name, marks);
    }

    // Close the file after writing all student records
    // fclose() saves pending changes and closes the file
    fclose(file);

    // Display successful message
    printf("\nAll records saved successfully!\n");

    // Reopen the same file in read mode ("r")
    // This allows us to read the stored student records
    file = fopen("class_records.txt", "r");

    // Check whether the file is opened successfully
    if (file == NULL)
    {
        // Display error message if file opening fails
        printf("Error opening file!");

        // Terminate the program
        return 1;
    }

    // Display heading before showing student records
    printf("\nStudent Records:\n");

    // Declare a character array to store one line from the file
    char buffer[150];

    // Read the file line by line until the end of file
    // fgets() reads one line from the file
    // It returns NULL when there is no more data to read
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        // Display the data read from the file
        printf("%s", buffer);
    }

    // Close the file after reading all records
    fclose(file);

    // Return 0 indicates successful program execution
    return 0;
}
