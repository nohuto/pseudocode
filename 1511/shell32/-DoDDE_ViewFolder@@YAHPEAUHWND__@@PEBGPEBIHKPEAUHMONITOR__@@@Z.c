/*
 * XREFs of ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x1804AE1D4
 * Callers:
 *     ?DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804ADA90 (-DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804AE170 (-DDE_ViewFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804AF184 (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DoDDE_ViewFolder(HWND a1, const unsigned __int16 *a2, const unsigned int *a3, int a4)
{
  int v8; // eax
  int v9; // esi
  struct _ITEMIDLIST_ABSOLUTE *PIDLFromDDEArgs; // rdi
  const WCHAR *v11; // rcx
  unsigned int v12; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v16[524]; // [rsp+B4h] [rbp-4Ch] BYREF

  v15 = 0;
  memset_0(v16, 0, 0x208uLL);
  if ( *a3 != 3 )
    return 0LL;
  v8 = StrToIntW(&a2[a3[3]]);
  pv = 0LL;
  v9 = v8;
  PIDLFromDDEArgs = GetPIDLFromDDEArgs(a2, a3, (struct _SHDDEERR *)&v15, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( PIDLFromDDEArgs )
  {
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.cbSize = 112;
    pExecInfo.nShow = v9;
    v11 = L"explore";
    pExecInfo.fMask = 1048613;
    if ( !a4 )
      v11 = L"open";
    pExecInfo.lpIDList = PIDLFromDDEArgs;
    pExecInfo.dwHotKey = 0;
    pExecInfo.hIcon = 0LL;
    pExecInfo.lpVerb = v11;
    pExecInfo.lpClass = L"folder";
    v12 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(PIDLFromDDEArgs);
  }
  else
  {
    if ( v15 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)(unsigned __int16)v15, (LPCWSTR)0x7665, 0x10010u, v16);
    v12 = 0;
  }
  if ( v12 )
    CoTaskMemFree(pv);
  return v12;
}
