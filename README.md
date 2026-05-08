*This project has been created as part of the 42 curriculum by laraus.*

# ft_printf

## Description

`ft_printf` is a custom implementation of the standard C `printf` function.

The project focuses on:
- variadic functions (`va_list`)
- formatted output handling
- integer and hexadecimal conversions
- safe pointer printing
- modular program design

The library reproduces the following standard `printf` conversions:

| Specifier   | Description                                           |
| ----------- | ----------------------------------------------------- |
| `%c`        | Print a character                                     |
| `%s`        | Print a string                                        |
| `%p`        | Print a pointer address in hexadecimal                |
| `%d` / `%i` | Print signed integers                                 |
| `%u`        | Print unsigned integers                               |
| `%x` / `%X` | Print hexadecimal numbers (lowercase / uppercase)     |
| `%%`        | Print the `%` character                               |


## Project Structure

```txt
ft_printf/
├── Makefile
├── README.md
├── includes/
│   └── ft_printf.h
└── srcs/
    ├── ft_printf.c
    └── ft_utils.c
````


## Compilation

Build the static library:

```bash
make
```

Other available rules:

```bash
make clean
make fclean
make re
```

The compilation generates:

```txt
libftprintf.a
```


## Usage

Example test file:

```c
#include "includes/ft_printf.h"
#include <limits.h>

int	main(void)
{
	ft_printf("Char: %c\n", 'A');
	ft_printf("String: %s\n", "Hello 42!");
	ft_printf("Pointer: %p\n", &main);
	ft_printf("Pointer NULL: %p\n", NULL);
	ft_printf("Int: %d\n", 42);
	ft_printf("Int negative: %i\n", -123);
	ft_printf("Int min/max: %d %d\n", INT_MIN, INT_MAX);
	ft_printf("Unsigned: %u\n", 42);
	ft_printf("Unsigned max: %u\n", UINT_MAX);
	ft_printf("Hex lowercase: %x\n", 255);
	ft_printf("Hex uppercase: %X\n", 255);
	ft_printf("Percent sign: %%\n");
	return (0);
}
```

Compile and execute:

```bash
cc main.c libftprintf.a -Iincludes -o main
./main
```


## Implementation Details

The project is organized around small dedicated printing functions.

* `ft_print_char` handles `%c`
* `ft_print_str` handles `%s`
* `ft_print_nbr` handles `%d` and `%i`
* `ft_print_unsigned` handles `%u`
* `ft_print_hex` handles `%x` and `%X`
* `ft_print_ptr` handles `%p`

The main `ft_printf` function parses the format string character by character and dispatches each conversion to the appropriate helper function.

### Integer Handling

Signed and unsigned integers are handled separately to correctly support:

* negative values
* `INT_MIN`
* unsigned overflow behavior
* hexadecimal conversion

### Pointer Handling

Pointer addresses are printed using an unsigned integer type large enough to safely store memory addresses on both 32-bit and 64-bit systems.

Null pointers are displayed as:

```txt
(nil)
```


## Edge Cases

The implementation handles:

* `NULL` strings
* `NULL` pointers
* `INT_MIN`
* `INT_MAX`
* `UINT_MAX`
* zero values
* hexadecimal conversion edge cases


## Allowed Functions

The project only uses:

* `write`
* `malloc`
* `free`
* `va_start`
* `va_arg`
* `va_copy`
* `va_end`


## Resources

### Documentation

* Linux man pages
  [https://man7.org/linux/man-pages/](https://man7.org/linux/man-pages/)

* `printf(3)`
  [https://man7.org/linux/man-pages/man3/printf.3.html](https://man7.org/linux/man-pages/man3/printf.3.html)

* Variadic arguments in C
  [https://en.cppreference.com/w/c/variadic](https://en.cppreference.com/w/c/variadic)

* GNU Make documentation
  [https://www.gnu.org/software/make/manual/](https://www.gnu.org/software/make/manual/)

### References

* 42 subject PDF
* GeeksForGeeks C references
* W3Schools C documentation


## AI Usage

AI tools were used for:

* conceptual explanations
* debugging guidance
* clarification of edge cases
* project structure review
* README formatting assistance

All implementation, testing, and validation were performed manually.


## Notes

This project was completed as part of the 42 curriculum and is intended for educational purposes.
