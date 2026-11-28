/*
 * XREFs of sub_1804FF660 @ 0x1804FF660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FEDDC @ 0x1804FEDDC (sub_1804FEDDC.c)
 */

void *__fastcall sub_1804FF660(void *a1, char a2)
{
  sub_1804FEDDC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
