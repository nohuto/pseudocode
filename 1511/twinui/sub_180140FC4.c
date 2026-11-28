/*
 * XREFs of sub_180140FC4 @ 0x180140FC4
 * Callers:
 *     sub_1800ADBA0 @ 0x1800ADBA0 (sub_1800ADBA0.c)
 * Callees:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 */

__int64 *__fastcall sub_180140FC4(_QWORD *a1)
{
  *a1 = off_180617A70;
  sub_1800AEFD0(a1);
  return sub_1800AEF1C((__int64)a1);
}
