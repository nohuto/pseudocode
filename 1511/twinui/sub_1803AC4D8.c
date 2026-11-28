/*
 * XREFs of sub_1803AC4D8 @ 0x1803AC4D8
 * Callers:
 *     sub_1803AC710 @ 0x1803AC710 (sub_1803AC710.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1803AC4D8(_QWORD *a1)
{
  *a1 = off_18067EDF8;
  a1[2] = off_18067ED90;
  a1[4] = off_18067EE30;
  sub_1801E5028();
  return sub_1803AC570(a1);
}
