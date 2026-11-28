/*
 * XREFs of ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x1804C3F08
 * Callers:
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x1804C3E14 (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1804C4700 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDLFromPath(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        LPITEMIDLIST *ppidl,
        bool *a6)
{
  int Error; // ebx
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpSrc[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v14[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Dst[264]; // [rsp+E0h] [rbp-20h] BYREF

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
                  lpSrc),
        Error < 0) )
  {
    if ( a6 )
      *a6 = 0;
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u) > 0x104 )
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
    CoTaskMemFree((LPVOID)lpSrc[0]);
  }
  return (unsigned int)Error;
}
