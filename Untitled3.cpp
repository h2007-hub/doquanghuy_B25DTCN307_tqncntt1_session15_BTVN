#incliude <stdio.h> 

int daonguoc (int n) { 
    int sodao = 0; 
	while (n != 0) { 
	      int chuso = n % 10; 
		  sodao = sodao * 10 + chuso; 
		  n = n / 10;  
	} 
	return sodao;  
} 
int main() { 
    int so; 
	
	printf("nhap mot so nguyen: "); 
	scanf("%d", &so); 
	
	printf("so dao nguoc lai: %d\n"); 
	
	return 0;  
} 
