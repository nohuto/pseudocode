/*
 * XREFs of sub_180400F90 @ 0x180400F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180400F00 @ 0x180400F00 (sub_180400F00.c)
 */

void *__fastcall sub_180400F90(void *a1, char a2)
{
  sub_180400F00((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
