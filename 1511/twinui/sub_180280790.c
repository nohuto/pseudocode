/*
 * XREFs of sub_180280790 @ 0x180280790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802806D8 @ 0x1802806D8 (sub_1802806D8.c)
 */

void *__fastcall sub_180280790(void *a1, char a2)
{
  sub_1802806D8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
