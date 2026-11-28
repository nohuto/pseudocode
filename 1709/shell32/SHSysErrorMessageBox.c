/*
 * XREFs of SHSysErrorMessageBox @ 0x1801EDA54
 * Callers:
 *     _SaveLinkWithElevation @ 0x18019092C (_SaveLinkWithElevation.c)
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18022B4E4 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x180439170 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x1801E8E10 (-_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z.c)
 *     ?_VarArgsFormatMessage@@YAHPEAGIKZZ @ 0x1801E965C (-_VarArgsFormatMessage@@YAHPEAGIKZZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

__int64 __fastcall SHSysErrorMessageBox(HWND hWnd, LPCWSTR lpcTitle, int a3, DWORD a4, PCWSTR pszSrch, UINT fuStyle)
{
  unsigned int v10; // esi
  DWORD v11; // eax
  HINSTANCE v12; // rax
  HINSTANCE v13; // rax
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pszFirst[520]; // [rsp+50h] [rbp-448h] BYREF

  v10 = 2;
  if ( a4 == 317 )
    v11 = _VarArgsFormatMessage(pszFirst, 0x208u, 0x13Du, &c_szNULL, pszSrch, &c_szNULL, &c_szNULL, &c_szNULL);
  else
    v11 = _VarArgsFormatMessage(pszFirst, 0x208u, a4, pszSrch, &c_szNULL, &c_szNULL, &c_szNULL, &c_szNULL);
  hLibModule[0] = 0LL;
  if ( v11
    || (v12 = Shell32Instance::get((Shell32Instance *)hLibModule),
        (unsigned int)_LoadErrMsg(v12, 0x1084u, pszFirst, 520LL, a4)) )
  {
    if ( a3 == 4230 && (!pszSrch || StrStrW(pszFirst, pszSrch)) )
      LOWORD(a3) = 4231;
    v13 = Shell32Instance::get((Shell32Instance *)hLibModule);
    v10 = ShellMessageBoxW(v13, hWnd, (LPCWSTR)(unsigned __int16)a3, lpcTitle, fuStyle, pszFirst, pszSrch);
  }
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v10;
}
