/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alal-qur <alal-qur@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 11:47:54 by alal-qur          #+#    #+#             */
/*   Updated: 2026/10/10 17:05:41 by alal-qur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*b1;
	const unsigned char	*b2;
	size_t				i;

	b1 = s1;
	b2 = s2;
	i = 0;
	while (i < n)
	{
		if (b1[i] > b2[i])
			return (1);
		if (b1[i] < b2[i])
			return (-1);
		i++;
	}
	return (0);
}
