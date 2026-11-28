/*
 * XREFs of sub_1803245FC @ 0x1803245FC
 * Callers:
 *     sub_180159098 @ 0x180159098 (sub_180159098.c)
 *     sub_180324878 @ 0x180324878 (sub_180324878.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

BOOL __fastcall sub_1803245FC(_QWORD *a1)
{
  _QWORD *v2; // rcx

  v2 = a1 + 5;
  *v2 = off_180612C68;
  sub_1801489A4((__int64)v2);
  return sub_1800566C0(a1);
}
