/*
 * XREFs of ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x180278524
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18027690C (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x180274830 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 */

void __fastcall CCDBurn::_SetExtPageFromPropBag(CCDBurn *this, HWND a2)
{
  HWND Parent; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CCDBurn::_GetExtPageFromPropBag(this, 1, (struct _PSP **)&lParam) >= 0 )
  {
    Parent = GetParent(a2);
    SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, lParam);
    SetWindowLongPtrW(a2, 0, -1LL);
  }
}
