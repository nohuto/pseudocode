/*
 * XREFs of sub_1802D91A0 @ 0x1802D91A0
 * Callers:
 *     sub_180163140 @ 0x180163140 (sub_180163140.c)
 * Callees:
 *     sub_1802D8FA0 @ 0x1802D8FA0 (sub_1802D8FA0.c)
 */

void *__fastcall sub_1802D91A0(void *a1, char a2)
{
  sub_1802D8FA0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
