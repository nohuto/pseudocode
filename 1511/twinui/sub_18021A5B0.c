/*
 * XREFs of sub_18021A5B0 @ 0x18021A5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 */

void __fastcall sub_18021A5B0(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  const wchar_t *v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rsi
  bool MouseFocused; // bl
  bool Pressed; // al
  __int64 v14; // rcx
  unsigned int v15; // eax
  bool Bool; // al
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseFocusedProp) )
  {
    v9 = L"eDownloading";
    if ( !*((_DWORD *)a1 + 96) )
      v9 = L"eProvider";
    v10 = StrToID(v9);
    Descendent = DirectUI::Element::FindDescendent(a1, v10);
    if ( Descendent )
    {
      MouseFocused = DirectUI::Element::GetMouseFocused(a1);
      Pressed = DirectUI::TouchButton::GetPressed(a1);
      if ( !MouseFocused || (v14 = 20351LL, Pressed) )
        v14 = 20342LL;
      v15 = ColorFromEnumI(v14);
      DirectUI::Element::SetForegroundColor(Descendent, v15);
    }
    if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
    {
      v17[0] = 0LL;
      Bool = DirectUI::Value::GetBool(a5);
      sub_18021B314((unsigned int)v17, (_DWORD)a1, 5 - Bool, 0, 0LL);
      sub_1801F49F0(v17);
    }
  }
  DirectUI::TouchButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
