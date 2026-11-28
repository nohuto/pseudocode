/*
 * XREFs of sub_1803B71B8 @ 0x1803B71B8
 * Callers:
 *     sub_1803B7120 @ 0x1803B7120 (sub_1803B7120.c)
 *     sub_1803B7148 @ 0x1803B7148 (sub_1803B7148.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_1803B71B8(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2)
{
  struct DirectUI::Value *RawValue; // rax
  DirectUI::Value *v4; // rbx
  DirectUI::Value *v6; // [rsp+48h] [rbp+20h] BYREF

  RawValue = DirectUI::Element::GetRawValue(a1, a2, 2, 0LL);
  v6 = 0LL;
  v4 = RawValue;
  sub_18021A9A4(&v6);
  v6 = v4;
  LODWORD(v4) = DirectUI::Value::GetElementScaledInt(v4, a1);
  sub_18021A9A4(&v6);
  return (unsigned int)v4;
}
