/*
 * XREFs of sub_180570BC0 @ 0x180570BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4C00 @ 0x1800B4C00 (sub_1800B4C00.c)
 */

void *__fastcall sub_180570BC0(void *a1, char a2)
{
  sub_1800B4C00((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
