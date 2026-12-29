#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dos.h>

#define MAX_NAME_SIZE 100
#define STATE_MAX 50
#define MAX_ADDRESS 100
#define ID_MAX
#define MAX_HID 25
#define PHONE_NUM_MAX 15

typedef struct {
    char name[MAX_NAME_SIZE];
    char hregId[MAX_HID];
    struct date birthDt;
    int age;
    char state[STATE_MAX];
    char phoneNumber[PHONE_NUM_MAX];
    char gender[10];
    char address[MAX_ADDRESS];
    char nationalId[ID_MAX];
}patient_t;

void getCharInput(int capacity, char *value){
    if(value != NULL) {
        char buffer[100];
        fgets(buffer, capacity, stdin);
        buffer(strcspn[buffer, "\n"]) = '\0';
        strcpy(*value, buffer);
    } else {
        printf("Inavlid Pointer.\n");
    }

    return;

}

void addPatient(patient_t *patient){
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter the name of the patient: ");
    getCharInput(MAX_NAME_SIZE, patient->name);

    printf("         |\n");
    printf("         |\n");
    printf("         -->Enter hospital registration number: ");
    getCharInput(MAX_HID, patient->hregId);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter patient's date of birth in (day month year) order: ");
    scanf(" %d %d %d", &birthDt.day, &birthDt.month, &birthDt.year);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter the age of the patient: ");
    scanf(" %d", patient->age);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter patient's state: ");
    getCharInput(STATE_MAX_MAX, patient->hregId);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter patient's phone number: ");
    getCharInput(PHONE_NUM_MAX, patient->phoneNumber);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter gneder of the patient: ");
    getCharInput(10, patient->gender);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter the address of the patient: ");
    getCharInput(MAX_ADDRESS, patient->address);
    printf("         |\n");
    printf("         |\n");
    printf("         --> Enter the national id of the patient: ");
    getCharInput(ID_MAX, patient->nationalId);
}


int main()
{
   int choice = 0;
   do{
        printf(------------------------------------------------------------------------\n);
        printf(                     Patient Managemnet System                          \n);
        printf(------------------------------------------------------------------------\n);


        printf("1    ----> Register a patient \n");
        printf("2    ----> Add or update medical record \n");
        printf("3    ----> Delete existing patient \n");
        printf("4    ----> Exit \n");
        printf("*          Enter your choice: ");
        scanf(" %d", &choice);

        switch(choice) {
            case 1: 
                addPatient(patient);\
                break;
            case 2:
                updateMedical(patient);
                break;

            case 3: 
                deletePatient(patient);
                break;
            case 4:
                break;

        }

   }while(choice != 4);

   return 0;
}