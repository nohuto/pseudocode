/*
 * XREFs of sub_1804D99D0 @ 0x1804D99D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1804DA538 @ 0x1804DA538 (sub_1804DA538.c)
 */

void __fastcall sub_1804D99D0(
        DirectUI::Element **a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  unsigned int v9; // eax
  unsigned int v10; // eax

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp) )
  {
    sub_1804DA538(a1);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
         && DirectUI::Value::GetBool(a5)
         || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp)
         && DirectUI::Value::GetBool(a5)
         && DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)a1)
         || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::ShowKeyFocusProp)
         && DirectUI::Value::GetBool(a5)
         && (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*a1 + 34))(a1) )
  {
    v9 = sub_180140BA4(0x394u);
    DirectUI::Element::SetForegroundColor(a1[47], v9);
    v10 = sub_180140BA4(0x394u);
    DirectUI::Element::SetForegroundColor(a1[48], v10);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp)
         && !DirectUI::Value::GetBool(a5)
         && (!(*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*a1 + 34))(a1)
          || !DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)a1))
         || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp)
         && !DirectUI::Value::GetBool(a5)
         && !DirectUI::Element::GetMouseWithin((DirectUI::Element *)a1) )
  {
    DirectUI::Element::RemoveLocalValue(
      a1[47],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      a1[48],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
  sub_1804D8F50((__int64)a1, a2, a3, a4, a5);
}
