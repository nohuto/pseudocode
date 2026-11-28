/*
 * XREFs of sub_1803AC40C @ 0x1803AC40C
 * Callers:
 *     sub_1803AC5D0 @ 0x1803AC5D0 (sub_1803AC5D0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1803AC40C(_QWORD *a1)
{
  *a1 = off_18067EE18;
  a1[2] = off_18067EE28;
  a1[4] = off_18067EEA0;
  sub_1801E5028();
  return sub_1803AC51C(a1);
}
