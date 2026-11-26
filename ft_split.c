/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alal-qur <alal-qur@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 15:01:03 by alal-qur          #+#    #+#             */
/*   Updated: 2026/10/10 13:19:19 by alal-qur         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	wordnum(char const *s, char c)
{
	int	i;
	int	n;

	i = 0;
	n = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			n++;
		i++;
	}
	return (n);
}

static char	*word(char const *s, char c, int start)
{
	int		len;
	int		i;
	char	*oneword;

	len = 0;
	while (s[start + len] && s[start + len] != c)
		len++;
	oneword = malloc(sizeof(char) * (len + 1));
	if (!oneword)
		return (NULL);
	i = 0;
	while (i < len)
	{
		oneword[i] = s[start + i];
		i++;
	}
	oneword[i] = '\0';
	return (oneword);
}

static void	free_words(char **result, int j)
{
	while (j > 0)
	{
		j--;
		free(result[j]);
	}
	free(result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (wordnum(s, c) + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			result[j] = word(s, c, i);
			if (!result[j])
				return (free_words(result, j), NULL);
			j++;
		}
		i++;
	}
	result[j] = NULL;
	return (result);
}
