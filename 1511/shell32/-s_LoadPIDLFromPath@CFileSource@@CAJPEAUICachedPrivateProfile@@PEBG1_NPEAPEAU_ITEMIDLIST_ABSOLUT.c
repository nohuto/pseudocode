/*
 * XREFs of ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x18058262C
 * Callers:
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x180582520 (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180582E34 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDLFromPath(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        LPITEMIDLIST *ppidl,
        bool *a6)
{
  int Error; // esi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpSrc; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *ppidl = 0LL;
  if ( a6 )
    *a6 = 1;
  Error = StringCchPrintfW(v14, 64LL, L"%s%s", a3, L"Path");
  if ( Error < 0
    || (Error = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, unsigned __int16 *, _QWORD, int, LPCWSTR *))(*(_QWORD *)a1 + 48LL))(
                  a1,
                  a2,
                  v14,
                  0LL,
                  1,
                  &lpSrc),
        Error < 0) )
  {
    if ( a6 )
      *a6 = 0;
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc, Dst, 0x104u) > 0x104 )
    {
      Error = ResultFromKnownLastError();
    }
    else
    {
      Error = SHCreateItemFromParsingName(Dst, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Error >= 0 )
      {
        if ( a4 )
        {
          Error = GetFilteredShellItem((struct IShellItem *)ppv, (struct IShellItem **)&punk);
          if ( Error >= 0 )
          {
            Error = SHGetIDListFromObject(punk, ppidl);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        else
        {
          Error = SHGetIDListFromObject((IUnknown *)ppv, ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    CoTaskMemFree((LPVOID)lpSrc);
  }
  return (unsigned int)Error;
}
