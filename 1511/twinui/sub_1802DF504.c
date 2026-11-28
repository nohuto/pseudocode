/*
 * XREFs of sub_1802DF504 @ 0x1802DF504
 * Callers:
 *     sub_1802DF5C0 @ 0x1802DF5C0 (sub_1802DF5C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

int __fastcall sub_1802DF504(_QWORD *a1)
{
  *a1 = off_180671150;
  a1[1] = off_18069F9E0;
  a1[2] = off_1806805D8;
  a1[3] = off_18066A240;
  a1[4] = off_18069F5F0;
  sub_1800D9E60(a1 + 16);
  sub_1800D9E60(a1 + 15);
  sub_1800C57DC((__int64)(a1 + 12));
  sub_1800C57DC((__int64)(a1 + 9));
  return sub_1800CBDF4((__int64)a1);
}
