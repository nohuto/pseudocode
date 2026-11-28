/*
 * XREFs of sub_18045FF24 @ 0x18045FF24
 * Callers:
 *     sub_180459890 @ 0x180459890 (sub_180459890.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_18045CEEC @ 0x18045CEEC (sub_18045CEEC.c)
 *     sub_18045F900 @ 0x18045F900 (sub_18045F900.c)
 *     sub_180460058 @ 0x180460058 (sub_180460058.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

char __fastcall sub_18045FF24(__int64 a1, tagMSG *a2)
{
  char v4; // bl
  DirectUI::Element *v5; // rcx
  __int64 KeyFocusedElement; // rax
  DirectUI::TouchButton *v7; // rax
  HWND v8; // rcx

  v4 = 0;
  if ( !sub_18045F900((_QWORD *)a1) )
    return v4;
  if ( (unsigned int)sub_180547AA0(a2) )
    return sub_18045CEEC(a1, (__int64)a2);
  if ( TranslateAcceleratorW(*(HWND *)(a1 + 688), *(HACCEL *)(a1 + 928), a2) )
    return 1;
  if ( a2->message != 256 )
    return v4;
  if ( a2->wParam != 13 )
  {
    if ( a2->wParam != 27 )
      return v4;
    if ( *(_BYTE *)(a1 + 1131) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 128) + 40LL))(a1 + 128);
    }
    else if ( !*(_BYTE *)(a1 + 402) )
    {
      v8 = *(HWND *)(a1 + 688);
      *(_BYTE *)(a1 + 389) = 1;
      PostMessageW(v8, 0x10u, 0LL, 0LL);
    }
    return 1;
  }
  v5 = *(DirectUI::Element **)(a1 + 560);
  if ( !v5 )
    return (unsigned int)sub_180460058(a1, 2LL, a2, 0LL) == 0;
  if ( !DirectUI::Element::GetKeyWithin(v5) )
    return (unsigned int)sub_180460058(a1, 2LL, a2, 0LL) == 0;
  KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
  v7 = (DirectUI::TouchButton *)sub_1802AD7D0(KeyFocusedElement);
  if ( !v7 || !DirectUI::TouchButton::GetHandleEnter(v7) )
    return (unsigned int)sub_180460058(a1, 2LL, a2, 0LL) == 0;
  return v4;
}
