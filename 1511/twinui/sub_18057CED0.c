/*
 * XREFs of sub_18057CED0 @ 0x18057CED0
 * Callers:
 *     sub_1804D90B0 @ 0x1804D90B0 (sub_1804D90B0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18057CED0(DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  int v3; // eax
  DirectUI::Value *v5; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            0LL);
  v5 = 0LL;
  v2 = Value;
  sub_18021A9A4(&v5);
  v5 = v2;
  DirectUI::Value::GetInt(v2);
  LODWORD(v2) = v3;
  sub_18021A9A4(&v5);
  return (unsigned int)v2;
}
