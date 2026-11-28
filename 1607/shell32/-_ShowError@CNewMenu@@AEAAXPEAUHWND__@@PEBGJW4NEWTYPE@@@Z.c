/*
 * XREFs of ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804BC420
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180153E40 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHSysErrorMessageBox @ 0x1802A3FC4 (SHSysErrorMessageBox.c)
 */

__int64 __fastcall CNewMenu::_ShowError(__int64 a1, HWND a2, const WCHAR *a3, int a4, int a5)
{
  unsigned __int16 v5; // di
  UINT v8; // edx
  int v9; // ebx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = a4;
  if ( a4 == -2121658341 )
  {
    v8 = 6486;
    v9 = 6487;
  }
  else if ( a5 == 5 )
  {
    v8 = 6461;
    v9 = 8730;
  }
  else
  {
    v8 = 6479;
    v9 = 8728;
  }
  LoadStringW(g_hinst, v8, Buffer, 260);
  return SHSysErrorMessageBox(a2, Buffer, v9, v5, a3, 0x30u);
}
