/*
 * XREFs of sub_180117F6C @ 0x180117F6C
 * Callers:
 *     sub_180176B90 @ 0x180176B90 (sub_180176B90.c)
 *     sub_1801E48E0 @ 0x1801E48E0 (sub_1801E48E0.c)
 * Callees:
 *     sub_180117FA0 @ 0x180117FA0 (sub_180117FA0.c)
 */

__int64 __fastcall sub_180117F6C(_QWORD *a1)
{
  __int64 result; // rax

  *a1 = off_18060EE68;
  result = sub_180117FA0();
  qword_18075FC18 = 0LL;
  byte_180760744 = 0;
  return result;
}
