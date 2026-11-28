/*
 * XREFs of sub_1802DF57C @ 0x1802DF57C
 * Callers:
 *     sub_1802D646C @ 0x1802D646C (sub_1802D646C.c)
 *     sub_1802D8FA0 @ 0x1802D8FA0 (sub_1802D8FA0.c)
 *     sub_1802DC460 @ 0x1802DC460 (sub_1802DC460.c)
 *     sub_1802DF600 @ 0x1802DF600 (sub_1802DF600.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1802DFF50 @ 0x1802DFF50 (sub_1802DFF50.c)
 */

void __fastcall sub_1802DF57C(_QWORD *a1)
{
  *a1 = off_1806711D8;
  sub_1802DFF50(a1, 0LL);
  sub_1800CE624(a1 + 5);
  sub_1800C57DC((__int64)(a1 + 2));
}
