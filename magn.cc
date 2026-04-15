#include <iostream>
#include <math.h>
using namespace std;
const int k=25;
void Matrice_Random(int tab[k][k]);
void Mostra_Matrice(int tab[k][k]);
int Calcolo_Ei(int tab[k][k], int i, int j);

main(){
	srand((unsigned) time(NULL));
	double p=0, beta=0, num=0, ein, ef;
	int tabella[k][k];
	cout<<"inserire beta  "<<endl;
	cin>>beta;
	Matrice_Random(tabella);
	Mostra_Matrice(tabella);
	for(int x=0; x<5000;x++){
		for(int i=0; i<k;i++){
			for(int j=0; j<k; j++){
				ein=Calcolo_Ei(tabella, i,j);
				ef=-ein;		 //dovrebbe essere così penso teoricamente 
				p=(exp(-beta*(ef-ein)))/(exp(-beta*(ef-ein))+1);		//probabilità che cambi stato (conti del prof)
				num=(float) rand()/RAND_MAX;		//adesso funziona sto maledetto coso
				if(num<=p){
					if(tabella[i][j]==0){
					tabella[i][j]=1;		//cambia o non cambia 0 e 1
					}	
					else{tabella[i][j]=0;}
				}else{}
				}
		}
	}
	
	
	Mostra_Matrice(tabella);
}

/*tutta questa roba inspiegabilmente funziona anche se tabella non è una variabile globale MA FUNZIONA 
(update, allocazione di memoria) in caso non funzioni inserire il codice nel main*/
void Matrice_Random(int tab[k][k]){
	double x;
	srand((unsigned) time(NULL));
	for(int i=0;i<k; i++){
		for(int j=0;j<k;j++){
			x=(rand()%10);
			tab[i][j]=x/10+0.5;
		}
		}
}

//funziona, è una funzione abbastanza importante
void Mostra_Matrice(int tab[k][k]){
for(int i=0;i<k; i++){
		for(int j=0;j<k;j++){
			cout<<tab[i][j]<<"  ";
		}
		cout<<""<<endl;
		
		}
		cout<<endl;
}

//si inizia a fare sul serio -> configurazione energetica iniziale, stesso verso -1 e contrario +1
int Calcolo_Ei(int tab[k][k], int i,int j){
	int ei=0;
	int x=tab[i][j];
	if(i!=0 && tab[i-1][j]==x){	//estremo sx o casella a sx stessa riga j
			ei+=-1;
		}
	else if(i!=0 && tab[i-1][j]!=x){
			ei++;
		}
	if(i!=4 && tab[i+1][j]==x){ 	//estremo dx o casella a dx stessa riga j
			ei+=-1;
		}
	else if(i!=4 && tab[i+1][j]!=x){
			ei++;
		}
	if(j!=0 && tab[i][j-1]==x){ 	//estremo superiore o sopra casella, stessa colonna i
			ei+=-1;
		}
	else if(j!=0 && tab[i][j-1]!=x){
			ei++;
		}
	if(j!=4 && tab[i][j+1]==x){ 	//estremo inferiore o sotto casella, stessa colonna i
			ei+=-1;
		}
	else if(j!=4 && tab[i][j+1]!=x){
			ei++;
	}
	return ei;

}



























