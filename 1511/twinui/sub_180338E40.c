/*
 * XREFs of sub_180338E40 @ 0x180338E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803394B0 @ 0x1803394B0 (sub_1803394B0.c)
 *     sub_1803397D4 @ 0x1803397D4 (sub_1803397D4.c)
 */

void __fastcall sub_180338E40(
        DirectUI::TouchButton *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  __int64 v9; // rdx

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
  {
    sub_1803394B0(a1);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp) )
  {
    LOBYTE(v9) = DirectUI::Value::GetBool(a5);
    sub_1803397D4(a1, v9);
  }
  DirectUI::TouchButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
