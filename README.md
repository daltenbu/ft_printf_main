## Description

This is just a small main for some basic testing of ft_printf. Allows testing of the conversions c, s, p, i, d, u, x, X, and %. The return value and print output of each conversion is compared to the return value and output of the standard printf function. To change test cases simply edit the corresponding variables in the main file. 

## Instructions

- Save the main to your ft_printf repository
- Compile your ft_printf using make
```bash
make
```
- Compile main with your library file
```bash
cc -Wall -Werror -Wextra main.c libftprintf.a -I. -o testmain
```
- Run the main
```bash
./testmain
```
- use valgrind to test memory leaks
```bash
valgrind --leak-check=full --show-leak-kinds=all ./testmain
```
