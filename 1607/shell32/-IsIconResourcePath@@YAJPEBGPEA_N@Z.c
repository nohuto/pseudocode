/*
 * XREFs of ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x18014FBFC
 * Callers:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 * Callees:
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x180048368 (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsIconResourcePath(const unsigned __int16 *a1, bool *a2)
{
  HRESULT v3; // edi
  const WCHAR *ExtensionW; // rbp
  unsigned __int64 v5; // rsi
  int v6; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0;
  v3 = SHStrDupW(a1, &ppwsz);
  if ( v3 >= 0 )
  {
    PathParseIconLocationW(ppwsz);
    ExtensionW = PathFindExtensionW(ppwsz);
    if ( !*a2 )
    {
      v5 = 0LL;
      do
      {
        if ( v5 >= 4 )
          break;
        v6 = CompareStringOrdinal(ExtensionW, -1, off_1805B5220[v5++], -1, 1);
        *a2 = v6 == 2;
      }
      while ( v6 != 2 );
      if ( !*a2 && !IsSupportedImageFomatForExtractingIcons(ppwsz) )
      {
        ppv = 0LL;
        v3 = CoCreateInstance(&CLSID_ResourceManagerQueue, 0LL, 1u, &GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b, &ppv);
        if ( v3 >= 0 )
          *a2 = (*(unsigned int (__fastcall **)(LPVOID, LPWSTR))(*(_QWORD *)ppv + 32LL))(ppv, ppwsz) != 0;
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v3;
}
