/*
 * XREFs of sub_180506170 @ 0x180506170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180505FCC @ 0x180505FCC (sub_180505FCC.c)
 */

void *__fastcall sub_180506170(void *a1, char a2)
{
  sub_180505FCC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
