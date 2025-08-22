#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#ifdef _WIN32
#include <conio.h>
#include <windows.h>
#define clrscr() printf("\e[1;1H\e[2J")
#define sleep(ms) Sleep(ms)
#else
#include <unistd.h>
#define clrscr() printf("\e[1;1H\e[2J")
#define sleep(ms) usleep(ms * 1000) // usleep aceita microssegundos
#endif

typedef struct status
{
    float energia, inteligencia, fome, mana;
    int *mochila;
    char nome [20];

} status;

    void inicio (int *mochila);

    void ernesto(status *jogador);
    void vazio(status *jogador);
    void bolado(status *jogador);
    void novato(status *jogador);
    void jamaicano(status *jogador);

    void ordenar(int *vetor);
    int busca(int *vetor, int item);
    void mostrar_mochila(int *vetor);
    int leitura(FILE *arq);
    void salvar_mochila(int *vetor);

int main (void){
    int i;
    status jogador;
    status habilidades;
    FILE *p;
    char c;
    int menu;
    
    printf ("  ██╗   ██╗███████╗██████╗      ██╗    ██╗  ██╗███████╗███████╗\n");
    printf ("  ██║   ██║██╔════╝██╔══██╗     ██║    ██║  ██║██╔════╝╚════██║\n");
    printf ("  ██║   ██║█████╗  ██████╔╝     ██║    ███████║███████╗    ██╔╝\n");
    printf ("  ██║   ██║██╔══╝  ██╔══██╗██   ██║    ╚════██║╚════██║   ██╔╝\n");
    printf ("  ╚██████╔╝███████╗██║  ██║╚█████╔╝         ██║███████║   ██║\n");
    printf ("   ╚═════╝ ╚══════╝╚═╝  ╚═╝ ╚════╝          ╚═╝╚══════╝   ╚═╝\n");
    printf ("--------------Seja aprovado ou morra tentando!!!--------------\n");
    
    printf ("\n1. Novo jogo\n2. Progresso\n");
    scanf("%d", &menu);
    getchar(); clrscr();
    
    while (menu != 1 && menu != 2){
            printf("Opção inválida.");
            getchar(); clrscr();
            
            printf("\n1. Novo jogo\n2. Progresso\n");
            scanf("%d", &menu);
            getchar(); clrscr();
        }
        
    if (menu == 2){

		
    	FILE *arq;
    	arq = fopen("save", "rt");
    	leitura(arq);
    	fclose(arq);
	return 0;
    	}
    	
    else {
		
        p = fopen("1main1.txt", "r");
        
        if (p == NULL) {
            printf("Erro ao abrir o arquivo.\n");
            return 1;
        }

        while ((c = fgetc(p)) != EOF) {
        
            if (c == '@'){
                printf ("%s", jogador.nome);
            }
            else{
            printf("%c", c); // Imprime o caractere
            fflush(stdout);  // Garante que o caractere seja mostrado imediatamente
            sleep(30);      // Delay de 100 milissegundos entre cada caractere
            }
            if (c == '\n') {
            getchar(); // Espera pelo Enter do usuário
            clrscr();
            }
        }
    fclose(p);
    }
    
    scanf("%[^\n]", jogador.nome);
    getchar(); clrscr();
  
    p = fopen("1main2.txt", "r");
    if (p == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }
    
    while ((c = fgetc(p)) != EOF) {
        
        if (c == '@'){
            //c = NULL;
            printf ("%s", jogador.nome);
        }
        printf("%c", c); // Imprime o caractere
        fflush(stdout);  // Garante que o caractere seja mostrado imediatamente
        sleep(30);      // Delay de 100 milissegundos entre cada caractere
        if (c == '\n') {
            getchar(); // Espera pelo Enter do usuário
            clrscr();
        }
    }
    fclose(p);

    printf("\n----------[OPÇÕES]----------");
    jogador.mochila = (int *) malloc (3 * sizeof (int));
    inicio(jogador.mochila);
    getchar(); clrscr();

    printf("%s: Legal, hora de ir.", jogador.nome);
    getchar(); clrscr();
  
    
    if(busca(jogador.mochila, 1) == 1) // Sem oculos Ernesto
    {
        ernesto(&jogador);
      
    }
    else // com oculos
    {
        if(busca(jogador.mochila, 5) == 0) // com GameBoy vazio
        {
            vazio(&jogador);
        }
        else if(busca(jogador.mochila, 2) && busca(jogador.mochila, 4) == 0)  // bolado
        {
            bolado(&jogador);
        } 
        else if(busca(jogador.mochila, 3) && busca(jogador.mochila, 4) == 0) // Novato
        {
            novato(&jogador);
        }
        else // jamaicano (1, 2, 3)
        {
            jamaicano(&jogador);
        }
    }
    return 0;
}

void inicio (int *mochila)
{
    printf("\nEscolha três itens:\n[1] - Oculos\n[2] - Agua\n[3] - Sanduiche\n[4] - Celular\n[5] - GameBoy ");
    int u;
    for(u = 1; u < 4; u++){
        
        printf("\nEscolha o %dº item ", u);
        scanf("%d", &mochila[u-1]);
    }

    ordenar(mochila);
    mostrar_mochila(mochila);
    salvar_mochila(mochila);
    
}

void ernesto(status *jogador)
{
    int resposta;
    status habilidades;
	
    FILE *arq;
    arq = fopen("ernesto.txt", "rt");
    leitura(arq);
    fclose(arq);
    
    printf("[0] - Entregar a varinha \n[1] - Não entregar a varinha\n");
    scanf("%d", &resposta);
    getchar(); clrscr();
    
    if (resposta == 0){
        
    	arq = fopen("ernesto_sim.txt", "rt");
    	leitura(arq);
    	fclose(arq);
    }
    
    else{
	    
    	arq = fopen("ernesto_nao.txt", "rt");
    	leitura(arq);
    	fclose(arq);
	
    }
}
void vazio(status *jogador)
{
    int resposta_1, resposta_2;
    status habilidades;
    FILE *arq;
    arq = fopen("vazio.txt", "rt");
    leitura(arq);
    fclose(arq);

    printf("[0] - Sentar na frente \n[1] - Sentar no fundo\n");
    scanf("%d", &resposta_1);
    getchar(); clrscr();

    while (resposta_1 != 0 && resposta_1 != 1){
    	printf("Opção inválida.");
    	getchar(); clrscr();
    	
    	printf("[0] - Sentar na frente \n[1] - Sentar no fundo\n");
    	scanf("%d", &resposta_1);
    	getchar(); clrscr();
    }

    if (resposta_1 == 0){
        arq = fopen("vazio_frente.txt", "rt");
	leitura(arq);
	fclose(arq);

        printf("[0] - Entrega o Game Boy \n[1] - Não Entrega o Game Boy\n");
        scanf("%d", &resposta_2);
        getchar(); clrscr();

        while(resposta_2 != 0 && resposta_2 != 1){
            printf("Opção inválida.");
    	    getchar(); clrscr();
    	
    	    printf("[0] - Entrega o Game Boy \n[1] - Não Entrega o Game Boy\n");
            scanf("%d", &resposta_2);
            getchar(); clrscr();
    }

	if (resposta_2 == 0){
	    arq = fopen("vazio_frente_nao.txt", "rt");
	    leitura(arq);
    	    fclose(arq);
	}

	else{
	    arq = fopen("vazio_frente_sim.txt", "rt");
	    leitura(arq);
    	    fclose(arq);
	}
    }

    else{
	arq = fopen("vazio_fundo.txt", "rt");
	leitura(arq);
	fclose(arq);

	printf("[0] - Desiste de tentar \n[1] - Continua tentando\n");
        scanf("%d", &resposta_2);
        getchar(); clrscr();

        while(resposta_2 != 0 && resposta_2 != 1){
            printf("Opção inválida.");
    	    getchar(); clrscr();
    	
    	    printf("[0] - Desiste de tentar \n[1] - Continua tentando\n");
            scanf("%d", &resposta_2);
            getchar(); clrscr();
        }

	if (resposta_2 == 0){
	    arq = fopen("vazio_fundo_nao.txt", "rt");
	    leitura(arq);
	    fclose(arq);
	}

	else{
	    arq = fopen("vazio_fundo_sim.txt", "rt");
	    leitura(arq);
	    fclose(arq);
	}
    }
}

void bolado(status *jogador)
{
	int resposta_1, resposta_2;
	status habilidades;
    
    FILE *arq;
    arq = fopen("bolado.txt", "rt");
    leitura(arq);
    fclose(arq);
    
    printf("----- Filmar briga ----- \n[0] - Não \n[1] - Sim \n");
    scanf("%d", &resposta_1);
    getchar(); clrscr();
    
    while (resposta_1 != 0 && resposta_1 != 1){
    	printf("Opção inválida.");
    	getchar(); clrscr();
    	
    	printf("[0] - Não \n[1] - Sim \n");
    	scanf("%d", &resposta_1);
    	getchar(); clrscr();
    }
    
    if (resposta_1 == 0){
	
    	arq = fopen("novato_n.txt", "rt");
    	leitura(arq);
    	fclose(arq);
	    
	    
    	while (resposta_2 != 0 && resposta_2 != 1){
    		printf("Opção inválida");
    		getchar(); clrscr();
    
    		printf("----- Dirigir ônibus ----- \n[0] - Não \n[1] - Sim \n");
    		scanf("%d", &resposta_2);
    		getchar(); clrscr();
	}
    	
    	if (resposta_2 == 0){
		
    	arq = fopen("bolado_sucesso1.txt", "rt");
    	leitura(arq);
    	fclose(arq);
    	}
    	
    	else {
		
    	arq = fopen("bolado_fracasso1.txt", "rt");
    	leitura(arq);
    	fclose(arq);
		
    	}
    }
    	
    else {
	
    	arq = fopen("bolado_s.txt", "rt");
    	leitura(arq);
    	fclose(arq);
    
    	printf("----- Ir ao hospital ----- \n[0] - Não \[1] - Sim \n");
    	scanf("%d", &resposta_2);
    	getchar(); clrscr();
    
    	while (resposta_2 != 0 && resposta_2 != 1){
    		printf("Opção inválida");
    		getchar(); clrscr();
    
    		printf("----- Ir ao Hospital ----- \n[0] - Não \n[1] - Sim \n");
    		scanf("%d", &resposta_2);
    		getchar(); clrscr();
    	}
    
    	if (resposta_2 == 0){
		
    	    arq = fopen("bolado_fracasso2.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
	
    	}
    
    	else{
		
            arq = fopen("bolado_sucesso2.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
    	}
    }

}

void novato(status *jogador)
{
    int resposta_1, resposta_2;
    status habilidades;
    
    FILE *arq;
    arq = fopen("novato.txt", "rt");
    leitura(arq);
    fclose(arq);
    
    printf("----- Emprestar o Celular ----- \n[0] - Não \n[1] - Sim \n");
    scanf("%d", &resposta_1);
    getchar(); clrscr();
    
    while (resposta_1 != 0 && resposta_1 != 1){
        printf("Opção inválida.\n");
        getchar(); clrscr();
        
        printf("----- Emprestar o Celular ----- \n[0] - Não \n[1] - Sim \n");
        scanf("%d", &resposta_1);
        getchar(); clrscr();
    }
    
    if (resposta_1 == 0){

        arq = fopen("novato_nao.txt", "rt");
        leitura(arq);
        fclose(arq);
        
        printf("----- Descer do ônibus ----- \n[0] - Não \n[1] - Sim \n");
        scanf("%d", &resposta_2);
        getchar(); clrscr();
        
        while(resposta_2 != 0 && resposta_2 != 1){
            
	    printf("Opção inválida.");
            getchar(); clrscr();
            
            printf("----- Descer do ônibus ----- \n[0] - Não \n[1] - Sim \n");
            scanf("%d", &resposta_2);
            getchar(); clrscr();
        }
        
        if (resposta_2 == 0){
            
    	    arq = fopen("novato_nao_nao.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
		
	}
        else{
            
    	    arq = fopen("novato_nao_sim.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
            
        }
        
        
    }
    else{
	    
    	arq = fopen("novato_sim.txt", "rt");
    	leitura(arq);
    	fclose(arq);
        
        printf("----- Ir pra UERJ ----- \n[0] - Não \n[1] - Sim \n");
        scanf("%d", &resposta_2);
        getchar(); clrscr();
        
        while(resposta_2 != 0 && resposta_2 != 1){
            printf("Opção inválida.");
            getchar(); clrscr();
            
            printf("----- Ir pra UERJ ----- \n[0] - Não \n[1] - Sim \n");
            scanf("%d", &resposta_2);
            getchar(); clrscr();
        }
        
        if (resposta_2 == 0){

	    arq = fopen("novato_sim_nao.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);

        }
        else{
    	    arq = fopen("novato_sim_sim.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);

        }
    }
}

void jamaicano(status *jogador)
{
    int resposta_1, resposta_2;
    status habilidades;
	
    FILE *arq;
    arq = fopen("jamaicano.txt", "rt");
    leitura(arq);
    fclose(arq);
    
    printf("[0] - Troca o sanduíche \n[1] - Fica com o sanduíche\n");
    scanf("%d", &resposta_1);
    getchar(); clrscr();
    
    while (resposta_1 != 0 && resposta_1 != 1){
        printf("Opção inválida.");
        getchar(); clrscr();
            
        printf("[0] - Sim \n[1] - Não\n");
        scanf("%d", &resposta_1);
        getchar(); clrscr();
    }
    
    if (resposta_1 == 0){
        habilidades.inteligencia = 2;
        habilidades.energia = 3;
        habilidades.fome = 10;

    	arq = fopen("jamaicano_s.txt", "rt");
    	leitura(arq);
    	fclose(arq);
        
        printf("[0] - Sim \n[1] - Não\n");
        scanf("%d", &resposta_2);
        getchar(); clrscr();
        
        while (resposta_2 != 0 && resposta_2 != 1){
            printf("Opção inválida.");
            getchar(); clrscr();
            
            printf("[0] - Sim \n[1] - Não\n");
            scanf("%d", &resposta_2);
            getchar(); clrscr();
        }
        
        if (resposta_2 == 0){
            
    	    arq = fopen("jamaicano_fracasso1.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
        }
        
        else{
	
	arq = fopen("jamaicano_sucesso1.txt", "rt");
    	leitura(arq);
    	fclose(arq);
        
	}
    }
    
    else{
    	
	arq = fopen("jamaicano_n.txt", "rt");
    	leitura(arq);
    	fclose(arq);
	    
        printf("[0] - Sim \n[1] - Não\n");
        scanf("%d", &resposta_2);
        getchar(); clrscr();
        
        while (resposta_2 != 0 && resposta_2 != 1){
            printf("Opção inválida.");
            getchar(); clrscr();
            
            printf("[0] - Sim \n[1] - Não\n");
            scanf("%d", &resposta_2);
            getchar(); clrscr();
        }
        
        if (resposta_2 == 0){
    	    arq = fopen("jamaicano_fracasso2.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
		
        }
    
        else{
    	
	    arq = fopen("jamaicano_sucesso2.txt", "rt");
    	    leitura(arq);
    	    fclose(arq);
        
	}
    }
}

void ordenar(int *vetor)
{
    int i, key, j;
    
    for(i =1; i<3; i++)
    {
        key = vetor[i];
        j = i-1;
        while( key < vetor[j] && j >=0)
        {
            vetor[j + 1] = vetor[j];
            j--;
            
        }
        vetor[j+1] = key;    
    
    }
    
}

int busca(int * vetor, int item)
{
    int i;
    for(i = 0; i<3; i++)
    {
        if(vetor[i] == item)
        {
            return 0;
        }
        
    }
    return 1;
}

void mostrar_mochila(int *vetor)
{
    int i;
    printf("Sua mochila possui os itens: ");
    
    for( i =0; i <3; i++)
    {
        
        switch(vetor[i]){
            case 1:
                printf("Oculos ");
                break;
            case 2:
                printf("Agua ");
                break;
            case 3:
                printf("Sanduiche ");
                break;
            case 4:
                printf("Celular ");
                break;
            case 5:
                printf("GameBoy ");
                break;    
        }
        
    }
    
}

int leitura(FILE *arq)
    {

    if (arq == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    char c;
    while ((c = fgetc(arq)) != EOF) {
        printf("%c", c); // Imprime o caractere
        fflush(stdout);  // Garante que o caractere seja mostrado imediatamente
        sleep(30);      // Delay de 100 milissegundos entre cada caractere
        if (c == '\n') {
            getchar(); // Espera pelo Enter do usuário
            clrscr();
        }
    }

    return 0;
}

void salvar_mochila(int *vetor)
{
    FILE *p;
    p = fopen("save", "a");
    int i;
    fprintf(p, "Mochila:\n");
    
    for(i =0; i <3; i++)
    {
        switch(vetor[i]){
            case 1:
                fprintf(p, "óculos\n");
                break;
            case 2:
                fprintf(p, "água\n");
                break;
            case 3:
                fprintf(p, "Sanduiche\n");
                break;
            case 4:
                fprintf(p, "Celular\n");
                break;
            case 5:
                fprintf(p, "GameBoy\n");
                break;    
        }
        
    }
    fprintf(p, "\n");
    
    fclose (p);
}
