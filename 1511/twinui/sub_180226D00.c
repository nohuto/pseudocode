/*
 * XREFs of sub_180226D00 @ 0x180226D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802266BC @ 0x1802266BC (sub_1802266BC.c)
 */

void *__fastcall sub_180226D00(void *a1, char a2)
{
  sub_1802266BC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
