/*
 * XREFs of sub_1800C80C8 @ 0x1800C80C8
 * Callers:
 *     sub_180109A7C @ 0x180109A7C (sub_180109A7C.c)
 *     sub_180174F77 @ 0x180174F77 (sub_180174F77.c)
 * Callees:
 *     sub_1800C707C @ 0x1800C707C (sub_1800C707C.c)
 */

void __fastcall sub_1800C80C8(_QWORD *a1)
{
  *a1 = off_1805F18D8;
  sub_1800C707C((__int64)a1);
  sub_1800C72E8((__int64)a1);
}
