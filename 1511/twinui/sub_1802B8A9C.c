/*
 * XREFs of sub_1802B8A9C @ 0x1802B8A9C
 * Callers:
 *     sub_1802B89F0 @ 0x1802B89F0 (sub_1802B89F0.c)
 *     sub_1802B8AF0 @ 0x1802B8AF0 (sub_1802B8AF0.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1802B8A9C(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  struct DirectUI::Element *Element; // rbx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180162370, 2, 0LL);
  Element = DirectUI::Value::GetElement(Value);
  DirectUI::Value::Release(Value);
  return Element;
}
