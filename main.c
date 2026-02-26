/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zalkhali <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 18:38:16 by zalkhali          #+#    #+#             */
/*   Updated: 2024/09/19 18:38:47 by zalkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	main(void)
{
	int		i;
	int		j;
	int		x;
	char	*str;
	char	*strn;
	char	c;

	str = "zaid";
	strn = NULL;
	x = -42;
	c = 'Z';

	i = printf(   "hi %c %s %p zz %s %p %d %i %u %x %X sui %%\n\n", c, str, str, strn, strn,
			x, x, x, x, x);
	j = ft_printf("hi %c %s %p zz %s %p %d %i %u %x %X sui %%\n\n", c, str, str, strn, strn, 
			x, x, x, x, x);
	printf("%d\n", i);
	ft_printf("%d\n", j);
	return (0);
}
