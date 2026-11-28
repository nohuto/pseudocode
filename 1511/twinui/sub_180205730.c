/*
 * XREFs of sub_180205730 @ 0x180205730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802055D4 @ 0x1802055D4 (sub_1802055D4.c)
 */

void *__fastcall sub_180205730(void *a1, char a2)
{
  sub_1802055D4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
