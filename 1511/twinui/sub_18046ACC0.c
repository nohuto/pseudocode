/*
 * XREFs of sub_18046ACC0 @ 0x18046ACC0
 * Callers:
 *     sub_18046A610 @ 0x18046A610 (sub_18046A610.c)
 *     sub_18046AAE0 @ 0x18046AAE0 (sub_18046AAE0.c)
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_18046A9F0 @ 0x18046A9F0 (sub_18046A9F0.c)
 *     sub_18046E280 @ 0x18046E280 (sub_18046E280.c)
 *     sub_18046EBB8 @ 0x18046EBB8 (sub_18046EBB8.c)
 *     sub_180470F44 @ 0x180470F44 (sub_180470F44.c)
 *     sub_1804762FC @ 0x1804762FC (sub_1804762FC.c)
 */

void __fastcall sub_18046ACC0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 ID; // ax
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bx
  DirectUI::Element *v9; // rcx
  __int64 (*v10)(void); // [rsp+40h] [rbp+18h] BYREF

  sub_18046A9F0(a1, a2, a3);
  if ( *(_DWORD *)(a3 + 20) == 2 && a2 == *(_QWORD *)(a1 + 352) )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
    v10 = DirectUI::TouchButton::Click;
    v7 = ID;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v10) )
    {
      if ( v7 == (unsigned __int16)StrToID(L"UNCBarNavigateButton") )
      {
        sub_18046E280(a1);
      }
      else if ( v7 == (unsigned __int16)StrToID(L"UNCBarPickerCloseButton") )
      {
        sub_180468A04(a1 + 8, (__int64 (__fastcall *)(__int64))sub_18016FBF0);
      }
    }
    return;
  }
  if ( *(_DWORD *)(a3 + 20) == 1 )
  {
    v10 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v10) )
    {
      v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
      if ( v8 != (unsigned __int16)StrToID(L"UNCPath") )
        return;
      v9 = *(DirectUI::Element **)(a1 + 312);
      if ( !v9 || !DirectUI::Element::GetVisible(v9) || ((*(_DWORD *)(a3 + 32) - 12) & 0xFFFFFFFD) != 0 )
        return;
      sub_1804762FC(*(_QWORD *)(a1 + 312));
LABEL_18:
      *(_BYTE *)(a3 + 16) = 1;
      return;
    }
  }
  if ( !*(_DWORD *)(a3 + 20) )
  {
    if ( *(_UNKNOWN **)(a3 + 8) != off_18075D978 )
      return;
    sub_18046EBB8(a1, a3);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a3 + 20) == 4 && a2 == *(_QWORD *)(a1 + 352) && *(_UNKNOWN **)(a3 + 8) == off_18075DEE8 )
    sub_180470F44(a1);
}
