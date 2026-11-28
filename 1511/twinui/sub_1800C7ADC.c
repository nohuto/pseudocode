/*
 * XREFs of sub_1800C7ADC @ 0x1800C7ADC
 * Callers:
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180174F47 @ 0x180174F47 (sub_180174F47.c)
 * Callees:
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 */

void __fastcall sub_1800C7ADC(_QWORD *a1)
{
  *a1 = off_1805F1778;
  sub_1800C707C((__int64)a1);
  sub_1800C72E8((__int64)a1);
}
