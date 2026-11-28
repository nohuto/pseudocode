/*
 * XREFs of sub_1802837BC @ 0x1802837BC
 * Callers:
 *     sub_1802835A4 @ 0x1802835A4 (sub_1802835A4.c)
 *     sub_1802838D4 @ 0x1802838D4 (sub_1802838D4.c)
 *     sub_180283DF0 @ 0x180283DF0 (sub_180283DF0.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 *__fastcall sub_1802837BC(__int64 *a1)
{
  sub_1800D9E60(a1 + 1);
  sub_1800D9E60(a1);
  operator delete(a1);
  return a1;
}
