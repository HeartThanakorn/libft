#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*strtrim;
	size_t	start;
	size_t	end;
	size_t	len;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	len = end - start;
	strtrim = malloc(len + 1);
	if (!strtrim)
		return (NULL);
	ft_memcpy(strtrim, s1 + start, len);
	strtrim[len] = '\0';
	return (strtrim);
}
