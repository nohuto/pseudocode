/*
 * XREFs of sub_1804DBC90 @ 0x1804DBC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 */

void __fastcall sub_1804DBC90(
        DirectUI::Element **a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
    && DirectUI::Value::GetBool(a5)
    && !DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)a1) )
  {
    v9 = sub_180140BA4(0x18u);
    DirectUI::Element::SetForegroundColor(a1[45], v9);
    v10 = 24;
LABEL_8:
    v12 = sub_180140BA4(v10);
    DirectUI::Element::SetForegroundColor(a1[46], v12);
    goto LABEL_14;
  }
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    && DirectUI::Value::GetBool(a5) )
  {
    v11 = sub_180140BA4(0x19u);
    DirectUI::Element::SetForegroundColor(a1[45], v11);
    v10 = 25;
    goto LABEL_8;
  }
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
    && !DirectUI::Value::GetBool(a5)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    && !DirectUI::Value::GetBool(a5) )
  {
    DirectUI::Element::RemoveLocalValue(
      a1[45],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      a1[46],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
LABEL_14:
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)a1, a2, a3, a4, a5);
}
