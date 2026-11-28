/*
 * XREFs of SHSysErrorMessageBox @ 0x1801EC994
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180229B20 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     _SaveLinkWithElevation @ 0x180400A2C (_SaveLinkWithElevation.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x18043C384 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z @ 0x1801E780C (-_LoadErrMsg@@YAHPEAUHINSTANCE__@@IPEAG_KK@Z.c)
 *     ?_VarArgsFormatMessage@@YAHPEAGIKZZ @ 0x1801E8184 (-_VarArgsFormatMessage@@YAHPEAGIKZZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E81DC (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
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
