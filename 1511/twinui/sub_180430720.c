/*
 * XREFs of sub_180430720 @ 0x180430720
 * Callers:
 *     sub_180169700 @ 0x180169700 (sub_180169700.c)
 * Callees:
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 *     sub_180430004 @ 0x180430004 (sub_180430004.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall sub_180430720(void *a1, char a2)
{
  sub_180430004((__int64)a1 + 32);
  sub_1801DE600((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
