/*
 * XREFs of sub_1800CB198 @ 0x1800CB198
 * Callers:
 *     sub_180102D70 @ 0x180102D70 (sub_180102D70.c)
 *     unknown_libname_101 @ 0x180174D5B (unknown_libname_101.c)
 * Callees:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 */

__int64 *__fastcall sub_1800CB198(_QWORD *a1)
{
  *a1 = off_1805F2670;
  sub_1800AEFD0(a1);
  return sub_1800AEF1C((__int64)a1);
}
