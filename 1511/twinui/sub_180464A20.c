/*
 * XREFs of sub_180464A20 @ 0x180464A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804642A4 @ 0x1804642A4 (sub_1804642A4.c)
 */

void *__fastcall sub_180464A20(void *a1, char a2)
{
  sub_1804642A4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
