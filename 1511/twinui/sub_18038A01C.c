/*
 * XREFs of sub_18038A01C @ 0x18038A01C
 * Callers:
 *     sub_18038A140 @ 0x18038A140 (sub_18038A140.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_18038A01C(__int64 a1)
{
  *(_QWORD *)a1 = &off_18067C918;
  *(_QWORD *)(a1 + 8) = off_18067CA38;
  sub_1800E4E50((void **)(a1 + 224));
  sub_1800C57DC(a1 + 152);
  sub_1800C57DC(a1 + 128);
  sub_1800C57DC(a1 + 104);
  sub_1800C57DC(a1 + 80);
  sub_1800C57DC(a1 + 56);
  sub_1800CE624((__int64 *)(a1 + 48));
  sub_1800D9E60((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
