/*
 * XREFs of RefreshBrowserLayout @ 0x1802377F0
 * Callers:
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804625CC (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     EnumShellBrowsers @ 0x18047B5F8 (EnumShellBrowsers.c)
 */

__int64 __fastcall RefreshBrowserLayout(IUnknown *a1)
{
  HRESULT v1; // ebx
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
    v1 = EnumShellBrowsers(RunWindowCallback, v3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
