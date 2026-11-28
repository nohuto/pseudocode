/*
 * XREFs of ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A023C
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18049EB00 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFTAssocInfo::_GetAppIcon(CFTAssocInfo *this, __int64 a2, int *a3)
{
  HRESULT v5; // esi
  UINT v6; // r9d
  HICON hIcon; // rcx
  CLSID clsid; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+310h] [rbp+210h]
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF

  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  v5 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           (char *)this + 576,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v12 = 260;
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, 2LL);
      if ( v5 >= 0 )
      {
        psfi.hIcon = 0LL;
        memset_0(&psfi.iIcon, 0, 0x2B0uLL);
        if ( SHGetFileInfoW_0(pszPath, 0x80u, &psfi, v6, 0x111u) )
        {
          hIcon = psfi.hIcon;
          *a3 = psfi.iIcon;
          DestroyIcon(hIcon);
          v5 = 0;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
