#include <stdio.h>
#include <string.h>

#define MAX_PATIENTS 100

// Structure to hold patient data
struct Patient {
    char id[10];
    char name[50];
    int age;
    char gender[10];
    char disease[50];
};

// Array to store patients
struct Patient patients[MAX_PATIENTS];
int patientCount = 0;

// Function prototypes
void addPatient();
void searchPatient();
void deletePatient();
void displayAllPatients();

int main() {
    int choice;

    while (1) {
        printf("\n====================================\n");
        printf(" Hospital Data Management System\n");
        printf("====================================\n");
        printf("1  Add Patient\n");
        printf("2  Search Patient\n");
        printf("3  Delete Patient\n");
        printf("4  Display All Patients\n");
        printf("5  Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        if (choice == 1) {
            addPatient();
        } else if (choice == 2) {
            searchPatient();
        } else if (choice == 3) {
            deletePatient();
        } else if (choice == 4) {
            displayAllPatients();
        } else if (choice == 5) {
            printf("\n?? Exiting the program. Thank you!\n");
            break;
        } else {
            printf("\n[!] Invalid choice. Try again.\n");
        }
    }

    return 0;
}

// Function to add a new patient
void addPatient() {
    if (patientCount >= MAX_PATIENTS) {
        printf("\n[!] Cannot add more patients. Limit reached.\n");
        return;
    }

    printf("\n?? Add New Patient\n--------------------\n");
    printf("Enter Patient ID: ");
    fgets(patients[patientCount].id, sizeof(patients[patientCount].id), stdin);
    patients[patientCount].id[strcspn(patients[patientCount].id, "\n")] = '\0';

    printf("Enter Name: ");
    fgets(patients[patientCount].name, sizeof(patients[patientCount].name), stdin);
    patients[patientCount].name[strcspn(patients[patientCount].name, "\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &patients[patientCount].age);
    getchar(); // clear newline

    printf("Enter Gender: ");
    fgets(patients[patientCount].gender, sizeof(patients[patientCount].gender), stdin);
    patients[patientCount].gender[strcspn(patients[patientCount].gender, "\n")] = '\0';

    printf("Enter Disease: ");
    fgets(patients[patientCount].disease, sizeof(patients[patientCount].disease), stdin);
    patients[patientCount].disease[strcspn(patients[patientCount].disease, "\n")] = '\0';

    patientCount++;
    printf("\n? Patient added successfully!\n");
}

// Function to search for a patient by ID
void searchPatient() {
     int i;
    char id[10];
    printf("\n?? Enter Patient ID to search: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    int found = 0;
    for (i = 0; i < patientCount; i++) {
        if (strcmp(patients[i].id, id) == 0) {
            printf("\n?? Patient Found:\n");
            printf("-----------------------\n");
            printf("ID      : %s\n", patients[i].id);
            printf("Name    : %s\n", patients[i].name);
            printf("Age     : %d\n", patients[i].age);
            printf("Gender  : %s\n", patients[i].gender);
            printf("Disease : %s\n", patients[i].disease);
            printf("-----------------------\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\n[!] No patient found with ID: %s\n", id);
    }
}

// Function to delete a patient by ID
void deletePatient() {
     int i,j;
    char id[10];
    printf("\n? Enter Patient ID to delete: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    int found = 0;
    for (i = 0; i < patientCount; i++) {
        if (strcmp(patients[i].id, id) == 0) {
            found = 1;
            // Shift remaining patients
            for (j = i; j < patientCount - 1; j++) {
                patients[j] = patients[j + 1];
            }
            patientCount--;
            printf("\n? Patient with ID %s deleted successfully!\n", id);
            break;
        }
    }

    if (!found) {
        printf("\n[!] No patient found with ID: %s\n", id);
    }
}

// Function to display all patients
void displayAllPatients() {
     int i;
    if (patientCount == 0) {
        printf("\n[!] No patient records available.\n");
        return;
    }

    printf("\n?? All Patients\n--------------------\n");
    for (i = 0; i < patientCount; i++) {
        printf("ID      : %s\n", patients[i].id);
        printf("Name    : %s\n", patients[i].name);
        printf("Age     : %d\n", patients[i].age);
        printf("Gender  : %s\n", patients[i].gender);
        printf("Disease : %s\n", patients[i].disease);
        printf("--------------------\n");
    }
}
