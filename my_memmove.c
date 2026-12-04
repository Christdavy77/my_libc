#include "my_libc.h"

void *
my_memmove(void *dst, const void *src, size_t len)
{
	unsigned char *d;
	const unsigned char *s;
	size_t i;

	d = dst;
	s = src;
	if (d < s) {
		i = 0;
		while (i < len) {
			d[i] = s[i];
			i++;
		}
	} else if (d > s) {
		while (len > 0) {
			len--;
			d[len] = s[len];
		}
	}
	return (dst);
}