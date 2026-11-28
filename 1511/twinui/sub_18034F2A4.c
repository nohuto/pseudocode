/*
 * XREFs of sub_18034F2A4 @ 0x18034F2A4
 * Callers:
 *     sub_18034F510 @ 0x18034F510 (sub_18034F510.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_18034F2A4(_QWORD *a1)
{
  *a1 = off_180677038;
  a1[2] = off_180677030;
  a1[4] = off_180677500;
  sub_1801E5028();
  return sub_18034F3B4(a1);
}
