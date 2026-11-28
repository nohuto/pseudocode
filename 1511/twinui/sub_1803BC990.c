/*
 * XREFs of sub_1803BC990 @ 0x1803BC990
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803BD8BC @ 0x1803BD8BC (sub_1803BD8BC.c)
 *     sub_1803BF1F4 @ 0x1803BF1F4 (sub_1803BF1F4.c)
 */

void __fastcall sub_1803BC990(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v10; // rax
  DirectUI::Element *v11; // rdi
  bool Bool; // al

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp) )
  {
    DirectUI::Value::GetBool(a5);
    Root = DirectUI::Element::GetRoot(a1);
    v10 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
    if ( v10 )
      DirectUI::HWNDElement::ShowFocus(v10);
    sub_1803BD8BC(a1);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
         && (v11 = (DirectUI::Element *)*((_QWORD *)a1 + 72)) != 0LL )
  {
    Bool = DirectUI::Value::GetBool(a5);
    DirectUI::Element::SetVisible(v11, Bool);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::SheetProp)
         && *((_QWORD *)a1 + 58) )
  {
    sub_1803BF1F4(a1);
  }
  DirectUI::TouchButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
