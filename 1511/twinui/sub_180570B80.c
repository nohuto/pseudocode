/*
 * XREFs of sub_180570B80 @ 0x180570B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE398 @ 0x1801DE398 (sub_1801DE398.c)
 */

void *__fastcall sub_180570B80(void *a1, char a2)
{
  sub_1801DE398((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
