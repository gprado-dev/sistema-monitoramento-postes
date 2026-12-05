# Sistema de Monitoramento de Postes (SMP-MI)

Projeto acadêmico desenvolvido durante o Grand Prix SENAI 2026/2027, a partir de uma proposta relacionada a soluções inteligentes de iluminação para áreas de mineração.

O sistema foi desenvolvido em linguagem C e tem como objetivo permitir o cadastro e monitoramento de postes, registrando seus estados operacionais e gerando relatórios de acompanhamento.

O desenvolvimento do código-fonte foi realizado individualmente, como parte de uma proposta elaborada em equipe.

## Funcionalidades

- Cadastro de postes.
- Monitoramento dos estados operacionais.
- Classificação dos postes em ativo, inativo ou em manutenção.
- Identificação de postes ainda não avaliados.
- Geração de balanço com os dados registrados.

## Tecnologias e conceitos utilizados

- Linguagem C
- Vetores
- Estruturas condicionais
- Estruturas de repetição
- Funções
- Validação de entradas

## Estrutura do repositório

```text
sistema-monitoramento-postes/
│
├── src/
│   └── smp-mi.c
│
└── README.md
```

## Requisitos

- Sistema operacional Windows.
- Code::Blocks com compilador GCC (MinGW) ou GCC instalado e disponível no PATH.
- Terminal para execução pelo método de compilação manual.

## Como compilar e executar pelo terminal

Com o GCC instalado e disponível no PATH, abra o terminal na pasta principal do projeto.

**1. Compile o código:**

```bash
gcc src/smp-mi.c -o smp-mi.exe
```

**2. Execute o programa:**

```powershell
.\smp-mi.exe
```

## Como abrir no Code::Blocks

1. Abra o Code::Blocks.
2. Crie um novo projeto do tipo **Console Application**.
3. Selecione a linguagem **C**.
4. Adicione ao projeto o arquivo `src/smp-mi.c` disponível neste repositório.
5. Compile e execute utilizando as opções **Build** e **Run** do Code::Blocks.

## Contexto acadêmico

Projeto desenvolvido no SENAI Betim, como parte do Grand Prix SENAI de Inovação 2026/2027.

**Autor do código-fonte:** Gustavo Prado.
