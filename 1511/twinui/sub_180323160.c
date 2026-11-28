/*
 * XREFs of sub_180323160 @ 0x180323160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180323434 @ 0x180323434 (sub_180323434.c)
 *     sub_180323494 @ 0x180323494 (sub_180323494.c)
 *     sub_1805A0030 @ 0x1805A0030 (sub_1805A0030.c)
 */

void __fastcall sub_180323160(
        DirectUI::Element **a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  bool Bool; // al
  unsigned int v13; // eax

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp) )
  {
    LOBYTE(v9) = DirectUI::Value::GetBool(a5);
    sub_180323494(a1, v9);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
  {
    if ( a1[56]
      || (v10 = StrToID(L"MouseHoverVisual"),
          Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10),
          (a1[56] = Descendent) != 0LL) )
    {
      Bool = DirectUI::Value::GetBool(a5);
      DirectUI::Element::SetVisible(a1[56], Bool);
    }
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ContentProp) )
  {
    v13 = sub_1805A0030();
    sub_180323434(a1, v13);
  }
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)a1, a2, a3, a4, a5);
}
