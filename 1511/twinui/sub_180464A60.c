/*
 * XREFs of sub_180464A60 @ 0x180464A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804642D4 @ 0x1804642D4 (sub_1804642D4.c)
 */

void *__fastcall sub_180464A60(void *a1, char a2)
{
  sub_1804642D4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
