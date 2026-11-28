/*
 * XREFs of sub_180117F3C @ 0x180117F3C
 * Callers:
 *     sub_180176B80 @ 0x180176B80 (sub_180176B80.c)
 *     sub_1801E48A0 @ 0x1801E48A0 (sub_1801E48A0.c)
 * Callees:
 *     sub_180117FA0 @ 0x180117FA0 (sub_180117FA0.c)
 */

__int64 __fastcall sub_180117F3C(_QWORD *a1)
{
  __int64 result; // rax

  *a1 = off_18060EE08;
  result = sub_180117FA0();
  qword_18075FC18 = 0LL;
  byte_1807607F0 = 0;
  return result;
}
