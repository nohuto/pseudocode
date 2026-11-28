/*
 * XREFs of ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18058D5F0
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18058C7C4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x18058CB80 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _HistoryItemExists(PCWSTR pszMore, bool *a2)
{
  int FilePath; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0;
  pszPath = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v7 = -1LL;
  v8 = -1LL;
  FilePath = _GetFilePath(pszMore, (unsigned __int16 **)&pszPath);
  if ( FilePath >= 0 )
    *a2 = PathFileExistsW(pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)FilePath;
}
