/*
 * XREFs of sub_18033A59C @ 0x18033A59C
 * Callers:
 *     sub_180339D40 @ 0x180339D40 (sub_180339D40.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_18033A430 @ 0x18033A430 (sub_18033A430.c)
 */

int __fastcall sub_18033A59C(DirectUI::Element *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // ebx
  DirectUI::Element *v4; // rax
  const struct DirectUI::PropertyInfo *v6; // rbx
  DirectUI::Element *v7; // rax

  if ( DirectUI::TouchButton::GetPressed(a1) )
  {
    v2 = 25;
LABEL_5:
    v3 = sub_180140BA4(v2);
    v4 = sub_18033A430(a1);
    return DirectUI::Element::SetForegroundColor(v4, v3);
  }
  if ( DirectUI::Element::GetMouseWithin(a1) )
  {
    v2 = 24;
    goto LABEL_5;
  }
  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ForegroundProp();
  v7 = sub_18033A430(a1);
  return DirectUI::Element::RemoveLocalValue(v7, v6);
}
