/*
 * XREFs of ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18058CB80
 * Callers:
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18058D5F0 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18058D678 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFilePath(PCWSTR pszMore, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  ppszPath = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v4 = -1LL;
  v11 = -1LL;
  v12 = -1LL;
  v5 = SHGetKnownFolderPath(&FOLDERID_SearchHistory, 0x8000u, 0LL, &ppszPath);
  if ( v5 >= 0 )
  {
    v5 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, pszMore);
    if ( v5 >= 0 )
    {
      v5 = StringCchCatW((unsigned __int16 *)pszPathOut, 260LL, (size_t *)L".lnk");
      if ( v5 >= 0 )
      {
        do
          ++v4;
        while ( pszPathOut[v4] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (const unsigned __int16 *)pszPathOut, v4, v9, a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v5;
}
