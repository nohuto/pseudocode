/*
 * XREFs of sub_180411160 @ 0x180411160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EC20 @ 0x18040EC20 (sub_18040EC20.c)
 */

void *__fastcall sub_180411160(void *a1, char a2)
{
  sub_18040EC20((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
