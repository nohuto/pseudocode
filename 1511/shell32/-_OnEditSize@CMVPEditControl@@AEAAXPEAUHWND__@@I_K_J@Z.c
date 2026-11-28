/*
 * XREFs of ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z @ 0x18039D6A4
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039ABE4 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMVPEditControl::_OnEditSize(CMVPEditControl *this, HWND a2)
{
  LONG WindowLongW; // eax
  LONG v5; // r8d
  LPARAM lParam; // [rsp+40h] [rbp-18h] BYREF

  WindowLongW = GetWindowLongW(a2, -16);
  if ( (*((_BYTE *)this + 705) & 2) != 0 )
    v5 = WindowLongW & 0xEFFFFF3B | 0x10000044;
  else
    v5 = WindowLongW & 0xEFFFFF3B | 0x10000080;
  if ( v5 != WindowLongW )
  {
    SetWindowLongW(a2, -16, v5);
    SetWindowPos(a2, 0LL, 0, 0, 0, 0, 0x37u);
    lParam = 0LL;
    SendMessageW(a2, 0x4DEu, 0LL, (LPARAM)&lParam);
    SendMessageW(a2, 0xB7u, 0LL, 0LL);
  }
}
