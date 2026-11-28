/*
 * XREFs of ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18036A374
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x18018D860 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18004A36C (GetUrlSchemeW.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_PidlShellExec(
        CShellUrl *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IUnknown *a4)
{
  const ITEMIDLIST *v8; // rcx
  unsigned int v9; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[2088]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  v8 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  v9 = 0;
  if ( v8 )
  {
    if ( (SHGetNameAndFlagsW(v8, 0x8000u, v12, 0x824u, 0LL), v12[0] == 92)
      || v12[0] && v12[1] == 58
      || (unsigned int)GetUrlSchemeW(v12) == 9 )
    {
      pExecInfo.lpDirectory = v12;
    }
  }
  pExecInfo.hwnd = (HWND)*((_QWORD *)this + 11);
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 4);
  pExecInfo.lpIDList = a2;
  pExecInfo.cbSize = 112;
  pExecInfo.nShow = 1;
  pExecInfo.hInstApp = (HINSTANCE)a4;
  pExecInfo.fMask = a3 | (a2 != 0LL ? 0xC : 0) | (a4 != 0LL ? 0x8000000 : 0) | 0x400;
  if ( !ShellExecuteExW(&pExecInfo) )
    return GetLastError() != 1223 ? 0x80004005 : 0;
  return v9;
}
