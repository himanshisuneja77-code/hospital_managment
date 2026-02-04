#include<stdio.h>
struct patient{
	char name[50];
	int id;
	int age;
	char assigned_doctor[50];
	char problem[50];
};
struct patient p[100];
void insert();
void removep();
void search();
void list();
int main(){
	printf("##======HOSPITAL MANAGEMENT======##\n");
	int choice;
	do{
		printf("##  1.insert\n 2.remove\n 3.search\n 4.list all patient\n 5.exit\n  ");
		printf("____enter the choice_____\n");
		scanf("%d",&choice);
		switch(choice){
			case 1: insert();
			break;
				case 2: removep();
			break;
				case 3: search();
			break;
				case 4: list();
			break;
				case 5: printf("##_______thank you for visiting________##");
			break;
			default: printf("______enter the valid choice______\n");
		}
	}
	while(choice!=5);
	
	return 0;
}
int num=0;
void insert(){
	printf("##  enter the name\n");
	scanf(" %[^\n]",p[num].name);
	printf("##  enter patient id\n");
	scanf("%d",&p[num].id);
	printf("##  enter your age\n");
	scanf("%d",&p[num].age);
	printf("##  enter the doctor name assigned to the patient\n");
	scanf(" %[^\n]",p[num].assigned_doctor);
	printf("##  enter disease name\n");
	scanf(" %[^\n]",p[num].problem);
	num++;
}
void removep(){
	int id,found=0;
	if(num==0){
		printf("##  enter the valid patient id\n");
		return;
	}
	printf("##   enter the patient id you want to remove\n");
	scanf("%d",&id);
	for(int i=0;i<num;i++){
		if(p[i].id==id){
			for(int j=i;j<num-1;j++){
				p[j]=p[j+1];
			}
       num--;
	found=1;
		printf("##  Patient record removed successfully\n");
		         break;
		}	
	}
	  if(found == 0){
        printf("## Patient ID not found\n");
    }
}
void search(){
	int id,found=0;
	printf("##  enter the id of the patient\n");
	scanf("%d",&id);
	for(int i=0;i<num;i++){
		if(p[i].id == id){
			printf("%d %s %d %s %s\n",p[i].id,p[i].name,p[i].age,p[i].problem,p[i].assigned_doctor);
			found=1;
			break;
		}
	}
	if(found!=1){
		printf("## id not found\n");
	}
}
void list(){
	if(num==0){
		printf("##  there is no record\n");
	}
	else for(int i=0;i<num;i++){
		printf("%d %s %d %s %s \n",p[i].id,p[i].name,p[i].age,p[i].problem,p[i].assigned_doctor);
	}
}