#include<stdio.h>
#include<stdlib.h>

struct node *head = NULL,*newnode = NULL,*temp = NULL;
struct patient{
	int patient_id = 0;
	char patient_name[100];
	char patient_status[100];
};

struct patient node{
        struct patient data;
	struct node next;
}

char add_patient()
{
	newnode = (struct node*)malloc(sizeof(int));
	if(head == NULL)
		head = newnode;
	else
		head->next = newnode;

	printf("Patient name:");
	scanf("%s",newnode->data.patient_id);
}


int main()
{

	int n = 0;
	printf("1. Add new patient 2. update status 3. Display patients 4.Exit\n");
	scanf("%d",&n);
	switch(n)
	{
		case 1:
			add_patient();
			break;
		case 2:
			update_status();
			break;
		case 3:
			display();
			break;
		case 4:
			return 0;
		default:
			printf("Select valid option\n");
	}
	
}
