/*
 * XREFs of sub_1803508EC @ 0x1803508EC
 * Callers:
 *     sub_180350A40 @ 0x180350A40 (sub_180350A40.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

__int64 __fastcall sub_1803508EC(_QWORD *a1)
{
  *a1 = off_180677538;
  a1[2] = off_180677530;
  a1[4] = off_18067EEA0;
  sub_1801E5028();
  return sub_1803AC51C(a1);
}
