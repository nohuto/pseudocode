/*
 * XREFs of sub_1803A442C @ 0x1803A442C
 * Callers:
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_1803A442C(DirectUI::Value *a1, DirectUI::Element *a2)
{
  bool v3; // al

  DirectUI::Element::IsRTL(a2);
  return DirectUI::Value::GetImage(a1, v3, 1.0);
}
