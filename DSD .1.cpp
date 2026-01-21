#include<stdio.h>
#include<stdlib.h>  
#dedine size[50]
typedef  {
	intn id;
	char name[20];
	int priority;
	float BT;
}process;
 main(){
	int count =0
void Add (process table[SIZE]); 
printf("Enter process-%d details\n",count+1);
printf("Enter Pid\n");
scanf("%d\n",table[count].id);
printf("Enter process name\n");
scanf("%s",table [count].pName);
printf("Enter priority\n");
scanf("%s\n",table[count].priority);
printf("Enter BT\n");
scanf("%f\n",&table[count].BT);
count++;
}
void display(process table[],int SIZE){
	int i;
	for(i=0;i<=count;i++)
	printf("\nprocess-%d\n",i+1);
	printf("\nPid=%d\tPname=%s\tpriority=%d\tBTf\n",
	table[i].id,table[i].pName,table[i].priority,table[i].BT);
}
void BubbleSortByPriority(process table[],int SIZE){
	
}
void insertionsortbyPid(process table[],int SIZE){
}
void shellsortbyBT(process table[],int size){
}
void linearSearchByPid (process table[],int size){
}
void BinarysearchByPid (process table[],int size){
}
main(){

process table[SIZE]
	while(1){
	
	printf("1.Add\n2.Display\n3.BubbleSortbyPriority\n4.InsertionSortbyPid\n5.shellSortbyBT\n6.linearSearchByPid\n7.BinarysearchByPid\n*exit");
	int choice;
	printf("Enter your choice");
	scanf("%d",&choice);
	switch (choice){
		case 1:Add(table[],SIZE);break;
		case 2:Display(table[],SIZE);break;
		case 3:Bubblesortbypriority(table[],SIZE);break;
		case 4:InsertionsortbyBT(table[],SIZE);break;
		case 5;ShellsortbyBT(table[],SIZE);break;
		case 6:linearsearchByPid(table[],SIZE);break;
		case 7:printf("come here after sorting");break;
		        BinarysearchbyPid(table[],SIZE);break;
		case 8:exit(0);break;        
	}

}
}
