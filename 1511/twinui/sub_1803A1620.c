/*
 * XREFs of sub_1803A1620 @ 0x1803A1620
 * Callers:
 *     sub_18039C290 @ 0x18039C290 (sub_18039C290.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803A27E0 @ 0x1803A27E0 (sub_1803A27E0.c)
 *     sub_1803A2A5C @ 0x1803A2A5C (sub_1803A2A5C.c)
 */

void __fastcall sub_1803A1620(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp) )
  {
    v9 = *(_QWORD *)a1;
    LOBYTE(v10) = DirectUI::Value::GetBool(a5);
    (*(void (__fastcall **)(DirectUI::Element *, __int64))(v9 + 400))(a1, v10);
    sub_1803A2A5C(a1);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::ShowKeyFocusProp) )
  {
    v11 = *(_QWORD *)a1;
    LOBYTE(v12) = DirectUI::Element::GetKeyWithin(a1);
    (*(void (__fastcall **)(DirectUI::Element *, __int64))(v11 + 400))(a1, v12);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
  {
    LOBYTE(v13) = DirectUI::Value::GetBool(a5);
    *((_BYTE *)a1 + 495) = v13;
    sub_1803A27E0(a1, v13);
  }
  DirectUI::TouchButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
