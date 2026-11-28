/*
 * XREFs of RefreshBrowserLayout @ 0x180093130
 * Callers:
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804E14E8 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     EnumShellBrowsers @ 0x1800910A0 (EnumShellBrowsers.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall RefreshBrowserLayout(IUnknown *a1)
{
  int v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v6 = 0;
    v5 = ppidl;
    v3[0] = _RefreshView;
    v3[1] = &v5;
    v1 = EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
