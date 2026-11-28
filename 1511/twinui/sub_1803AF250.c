/*
 * XREFs of sub_1803AF250 @ 0x1803AF250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803B06F0 @ 0x1803B06F0 (sub_1803B06F0.c)
 *     sub_1803B0B88 @ 0x1803B0B88 (sub_1803B0B88.c)
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 */

void __fastcall sub_1803AF250(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  struct DirectUI::Element *v9; // rbx
  bool Bool; // bl

  if ( !sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp) )
  {
    if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
    {
      if ( !qword_18075D858 )
        goto LABEL_12;
      v9 = *(struct DirectUI::Element **)(a1 + 552);
      if ( DirectUI::Element::GetParent((DirectUI::Element *)qword_18075D858) != v9 || DirectUI::Value::GetBool(a5) )
        goto LABEL_12;
      *(_BYTE *)(a1 + 754) = 0;
    }
    else
    {
      if ( !sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::SelectedProp) )
        goto LABEL_12;
      Bool = DirectUI::Value::GetBool(a4);
      if ( DirectUI::Value::GetBool(a5) == Bool )
        goto LABEL_12;
    }
    sub_1803B0B88(a1);
    goto LABEL_12;
  }
  *(_BYTE *)(a1 + 753) = 0;
  DirectUI::Value::GetBool(a5);
  sub_1803B06F0(a1);
  if ( !*(_BYTE *)(a1 + 755) )
  {
    *(_BYTE *)(a1 + 755) = 1;
    sub_1803B0F08(a1);
  }
LABEL_12:
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)a1, a2, a3, a4, a5);
}
