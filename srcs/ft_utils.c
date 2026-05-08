/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: laraus <laraus@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 14:14:52 by laraus            #+#    #+#             */
/*   Updated: 2026/05/08 15:30:30 by laraus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(int c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *s)
{
	int	len;

	len = 0;
	if (!s)
		s = "(null)";
	while (s[len])
		len++;
	return (write(1, s, len));
}

int	ft_putnbr(int n, const char *base)
{
	int				count;
	unsigned int	un;

	count = 0;
	if (n < 0)
	{
		count += ft_putchar('-');
		un = (unsigned int)(-(n + 1)) + 1;
	}
	else
		un = (unsigned int)n;
	count += ft_putnbr_unsigned(un, base);
	return (count);
}

int	ft_putnbr_unsigned(unsigned long n, const char *base)
{
	int				count;
	unsigned long	base_len;

	count = 0;
	base_len = 0;
	while (base[base_len])
		base_len++;
	if (n >= base_len)
		count += ft_putnbr_unsigned(n / base_len, base);
	count += ft_putchar(base[n % base_len]);
	return (count);
}

int	ft_putpointer(void *p)
{
	int	count;

	if (!p)
		return (ft_putstr("(nil)"));
	count = 0;
	count += ft_putstr("0x");
	count += ft_putnbr_unsigned((uintptr_t)p, BASE16_LOWER);
	return (count);
}
