include <stdio.h> // printf, scanf and file functions
int main() { // program starts here
 int n = 3, rollNo; // number of students, roll number
 char name[50]; // name, up to 49 characters
 char buffer[150]; // one line read from the file
 float marks; // marks can have decimals
 FILE *file = fopen("class_records.txt", "w"); // open for writing; creates or clears
 if (file == NULL) { // NULL means opening failed
 printf("Error opening file for writing!\n"); // show error
 return 1; // stop with failure
 }
 printf("--- Enter Details for %d Students ---\n", n); // heading
 for (int i = 0; i < n; i++) { // repeat for each student
 printf("\nStudent %d:\n", i + 1); // show student number
 printf("Enter Roll Number: "); // ask for roll number
 scanf("%d", &rollNo); // read it
 printf("Enter Name: "); // ask for name
 scanf("%49s", name); // read one word
 printf("Enter Marks: "); // ask for marks
 scanf("%f", &marks); // read them
 fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks); // save one record
 }
 fclose(file); // close so data is saved
 printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n"); // confirm
 file = fopen("class_records.txt", "r"); // reopen for reading
 if (file == NULL) { // check it opened
 printf("Error opening file for reading!\n"); // show error
 return 1; // stop with failure
 }
 printf("--- Reading Records from class_records.txt ---\n"); // heading
 while (fgets(buffer, sizeof(buffer), file) != NULL) { // read until end of file
 printf("%s", buffer); // print the line
 }
 fclose(file); // close the file
 return 0; // success
}
