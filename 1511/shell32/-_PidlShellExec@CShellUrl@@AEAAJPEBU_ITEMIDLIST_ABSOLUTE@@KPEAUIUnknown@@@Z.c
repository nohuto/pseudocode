/*
 * XREFs of ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802EE394
 * Callers:
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802ED5B0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     GetUrlSchemeW @ 0x180119F0C (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_PidlShellExec(
        CShellUrl *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IUnknown *a4)
{
  unsigned int v4; // ebx
  const ITEMIDLIST *v9; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v12[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  pExecInfo.cbSize = 0;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v9 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  if ( v9 )
  {
    if ( (SHGetNameAndFlagsW(v9, 0x8000u, v12, 2084, 0LL), v12[0] == 92)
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
  return v4;
}
