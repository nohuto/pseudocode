/*
 * XREFs of sub_180411920 @ 0x180411920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FCD0 @ 0x18040FCD0 (sub_18040FCD0.c)
 */

void *__fastcall sub_180411920(void *a1, char a2)
{
  sub_18040FCD0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
