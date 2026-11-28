/*
 * XREFs of sub_1805489DC @ 0x1805489DC
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_1804AF7B4 @ 0x1804AF7B4 (sub_1804AF7B4.c)
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805489DC(DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v5; // rdi
  unsigned int v6; // ebx

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 0);
  v5 = Graphic;
  if ( Graphic )
  {
    v6 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v5);
  }
  else
  {
    DestroyIcon(a2);
    return (unsigned int)-2147024882;
  }
  return v6;
}
