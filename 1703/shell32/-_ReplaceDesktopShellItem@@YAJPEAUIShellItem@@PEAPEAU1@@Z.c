/*
 * XREFs of ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180226680
 * Callers:
 *     ?GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18021FD48 (-GetRealLocation@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _ReplaceDesktopShellItem(IUnknown *a1, struct IShellItem **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  int v5; // edx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    if ( !ppidl || (v5 = 0, !ppidl->mkid.cb) )
      v5 = 1;
    v3 = v5 == 0 ? 0x80004005 : 0;
    if ( v5 )
    {
      v6 = SHGetKnownFolderItem(
             &FOLDERID_Desktop,
             KF_FLAG_NO_ALIAS,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)a2);
      v4 = ppidl;
      v3 = v6;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)v3;
}
