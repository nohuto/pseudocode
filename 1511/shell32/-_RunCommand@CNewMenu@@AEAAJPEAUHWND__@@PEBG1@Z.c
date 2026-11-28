/*
 * XREFs of ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1804B4A58
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B4E14 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_ProcessArgs@CNewMenu@@AEAAPEAGPEBGZZ @ 0x1804B49E4 (-_ProcessArgs@CNewMenu@@AEAAPEAGPEBGZZ.c)
 */

__int64 __fastcall CNewMenu::_RunCommand(
        POINT *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v8; // edi
  const WCHAR *ArgsW; // rax
  const unsigned __int16 *v10; // rbx
  PWSTR v11; // rax
  const unsigned __int16 *v12; // r9
  const unsigned __int16 *v13; // r8
  WCHAR *v14; // rbx
  HMONITOR v15; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v19[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  pExecInfo.cbSize = 0;
  v8 = -2147024882;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  SHExpandEnvironmentStringsW(a4, pszPath, 260LL);
  StringCchCopyW((char *)v19, 260LL, (char *)pszPath);
  PathRemoveArgsW(pszPath);
  ArgsW = PathGetArgsW(v19);
  v10 = ArgsW;
  if ( ArgsW )
  {
    v11 = StrStrW(ArgsW, L"%2");
    if ( !v11 || v11[2] == 33 )
    {
      v12 = a2;
      v13 = a3;
    }
    else
    {
      v12 = a3;
      v13 = a2;
    }
    v14 = CNewMenu::_ProcessArgs((CNewMenu *)this, v10, v13, v12, *(_QWORD *)&pExecInfo.cbSize);
    if ( v14 )
    {
      v15 = MonitorFromPoint(this[9], 2u);
      if ( v15 )
      {
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v15;
      }
      pExecInfo.hwnd = (HWND)a2;
      pExecInfo.lpFile = pszPath;
      pExecInfo.lpParameters = v14;
      pExecInfo.nShow = 1;
      pExecInfo.cbSize = 112;
      v8 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
      LocalFree(v14);
    }
  }
  return v8;
}
