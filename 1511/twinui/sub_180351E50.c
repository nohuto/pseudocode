/*
 * XREFs of sub_180351E50 @ 0x180351E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180351D70 @ 0x180351D70 (sub_180351D70.c)
 */

void *__fastcall sub_180351E50(void *a1, char a2)
{
  sub_180351D70((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
