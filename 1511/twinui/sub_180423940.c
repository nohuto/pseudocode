/*
 * XREFs of sub_180423940 @ 0x180423940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804237F0 @ 0x1804237F0 (sub_1804237F0.c)
 */

void *__fastcall sub_180423940(void *a1, char a2)
{
  sub_1804237F0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
