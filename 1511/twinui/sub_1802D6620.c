/*
 * XREFs of sub_1802D6620 @ 0x1802D6620
 * Callers:
 *     sub_180162F90 @ 0x180162F90 (sub_180162F90.c)
 * Callees:
 *     sub_1802D646C @ 0x1802D646C (sub_1802D646C.c)
 */

void *__fastcall sub_1802D6620(void *a1, char a2)
{
  sub_1802D646C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
