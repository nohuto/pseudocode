/*
 * XREFs of sub_1804BD068 @ 0x1804BD068
 * Callers:
 *     sub_1804B9DA0 @ 0x1804B9DA0 (sub_1804B9DA0.c)
 *     sub_1804BCE08 @ 0x1804BCE08 (sub_1804BCE08.c)
 *     sub_1804D9360 @ 0x1804D9360 (sub_1804D9360.c)
 *     sub_1804DDAC4 @ 0x1804DDAC4 (sub_1804DDAC4.c)
 *     sub_1804DDD90 @ 0x1804DDD90 (sub_1804DDD90.c)
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     sub_1804BD028 @ 0x1804BD028 (sub_1804BD028.c)
 */

void *__fastcall sub_1804BD068(LPVOID *a1)
{
  sub_1804BD028(a1 + 6);
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[4]);
  return memset(a1, 0, 0x48uLL);
}
