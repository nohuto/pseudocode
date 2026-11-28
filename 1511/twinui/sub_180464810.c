/*
 * XREFs of sub_180464810 @ 0x180464810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180463E70 @ 0x180463E70 (sub_180463E70.c)
 */

void *__fastcall sub_180464810(void *a1, char a2)
{
  sub_180463E70((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
