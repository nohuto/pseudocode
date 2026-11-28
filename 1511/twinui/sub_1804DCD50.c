/*
 * XREFs of sub_1804DCD50 @ 0x1804DCD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DC9BC @ 0x1804DC9BC (sub_1804DC9BC.c)
 */

void *__fastcall sub_1804DCD50(void *a1, char a2)
{
  sub_1804DC9BC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
