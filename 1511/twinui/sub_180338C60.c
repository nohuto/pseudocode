/*
 * XREFs of sub_180338C60 @ 0x180338C60
 * Callers:
 *     sub_180339730 @ 0x180339730 (sub_180339730.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180338C60(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180164110, 2, 0LL);
  DirectUI::Value::GetInt(Value);
  v3 = v2;
  DirectUI::Value::Release(Value);
  return v3;
}
