/*
 * XREFs of sub_1802A7B84 @ 0x1802A7B84
 * Callers:
 *     sub_180161E40 @ 0x180161E40 (sub_180161E40.c)
 * Callees:
 *     sub_1802A7A04 @ 0x1802A7A04 (sub_1802A7A04.c)
 */

void *__fastcall sub_1802A7B84(void *a1, char a2)
{
  sub_1802A7A04((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
