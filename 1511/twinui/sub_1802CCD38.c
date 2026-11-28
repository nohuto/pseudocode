/*
 * XREFs of sub_1802CCD38 @ 0x1802CCD38
 * Callers:
 *     sub_1802CCB00 @ 0x1802CCB00 (sub_1802CCB00.c)
 *     sub_1802D0F24 @ 0x1802D0F24 (sub_1802D0F24.c)
 *     sub_1802D11F4 @ 0x1802D11F4 (sub_1802D11F4.c)
 * Callees:
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

void **__fastcall sub_1802CCD38(void **a1)
{
  sub_1800E4E50(a1 + 6);
  sub_1800E4E50(a1 + 3);
  sub_1800E4E50(a1 + 2);
  sub_1800E4E50(a1 + 1);
  operator delete(a1);
  return a1;
}
