/*
 * XREFs of sub_180430780 @ 0x180430780
 * Callers:
 *     sub_180169710 @ 0x180169710 (sub_180169710.c)
 * Callees:
 *     sub_180430004 @ 0x180430004 (sub_180430004.c)
 */

void *__fastcall sub_180430780(void *a1, char a2)
{
  sub_180430004((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
