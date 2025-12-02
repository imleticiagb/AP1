/*
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
  
  < DOCUMENTAÇÃO DO PROGRAMA >
  
	  NOME DO PROGRAMA ------> 	E-LINE
	  FRAGMENTO 1 / 2 -------> 	Administração
	  OBJETIVO DO FRAGMENTO ->  Criar fila, Visualizar fila, Apagar a fila.
	
	  DISCIPLINA ------------> 	Algoritimos e Programação I
	  DOCENTE ---------------> 	Ana Paula Freitas Vilela Boaventura
	  GRUPO ----------------->  3 - Gerenciador de fila de ónibus
	  INTERGRANTES ---------->  202200132, 202201161, 202200160	
	  
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

  < PRE-REQUISITOS >
  
      1 - USO DE LAÇOS DE REPETIÇÃO
      2 - USO DE VETORES E MATRIZES
      3 - USO DE ESTRUTURAS CONDICIONAIS
      4 - REALIZAR TRATAMENTO DE ERROS
  
------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
*/

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	// BIBLIOTECAS QUE FORAM UTILIZADAS
	  
	# include <stdio.h>   // <stdio.h> ---> FUNÇÕES BÁSICAS DA LINGUAGEM C 				
	# include <stdlib.h>  // <stdlib.h> --> PERMITE ALGUMAS FUNÇÕES DE UTILIDADE GERAL COMO O RAND () % 100					
	# include <locale.h>  // <locale.h> --> PERMITE O USO DE ACENTOS, POR DEFINIR O LOCAL DO TECLADO NO BRASIL					
	# include <iso646.h>  // <iso646.h> --> PERMITE O USO DE MACROS, POR EXEMPLO [ o "!=" pode ser escrito assim "not_eq" ]			
	# include <conio.h>   // <conio.h> ---> PERMITE O USO DA FUNÇÃO getch();    				    
	# include <ctype.h>	  // <ctype.h> ---> PERMITE O USO DA FUNÇÃO isdigit (); 
	# include <time.h>    // <time.h> ----> PERMITE O USO DA FUNÇÃO srand ( time (NULL));
	
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	// DECLARAÇÃO DE VARIÁVEIS GLOBAIS REFERENTES A ESTILIZAÇÃO 
							
	int kaj = 0;              		  // VARIÁVEL DE CONTROLE DE LOOP 				
	int losango = 4, linha = 22;      // VARIÁVEIS QUE PRINTAM LINHA E UM LOSANGO            
	int setaD = 16, setaE = 17;    	  // VARIÁVEIS QUE PRINTAM SETAS PARA ESQUERDA E DIREITA 
 
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	// DECLARAÇÃO DE VARIÁVEIS GLOBAIS REFERENTES AO MENU 
	
	char wWasTyped [50];   		      // VARIÁVEL QUE SALVA O QUE FOI DIGITADO PELO USUÁRIO           ( OBS.: what was typed )
	char sEachChaTyped;			      // VARIÁVEL QUE ARMAZENA CADA CARACTERE DIGITADO PELO USUÁRIO   ( OBS.: stores each character typed )
	int  acessCode = 0;               // VARIÁVEL QUE COMPARA PERMITINDO A SAÍDA DO LOOP
	int  howMany = 3;			 	  // VARIÁVEL QUE CONTA A QUANTIDADE DE TENTATIVAS DE LOGIN
	int  admIsValid = 0;              // VARIÁVEL DE CONTROLE PARA SAIR DO LOOP PRINCIPAL
	int  return_painel = 1;           // VARIAVEL DE RETORNO
	int  kaj_mi; 					  // VARIÁVEL DE CONTROLE DE LOOP REFERENTE A ESSA PARTE DO CÓDIGO
	
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

	// DECLARAÇÃO DE VARIÁVEIS GLOBAIS REFERENTES A ADMINISTRAÇÃO
	
	// CONTEÚDO DA FILA
	int isQueueCreated = 0; 		  // VARIÁVEL QUE DIZ SE A FILA EXISTE OU NÃO
	
		// VALIDAÇÃO DE OPÇÕES
		char wWhatTyp [50];   		  // VARIÁVEL QUE SALVA O QUE FOI DIGITADO PELO USUÁRIO          
		char sCharTyped;  		  	  // VARIÁVEL QUE ARMAZENA CADA CARACTERE DIGITADO PELO USUÁRIO 
		int  wToDo = 0; 			  // VARIÁVEL QUE DETERMINA O QUE SERÁFEITO
		int  kaj_vi;				  // VARIÁVEL DE CONTROLE DE LOOP REFERENTE A ESSA PARTE DO CÓDIGO
		
		    // SIMULAÇÃO COM MATRIZ, CONTADOR E O RANDOMIZADOR
			int  placesFilled [6] [2], line, column, count = 0, randomizer [12]; // DECLARAÇÃO DE VARIÁVEIS PARA GERAR UMA ORGANIZAÇÃO DE FILA COM MATRIZES
			char namaEWa [7] = "Fulano ";   								     // VARIÁVEL USADA NA SIMULAÇÃO DE PREENCHIMENTO DE FILA

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void main () {
	
// INICIALIZAÇÃO DO CONSOLE
	system("cls");                           // Limpa o que já foi escrito anteriormente 
	setlocale(LC_ALL, "Portuguese_Brazil");  // Define o teclado / console para a região do brasil  																						printf("| Login da AdministraÃ§Ã£o |");
	system("TITLE Administração: E-LINE");   // Define o título que irá aparecer no console	

// FUNÇÃO BEEP FUNCIONA ASSIM | Beep ( x, y); | onde x = frequência do som | y = duração do som 	
Beep (332, 650); 
		  
// PRINT ORGANIZADO DE "LOGIN DA ADMINISTRAÇÃO"
	for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } printf("\n\n"); // O uso de for imprime vários caracteres
	for ( kaj = 0; kaj < 47; kaj++ ) { printf("-"); } 						   // sem a necessidade de ter que os escrever
		printf("| Login da Administração |");              					   // OBS.: O tamanho padrão de uma janela de 
	for ( kaj = 0; kaj < 47; kaj++ ) { printf("-"); }  printf("\n\n"); 		   // console é de 120 pixels, o que foi 
	for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } printf("\n");   // usado de base para fazer essa parte
	
	printf("\n %c Seja bem-vindo! ", setaD);
	printf("Para poder acessar o menu da administração, insira o código de acesso correto.\n");

	printf("\n\t\t !!! AVISO: Caso o código seja inserido errado 3 vezes resultará no fechamento do programa !!!\n\n");
	for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } 
	printf("\n");	

// LOOP QUE PERMITE A ENTRADA NO MENU, OU SUA SAIDA
do {
	
howMany--;  // Contador de inserções, ou seja se escrever 3 vezes errado o código o programa fecha por causa dessa variável
kaj_mi = 0; // IMPEDE O BUG DE NÃO RECEBER OUTROS VALORES

	  // Mostra o que o usuário precisa escrever
		printf ("\n %c Insira o código de acesso: ", losango); 
		
	    do { // DO EXPLICATIVO OLHE O FIM DESSE LAÇO
				
		sEachChaTyped = getch();  // Aqui é capturado tudo o que o usuário teclar / digitar
		
	 /* sEachChaTyped é uma variável do tipo caracter ou seja só recebe um valor 
	 	Com isso o uso de sEachChaTyped = getch(); funciona como um scanf("%c", &variável);
	 	Ou seja ela valida caractere por caractere digitado exemplo:
	 	
	 	
		se eu digitei: 1 X 3 C 4 5 ela validára assim: | V F V F V V F F F |
													   | 1 X 3 C 4 5 - + ~ |
													   
		Resumindo ela valida só valida números, e se for um número ela os printa
	 		
	 */
	  			
		       if ( isdigit ( sEachChaTyped ) not_eq 0) { // SE FOR UM NÚMERO -> ( isdigit ) E NÃO FOR = 0 -> NA TABELA ASCII 0 EQUIVALE A BARRA DE ESPAÇO

		          wWasTyped [kaj_mi] = sEachChaTyped;     // VETOR QUE GUARDA TUDO Q FOI DIGITADO PARA DPS JUNTAR E FORMAR UMA STRING
		          kaj_mi++;              			      // ACRESCENTA NO ÍNDICE OU SEJA SE ARMAZENOU EM 1, QUANDO EXECUTAR NOVAMENTE ARMAZENARÁ EM 2
		          printf ("%c", sEachChaTyped);           // PRINT DO QUE FOI DIGITADO
		          
		       										    }  
	       										    
		       else if (sEachChaTyped == 8 and kaj_mi)  { // SE A TECLA BACKSPACE FOR PRESSIONADA -> 8 NA TABELA ASCII EQUIVALE A BACKSPACE E TIVER ALGO DIGITADO
		       
		          wWasTyped [kaj_mi] = 0; 			      // O VETOR DE CARACTERES RECEBE A TERMINAÇÃO DE STRING -> OU SEJA VIRA UMA STRING PARA PERMITIR QUE POSSAMOS APAGAR			
		          kaj_mi--; 					          // DECREMENTA NO ÍNDICE OU SEJA, A CADA VEZ QUE APAGARMOS UMA CASA O ÍNDICE SOFRE UMA DIMINUIÇÃO
		          printf("\b \b");				          // APAGA O QUE JÁ FOI DIGITAO QUANDO EXISTE
		          
		       									        }
	    
	       } while (sEachChaTyped not_eq 13 ); // ESSE LOOP EXECUTARÁ ATÉ QUE ENTER SEJA PRESSIONADO -> ENTER NA TABELA ASCII = 13
	    		      	
	    	        wWasTyped [kaj_mi] = 0; 	 // BÁSICAMENTE JUNTA TODOS OS ÍNDICES E TRANSFORMA EM UMA STRING PARA PERMITIR A TRANSFORMAÇÃO DE STRING PARA INT 
		   			acessCode = atoi(wWasTyped); // TRANSFORMA O VETOR QUE SE TORNOU EM UMA STRING EM UM INTEIRO E O ARMAZENA NA VARIÁVEL acessCode
		   			
		   			// CASO SEJA ESCRITO 3 VEZES O CÓDIGO ERRADO
		   			// O PROGRAMA IRÁ ENCERRAR
		   			if ( howMany == 0 ) { admIsValid = 1; }
		   			
	// MENU DE ADMINISTRAÇÃO
	if ( acessCode == 202200132 ) {	

Beep (410, 500); // SOM
	
do { kaj_vi = 0; // IMPEDE O BUG DE NÃO RECEBER OUTROS VALORES ACONTEÇA
																								    
system("cls"); // Limpa o que já foi escrito anteriormente ( NECESSÁRIO PARA NÃO FICAR BUGADO )
																									  
				// PRINT ORGANIZADO DE "PAÍNEL DE CONTROLE"
				for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } printf("\n\n");
				for ( kaj = 0; kaj < 49; kaj++ ) { printf("-"); }
					printf("| Paínel de Controle |");
				for ( kaj = 0; kaj < 49; kaj++ ) { printf("-"); }  printf("\n\n");
				for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); }  
																													
		// PRINT DE "OPÇÕES"
		printf("\n\n %c Sistema: O que você deseja fazer?\n", setaD);
																	
		printf("\n | 1 | Checar se existe uma fila criada.");					 // CASE 1 OK				
		printf("\n | 2 | Ver as pessoas que estão na fila atual.");				 // CASE 2 OK
		printf("\n | 3 | Checar os lugares ocupados na fila.");			     	 // CASE 3 OK
		printf("\n | 4 | Criar uma nova fila.");								 // CASE 4 OK
		printf("\n | 5 | Apagar a fila atual.");								 // CASE 5 OK 
		printf("\n | 6 | Fechar o paínel de controle e sair do programa.\n\n");  // CASE 6 OK
		
		for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); }
			
	// ORDEM DE EXPLICAÇÃO DOS CASES 1 / 4 / 5 / 3 / 2		
																									   
		printf("\n");	
				
		printf("\n %c Digite qual opção você deseja executar: ", setaD);
																			   																										   
		do { // DECIDE O QUE FAZER IGUALMENTE O TRATAMENTO ANTERIOR
		
	    	 sCharTyped = getch();
			   
			 if ( isdigit ( sCharTyped ) not_eq 0) { wWhatTyp [kaj_vi] = sCharTyped;          kaj_vi++;          printf ("%c", sCharTyped); } 																			       										    
			 else if (sCharTyped == 8 and kaj_vi)  { wWhatTyp[kaj_vi] = 0;          kaj_vi--;          printf("\b \b"); }
			 			 																																	                                                                         																													       									
           } while ( sCharTyped not_eq 13 );
           									// JUNTA TUDO DIGITADO TORNANDO UMA STRING 	  // CONVERTE EM INT 							   
		   									               wWhatTyp[kaj_vi] = 0;            wToDo = atoi(wWhatTyp);
		 
		printf("\n");
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////		 	            
		
		switch ( wToDo ) { // wToDo é a variável que ativa o switch
			
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////			
		
		case 1: // Checar se existe uma fila criada usando a variável isQueueCreated
		
				 // Se não existe uma fila criada avisa que precisa criar
				 if ( isQueueCreated not_eq 1 ) { printf("\n\t\t\t\t %c Sistema: Não existe uma fila criada! Por favor crie uma! %c\n\n", losango, losango); Beep (620, 310);  printf(" < ! > ", losango); system("pause"); }	  
				 
				 // Se existe só confirma que a mesma existe
				 else { printf("\n\t\t\t\t %c Sistema: Existe uma fila cadastradada! %c\n\n", losango, losango); Beep (226, 230); printf(" < ! > ", losango); system("pause"); }	 																
		break;
		
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////		
		
		case 2: // Ver as pessoas que estão na fila atual nesse caso o nome e a matrícula por se tratar do caj
				// essa parte já começa no case 4
				
		srand( time (NULL)); // ALEATÓRIZA A GERAÇÃO DE VALORES
		
				// Se não existe fila criada não tem como olhar-lá
				if ( isQueueCreated not_eq 1 ) { printf("\n\t\t\t\t %c Sistema: Não existe uma fila criada! %c\n\n", losango, losango); Beep (620, 310);  printf(" < ! > ", losango); system("pause"); }
				
				// Se a fila existe então: 
				else { Beep (226, 230);
					
				system("cls"); // limpa a tela
			
				// PRINTA UM MENU ESTILIZADO
				for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } printf("\n\n");
				
				for ( kaj = 0; kaj < 49; kaj++ ) { printf("-"); }
					printf("| Pessoas nessa Fila |", losango, losango); 
				for ( kaj = 0; kaj < 49; kaj++ ) { printf("-"); }          printf("\n\n");
				
				for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } printf("\n");
				
				// PRINT DA FILA
				int stdCont = 0; // Contador para dizer o número do indivíduo
															
				    // PRINT DE BASE PARA ORGANIZAR		
					printf("\n | MATRÍCULA |          | NOME |\n"); 
					
					// PRINTARA ATÉ CHEGAR NA VARIÁVEL COUNT QUE É UMA VARIÁVEL QUE CONTA AS CADEIRAS QUE FORAM OCUPADAS
					for ( kaj = 0; kaj < count; kaj++)	{  
					
					 stdCont++; // adiciona +1 ao número dos fulanos
		
		// PRINTA NA SEGUINTE ORDEM: 
		// 1º) "RANDOMIZER" QUE É O VETOR QUE ARMAZENA AS MATRÍCULAS ALEATÓRIAS
		// 2º) "namaEWa" QUE É UMA STRING PREDEFINIDA COM O NOME DE "Fulano "
		// 3º) "stdCont" QUE É UMA INT QUE DIZ FULANO 01, FULANO 02, FULANO 03	
		printf("\n   %0.7d             %s%0.2d", randomizer [kaj], namaEWa, stdCont ); 
					  
														}
// padrão					
printf("\n\n < ! > ", losango); system("pause");
											
												}		
		break;
		
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////		
		
		case 3:  
				// PADRÃO SE NÃO EXISTE UMA FILA SÓ AVISA
				if ( isQueueCreated not_eq 1 ) { printf("\n\t\t\t\t %c Sistema: Não existe uma fila criada para checar! %c\n\n", losango, losango); Beep (620, 310); printf(" < ! > ", losango); system("pause"); }
			
			    // SE EXISTE UMA FILA
			    else { Beep (226, 230);

				printf("                                       \t\t\t\t\t %c LEGENDA %c | 1 = Preenchido | 0 = Vazio |\n\n", losango, losango);
				
			printf("                                           |> A FILA ATUAL SE ENCONTRA ASSIM <|\n");
				
				printf("                                                            ");
				
					// BASICAMENTE EXECUTA UM LOOP DE MATRIZ PRINTANDO OS LUGARES 
					// SE TIVEREM SIDO PREENCHIDOS OS MESMOS SERÃO 1 SENÃO 0
					for ( line = 0; line < 6; line++ ) for ( column = 0; column < 2; column++ ) {
						
						printf(" %d", placesFilled [line] [column] ); // print dos lugares seguindo os 2 índices
					
						// if statement para poder pular a linha e organizar a matriz
						if ( column == 1 ) { printf("\n"); printf("                                                            "); }
																								}
			
				// padrão			 
				printf("\n"); printf(" < ! > ", losango); system("pause");
									  }
		break;
		
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////		
		
		case 4:
				// SE A FILA EXISTIR NÃO PODE CRIAR OUTRA EM CIMA
				if ( isQueueCreated == 1 ) { printf("\n\t\t\t\t %c Sistema: Já existe uma fila! Apague a atual se deseja criar uma nova. %c\n\n", losango, losango); Beep (620, 310); printf(" < ! > ", losango); system("pause"); }
	
				// SE A FILA NÃO EXISITIR AÍ SIM PODE CRIAR UMA 
				else { 

		Beep (226, 230);			
		count = 0; 				// contador que determina quantas vagas foram preenchidas nessa geração randomica		
		srand ( time (NULL)); 	// permite a aleatóriedade na geração
			
			
				// LOOP BÁSICO PARA PREENCHIMENTO AUTOMÁTICO DE MATRIZ USANDO LINE E COLUMN
				for ( line = 0; line < 6; line++ ) for ( column = 0; column < 2; column++ ) { 
				
		placesFilled [line] [column] = rand () % 2; // PREENCHE A MATRIZ DA FILA COM 0s e 1s
							
						// IF STATEMENT QUE ADICIONA +1 A VARIÁVEL COUNT SEGUINDO A 
						// MATRIZ QUE FOI GERADA COM 1s e 0s, ONDE O 1 É O REQUISITO 
						// PARA QUE A VARIÁVEL count receba +1
						if ( placesFilled [line] [column] == 1 ) { count++; } 
							
					            															}	
				// ZERA A VARIÁVEL / VETOR "randomizer" PARA EVITAR BUG
				for ( kaj = 0; kaj <= count; kaj++)	{  randomizer [kaj] = 0; }
				// GERA AS "MATRÍCULAS" SEGUINDO MODELO DA UFJ
				for ( kaj = 0; kaj <= count; kaj++)	{  randomizer [kaj] = rand () % 500 + 202200000; }	
				// DEFINE A FILA COMO CRIADA												
				isQueueCreated = 1;
				
				// DEFAULT
				printf("\n\t\t\t\t\t %c Sistema: A fila foi criada! %c\n\n", losango, losango); printf(" < ! > ", losango); system("pause");
						
				}
		break;
			
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////			
		
		case 5: // apagar fila
																																																																									
				if ( isQueueCreated not_eq 1 ) { printf("\n\t\t\t\t %c Sistema: Não existe uma fila para excluir! %c\n\n", losango, losango); Beep (620, 310); printf(" < ! > ", losango); system("pause"); }
				
				else {
					
			   // DECLARAÇÃO DE VARIÁVEIS PARA CONTROLE DE ENTRADA REFERENTES AO CASO DA FILA EXISTIR 
			   // MESMO PROCESSO UTILIZADO ANTERIORMENTE
				
				int  kaj_ne = 0; 	     // VAR DE CONTROLE 
				char sTheCharTy;         // CHAR QUE RECEBE O Q O USER DIGITAR
				char wWhatITyped [50];   // VETOR QUE ARMAZENA O CARACTERE DIGITADO
				int  letMeGuardForU = 0; // INT QUE IRÁ SERVIR COMO VALIDADOR
					
				Beep (226, 230);	
					printf("\n %c Sistema: Primeiramente confirme que você realmente quer excluir a fila atual.\n", setaD);
					printf("\n\t\t\t\t%c [ Digite 1 para SIM ] %c [ Digite 2 para NÃO ] %c\n", losango, linha, losango);
					
			do {
				
kaj_ne = 0; // IMPEDE BUG

				printf("\n %c Sistema: Você deseja? ", setaD);
				
return_painel = 0; // VARIÁVEL QUE PERMITE A SAIDA DO LOOP			
	
					do { // EXPLICADO ANTERIROMENTE
		
	    	 sTheCharTy = getch();
	    	 
			 if ( isdigit ( sTheCharTy ) not_eq 0) { wWhatITyped [kaj_ne] = sTheCharTy;          kaj_ne++;          printf ("%c", sTheCharTy); } 																			       										    
			 else if (sTheCharTy == 8 and kaj_ne)  { wWhatITyped [kaj_ne] = 0;          kaj_ne--;          printf("\b \b"); }
			 			 																																	                                                                         																													       									
           } while ( sTheCharTy not_eq 13 );
           
           	 wWhatITyped[kaj_ne] = 0;        letMeGuardForU = atoi(wWhatITyped);
			
			// IF STATEMENT PARA COMPARAR A "return_painel" E PERMITIR A SAIDA DO LOOP 
			if ( letMeGuardForU == 1 or letMeGuardForU == 2 ) { return_painel = 1; }	
																															   
				} while ( return_painel not_eq 1);
						
			// SE ESCOLHEU '1', A FILA É DEFINIDA COMO APAGADA E APARECE A MENSAGEM ESPECÍFICA A ISSO				  
			if ( letMeGuardForU == 1 ) { isQueueCreated = 0; printf("\n\t\t\t\t\t %c Sistema: A fila foi apagada! %c\n\n\n", losango, losango); printf(" < ! > ", losango); system("pause"); }
			
			// SE ESCOLHEU '2', A FILA É CONTINUA ATIVA E APARECE A MENSAGEM ESPECÍFICA PARA ISSO
			if ( letMeGuardForU == 2 ) { printf("\n\t\t\t\t\t %c Sistema: A fila não foi apagada! %c\n\n", losango, losango); printf(" < ! > ", losango); system("pause");}
		
										  }							  
			break;
										  
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////			

		case 6:
		Beep (226, 230);	
		Sleep(1200);    // ESPERA 1,2 SEGS 	
		admIsValid = 1; // SAI DO LOOP		
		break;								  

										  } 
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////			
	   	
} while (  wToDo not_eq 6 ); // VAR DO PAÍNEL QUE SÓ SAI SE FOR IGUAL A 6

} // IF INICIAL QUE PERMITIU A ENTRADA NO PAÍNEL

} while ( admIsValid not_eq 1 ); // VAR INICIAL DE LOOP DO MENU ABAIXO DE VOID MAIN

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// FINALIZAÇÃO DO PROGRAMA POR QUE O USUÁRIO NÃO INSERIU O CÓDIGO CORRETO
			
	// ANIMAÇÃO BÁSICA DE "LOADING SCREEN" 
	system("cls");
	
	Beep (332, 650);
	 
		Sleep(400); printf("\n\n\n\n\n\n\n\n\n\n\n\n\n                                                     LOADING."); 	Beep (635, 100);
		Sleep(700); printf("."); Beep (635, 100);
		Sleep(900); printf("."); Beep (635, 100);
		Sleep(600);				
	 
	system("cls");
		
		// PRINT ORGANIZADO DE "SAINDO DO PROGRAMA"
		for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } printf("\n\n");
		for ( kaj = 0; kaj < 49; kaj++ ) { printf("-"); }
		   printf("| Saindo do Programa |");
		for ( kaj = 0; kaj < 49; kaj++ ) { printf("-"); }  printf("\n\n");
		for ( kaj = 0; kaj < 120; kaj++ ) { printf("%c", linha); } 
		
		Beep (480, 650);
		 	
		printf("\n\n\n          %c Qualquer problema comunique a equipe de desenvolvedores responsável pelo programa urgentemente! %c \n", losango, losango); Sleep(1200);
	   	printf("\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n"); printf("  "); system("pause"); // Pausa forçada no código										  						
	   							     system("cls");   // Limpa o que já foi escrito anteriormente 
      
		     } // FIM DO VOID MAIN
	 









