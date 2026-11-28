/*
 * XREFs of sub_180336910 @ 0x180336910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180336670 @ 0x180336670 (sub_180336670.c)
 */

void *__fastcall sub_180336910(void *a1, char a2)
{
  sub_180336670((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
