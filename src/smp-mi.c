#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

#define MAX_POSTES 1000

// Funcao para validar entradas numericas
int lerInteiro() {

    int numero;
    char entrada[100];
    char extra;

    if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
        return -1;
    }

    if (sscanf(entrada, "%d %c", &numero, &extra) == 1) {
        return numero;
    }

    system("cls");

    printf("\n");
    printf("============================================\n");
    printf("          ERRO: ENTRADA INVALIDA!\n");
    printf("============================================\n");
    printf("Digite apenas numeros inteiros.\n");
    printf("============================================\n");

    system("pause");
    system("cls");

    return -1;
}

int main() {

    setlocale(LC_ALL, "Portuguese");

    int opcao;
    int qtd_total = 0;
    int qtd_postes = 0;
    int avaliacao = 0;
    int sub_opcao;

    int ativo = 0;
    int inativo = 0;
    int manutencao = 0;
    int nao_avaliado = 0;

    int i;
    int estados[MAX_POSTES];

    float percentual;

    do {

        system("cls");

        // MENU PRINCIPAL
        puts("====================================================");
        puts("              SISTEMA SMP - MONITORAMENTO");
        puts("====================================================");
        puts("");
        puts("                  MENU PRINCIPAL");
        puts("");
        puts("       [1] - CADASTRAR POSTES");
        puts("       [2] - AVALIAR ESTADO DOS POSTES");
        puts("       [3] - BALANCO DE TURNO");
        puts("       [4] - SAIR");
        puts("");
        puts("====================================================");

        printf("       Selecione uma opcao: ");

        opcao = lerInteiro();

        if (opcao == -1) {
            continue;
        }

        system("cls");

        switch (opcao) {

            // CADASTRAMENTO DE POSTES
            case 1:

                puts("");
                puts("====================================================");
                puts("                 CADASTRAMENTO");
                puts("====================================================");
                puts("");

                printf("Quantidade atual de postes: %d\n", qtd_total);
                printf("Capacidade disponivel: %d\n", MAX_POSTES - qtd_total);

                puts("");
                printf("Quantidade de postes para cadastrar: ");

                qtd_postes = lerInteiro();

                // Verifica se a entrada foi invalida
                if (qtd_postes == -1) {
                    break;
                }

                if (qtd_postes <= 0) {

                    puts("\nQuantidade invalida!");
                    system("pause");

                }
                else {

                    if (qtd_total + qtd_postes > MAX_POSTES) {

                        puts("\nLimite maximo de postes atingido!");
                        system("pause");

                    }
                    else {

                        for (i = qtd_total; i < qtd_total + qtd_postes; i++) {

                            estados[i] = 0;

                        }

                        qtd_total += qtd_postes;

                        puts("");
                        puts("============================================");
                        puts("          CADASTRO REALIZADO!");
                        puts("============================================");

                        printf("Postes cadastrados: %d\n", qtd_postes);
                        printf("Total de postes registrados: %d\n", qtd_total);

                        puts("============================================");

                        system("pause");

                    }

                }

                break;


            // AVALIACAO DOS POSTES
            case 2:

                puts("");
                puts("====================================================");
                puts("                  ESTADO DOS POSTES");
                puts("====================================================");
                puts("");

                printf("Total de postes cadastrados: %d\n", qtd_total);

                puts("");
                printf("Quantos postes deseja avaliar? ");

                avaliacao = lerInteiro();

                // Verifica se a entrada foi invalida
                if (avaliacao == -1) {
                    break;
                }

                if (avaliacao <= 0 || avaliacao > qtd_total) {

                    puts("\nQuantidade invalida!");
                    puts("Verifique o total de postes cadastrados.");

                    system("pause");

                    break;

                }
                else {

                    for (i = 1; i <= avaliacao; i++) {

                        do {

                            system("cls");

                            puts("");
                            puts("====================================================");
                            puts("               AVALIACAO DE POSTES");
                            puts("====================================================");

                            printf("\n              POSTE ID: %03d\n", i);

                            puts("----------------------------------------------------");
                            puts("              SELECIONE O ESTADO");
                            puts("----------------------------------------------------");
                            puts("");
                            puts("       [1] - ATIVO");
                            puts("       [2] - INATIVO");
                            puts("       [3] - MANUTENCAO");
                            puts("");
                            puts("----------------------------------------------------");

                            printf("       Estado do poste: ");

                            sub_opcao = lerInteiro();

                            if (sub_opcao != -1 && (sub_opcao < 1 || sub_opcao > 3)) {

                                puts("\nOpcao invalida! Selecione de 1 a 3.");

                                system("pause");

                            }

                        } while (sub_opcao < 1 || sub_opcao > 3);


                        estados[i - 1] = sub_opcao;

                        system("cls");

                        puts("");
                        puts("============================================");
                        printf("       POSTE ID %03d AVALIADO!\n", i);
                        puts("============================================");

                        if (sub_opcao == 1) {
                            puts("       Estado registrado: ATIVO");
                        }
                        else if (sub_opcao == 2) {
                            puts("       Estado registrado: INATIVO");
                        }
                        else if (sub_opcao == 3) {
                            puts("       Estado registrado: MANUTENCAO");
                        }

                        puts("============================================");

                        system("pause");

                    }

                    system("cls");

                    puts("");
                    puts("============================================");
                    puts("       AVALIACAO FINALIZADA!");
                    puts("============================================");

                    printf("Postes avaliados: %d\n", avaliacao);

                    system("pause");

                }

                break;


            // BALANCO DE TURNO
            case 3:

                // Reiniciar contadores antes do calculo
                ativo = 0;
                inativo = 0;
                manutencao = 0;
                nao_avaliado = 0;

                // Percorrer o vetor e contar os estados
                for (i = 0; i < qtd_total; i++) {

                    if (estados[i] == 1) {
                        ativo++;
                    }
                    else if (estados[i] == 2) {
                        inativo++;
                    }
                    else if (estados[i] == 3) {
                        manutencao++;
                    }
                    else if (estados[i] == 0) {
                        nao_avaliado++;
                    }

                }

                system("cls");

                puts("");
                puts("====================================================");
                puts("                 BALANCO DE TURNO");
                puts("====================================================");

                puts("");
                printf("       TOTAL DE POSTES: %d\n", qtd_total);

                puts("----------------------------------------------------");

                printf("\n       ATIVOS:       %d", ativo);
                printf("\n       INATIVOS:     %d", inativo);
                printf("\n       MANUTENCAO:   %d", manutencao);
                printf("\n       NAO AVALIADOS:%d\n", nao_avaliado);

                puts("");
                puts("----------------------------------------------------");
                puts("              INDICADORES PERCENTUAIS");
                puts("----------------------------------------------------");

                if (qtd_total > 0) {

                    percentual = (float)ativo / qtd_total * 100;
                    printf("\n       Ativos:        %.1f%%\n", percentual);

                    percentual = (float)inativo / qtd_total * 100;
                    printf("       Inativos:      %.1f%%\n", percentual);

                    percentual = (float)manutencao / qtd_total * 100;
                    printf("       Manutencao:    %.1f%%\n", percentual);

                    percentual = (float)nao_avaliado / qtd_total * 100;
                    printf("       Nao avaliados: %.1f%%\n", percentual);

                }
                else {

                    puts("\n       Nenhum poste cadastrado.");

                }

                puts("");
                puts("====================================================");

                system("pause");

                break;


            case 4:

                puts("");
                puts("====================================================");
                puts("          SISTEMA FINALIZADO COM SUCESSO!");
                puts("====================================================");

                break;


            // OPCOES INVALIDAS
            default:

                puts("");
                puts("============================================");
                puts("          OPCAO NAO ENCONTRADA!");
                puts("============================================");

                puts("Selecione uma opcao entre 1 e 4.");

                system("pause");

                break;

        }

    } while (opcao != 4);

    return 0;

}
