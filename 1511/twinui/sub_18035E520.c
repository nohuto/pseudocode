/*
 * XREFs of sub_18035E520 @ 0x18035E520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 */

void __fastcall sub_18035E520(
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
  unsigned int v13; // eax

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
    && DirectUI::Value::GetBool(a5)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp)
    && (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*a1 + 34))(a1)
    && !DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)a1) )
  {
    v9 = sub_180140BA4(0x394u);
    DirectUI::Element::SetForegroundColor(a1[45], v9);
    v10 = 916;
LABEL_17:
    v13 = sub_180140BA4(v10);
    DirectUI::Element::SetForegroundColor(a1[46], v13);
    goto LABEL_18;
  }
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    && DirectUI::Value::GetBool(a5) )
  {
    v11 = sub_180140BA4(0xFFu);
    DirectUI::Element::SetForegroundColor(a1[45], v11);
    v10 = 46;
    goto LABEL_17;
  }
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
    && !DirectUI::Value::GetBool(a5)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp)
    && !(*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*a1 + 34))(a1)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    && !DirectUI::Value::GetBool(a5) )
  {
    v12 = sub_180140BA4(0x154u);
    DirectUI::Element::SetForegroundColor(a1[45], v12);
    v10 = 341;
    goto LABEL_17;
  }
LABEL_18:
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)a1, a2, a3, a4, a5);
}
