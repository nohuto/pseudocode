/*
 * XREFs of sub_18046F394 @ 0x18046F394
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802D5B5C @ 0x1802D5B5C (sub_1802D5B5C.c)
 */

bool __fastcall sub_18046F394(__int64 a1, DirectUI::Element *a2)
{
  char v2; // bl
  struct DirectUI::Element *Root; // rax
  __int64 KeyFocusedElement; // rax
  DirectUI::TouchButton *v6; // rax

  v2 = 0;
  if ( a2 )
  {
    if ( DirectUI::Element::GetKeyWithin(a2) )
    {
      Root = DirectUI::Element::GetRoot(a2);
      if ( sub_1802D5B5C((__int64)Root) )
      {
        KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
        v6 = (DirectUI::TouchButton *)sub_1802AD7D0(KeyFocusedElement);
        if ( v6 )
          return DirectUI::TouchButton::GetHandleEnter(v6);
      }
    }
  }
  return v2;
}
