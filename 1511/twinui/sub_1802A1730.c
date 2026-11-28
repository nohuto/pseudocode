/*
 * XREFs of sub_1802A1730 @ 0x1802A1730
 * Callers:
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 *     sub_1802A3633 @ 0x1802A3633 (sub_1802A3633.c)
 * Callees:
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 */

void __fastcall sub_1802A1730(_QWORD *a1)
{
  *a1 = off_18066BAC0;
  sub_1800C707C((__int64)a1);
  sub_1800C72E8((__int64)a1);
}
