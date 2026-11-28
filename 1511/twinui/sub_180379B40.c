/*
 * XREFs of sub_180379B40 @ 0x180379B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180379878 @ 0x180379878 (sub_180379878.c)
 */

void *__fastcall sub_180379B40(void *a1, char a2)
{
  sub_180379878((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
