/*
 * XREFs of sub_18039706C @ 0x18039706C
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 *     sub_1803978F0 @ 0x1803978F0 (sub_1803978F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039706C(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1801653E0, 2, 0LL);
  DirectUI::Value::GetInt(Value);
  v3 = v2;
  DirectUI::Value::Release(Value);
  return v3;
}
