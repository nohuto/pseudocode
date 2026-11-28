/*
 * XREFs of sub_180339D40 @ 0x180339D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18033A460 @ 0x18033A460 (sub_18033A460.c)
 *     sub_18033A59C @ 0x18033A59C (sub_18033A59C.c)
 */

void __fastcall sub_180339D40(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  unsigned int v9; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v9 = 0;
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ParentProp)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
  {
    sub_18033A460(a1);
    sub_18033A59C(a1);
  }
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp) )
  {
    if ( DirectUI::Value::GetBool(a5) && !*((_BYTE *)a1 + 377) )
      v9 = 0x80000;
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    SetGadgetStyle(DisplayNode, v9, 0x80000LL);
  }
  DirectUI::TouchButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
