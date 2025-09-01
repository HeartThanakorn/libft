# libft

A collection of C library functions implemented from scratch. This project is commonly used in programming schools like 42 to reinforce understanding of C fundamentals, memory management, and data structures.

## Features
- Standard C library functions (e.g., `atoi`, `memcpy`, `strdup`, etc.)
- Linked list utilities
- String manipulation
- Memory management

## File Overview
- `libft.h`: Header file containing function prototypes
- Individual `.c` files: Each implements a specific function
- `Makefile`: For building the library

## Build Instructions
```zsh
make
```
This will compile all source files and create `libft.a`.

## Usage
Include `libft.h` in your project and link against `libft.a`.

## Example
```c
#include "libft.h"

int main(void) {
    char *str = ft_strdup("Hello, libft!");
    ft_putendl_fd(str, 1);
    free(str);
    return 0;
}
```

## License
This project is for educational purposes.
