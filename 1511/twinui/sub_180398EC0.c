/*
 * XREFs of sub_180398EC0 @ 0x180398EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180398E98 @ 0x180398E98 (sub_180398E98.c)
 */

void *__fastcall sub_180398EC0(void *a1, char a2)
{
  sub_180398E98((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
