#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[20];
};

int main(){
	
	struct Student std[50] = {
		{1, "Hoa", 18, "0971283347"},
		{2, "Anh", 18, "0971555123"},
		{3, "Linh", 18, "0911115467"},
		{4, "Thao", 18, "0369991235"},
		{5, "Yen", 18, "0366666999"}
	};
	int n = 5;
	
	int pos;
	printf("nhap vi tri can chen ");
	scanf("%d", &pos);
	
	
	if(pos < 1 || pos > n + 1){
		printf("vi tri ko hop le\n");
		return 0;
	}
	
	struct Student newSv;
	
	getchar();
	
	printf("nhap ten sinh vien ");
	fgets(newSv.name, sizeof(newSv.name), stdin);
	newSv.name[strcspn(newSv.name, "\n")] = '\0';
	
	printf("nhap tuoi ");
	scanf("%d", &newSv.age);
	getchar();
	
	printf("nhap SDT sinh vien ");
	fgets(newSv.phoneNumber, sizeof(newSv.phoneNumber), stdin);
	newSv.phoneNumber[strcspn(newSv.phoneNumber, "\n")] = '\0';
	
	for(int i = n; i >= pos; i--){
		std[i] = std[i - 1];
	}
	std[pos - 1] = newSv;
	n++;
	
	for(int i = 0; i < n; i++){
		std[i].id = i + 1;
	}
	
	
	for(int i = 0; i < n; i++){
		printf("ID %d | Name %s | Age %d | SDT %s\n",
		std[i].id,std[i].name,std[i].age,std[i].phoneNumber);
	}
	
	return 0;
}
