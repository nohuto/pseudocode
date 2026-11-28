/*
 * XREFs of sub_1802580B4 @ 0x1802580B4
 * Callers:
 *     sub_180258E0C @ 0x180258E0C (sub_180258E0C.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void *__fastcall sub_1802580B4(void *a1)
{
  sub_1800C57DC((__int64)a1 + 24);
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
