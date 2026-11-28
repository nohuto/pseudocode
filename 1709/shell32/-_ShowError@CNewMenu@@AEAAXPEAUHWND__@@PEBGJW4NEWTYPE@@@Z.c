/*
 * XREFs of ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x180439170
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180433F10 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHSysErrorMessageBox @ 0x1801EDA54 (SHSysErrorMessageBox.c)
 */

__int64 __fastcall CNewMenu::_ShowError(__int64 a1, HWND a2, const WCHAR *a3, unsigned __int16 a4, int a5)
{
  UINT v6; // edx
  int v9; // r8d
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = 6479;
  if ( a5 == 5 )
    v6 = 6461;
  LoadStringW(g_hinst, v6, Buffer, 260);
  v9 = 8728;
  if ( a5 == 5 )
    v9 = 8730;
  return SHSysErrorMessageBox(a2, Buffer, v9, a4, a3, 0x30u);
}
