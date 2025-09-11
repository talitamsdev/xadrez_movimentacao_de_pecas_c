# Simulação de Movimentos de Peças de Xadrez em C

## Objetivo do Projeto
Este projeto tem como objetivo simular os movimentos básicos e avançados das principais peças do xadrez utilizando estruturas de repetição e recursividade na linguagem C. O foco é aplicar conceitos fundamentais de programação para resolver problemas práticos, como o controle de peças em um tabuleiro.

## Estruturas de Programação Utilizadas
- **for:** Utilizado para percorrer linhas, colunas e diagonais do tabuleiro.
- **while:** Utilizado para percorrer colunas (movimento vertical da torre).
- **do-while:** Utilizado para percorrer diagonais secundárias do bispo.
- **Loops aninhados:** Utilizados para limpar o tabuleiro e para o movimento do cavalo.
- **Recursividade:** Utilizada para marcar movimentos avançados em linha reta e diagonais.

## Como Executar
1. Compile o arquivo principal:
   ```sh
   gcc xadrez.c -o bin/xadrez
   ```
2. Execute o programa:
   ```sh
   ./bin/xadrez
   ```

## Como Entender os Movimentos
O programa imprime o tabuleiro após cada simulação de movimento, mostrando quais casas cada peça pode alcançar a partir da posição inicial (por padrão, 0,0). Cada peça é representada por um número diferente no tabuleiro:
- **Torre:** 1
- **Bispo:** 2
- **Rainha:** 3 (combina torre e bispo)
- **Cavalo:** 4
- **Avançado (Recursivo):** 5

### Exemplo de Saída
```
Movimentos da Torre:
1 1 1 1 1 1 1 1
1 0 0 0 0 0 0 0
...
Movimentos do Bispo:
2 0 0 0 0 0 0 0
0 2 0 0 0 0 0 0
...
```

Cada matriz mostra os movimentos possíveis para a peça escolhida, partindo da posição inicial. Para testar outras posições, basta alterar os valores de `x` e `y` no início do `main`.

## Recursos de Programação Demonstrados
- Manipulação de matrizes
- Estruturas de repetição simples e aninhadas
- Funções e modularização
- Recursividade
- Simulação de regras de xadrez

## Aluna
- **Nome:** Talita Magri Soares
- **Curso:** Sistemas para Internet
- **Período:** 2025.2
- **Disciplina:** Introdução à Programação de Computadores

---
Projeto desenvolvido para fins didáticos, incentivando o raciocínio lógico e a prática de programação em C.
