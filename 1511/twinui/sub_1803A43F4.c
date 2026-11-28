/*
 * XREFs of sub_1803A43F4 @ 0x1803A43F4
 * Callers:
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 *     sub_1803A86AC @ 0x1803A86AC (sub_1803A86AC.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 * Callees:
 *     <none>
 */

const struct tagRECT *__fastcall sub_1803A43F4(DirectUI::Element *a1, DirectUI::Value **a2)
{
  DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1801658F0, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetRect(Value);
}
