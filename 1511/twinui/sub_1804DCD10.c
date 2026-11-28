/*
 * XREFs of sub_1804DCD10 @ 0x1804DCD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DC930 @ 0x1804DC930 (sub_1804DC930.c)
 */

void *__fastcall sub_1804DCD10(void *a1, char a2)
{
  sub_1804DC930((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
