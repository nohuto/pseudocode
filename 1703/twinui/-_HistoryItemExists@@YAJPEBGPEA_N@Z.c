/*
 * XREFs of ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x1804C3010
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x1804C2544 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _HistoryItemExists(const wchar_t *pszIdentity, bool *pfExists)
{
  int FilePath; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+20h] [rbp-28h] BYREF

  *pfExists = 0;
  memset(&spszFilePath, 0, sizeof(spszFilePath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  spszFilePath._cchStringData = -1LL;
  spszFilePath._cchStringDataCapacity = -1LL;
  FilePath = _GetFilePath(pszIdentity, &spszFilePath._pszStringData);
  if ( FilePath >= 0 )
    *pfExists = PathFileExistsW(spszFilePath._pszStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  return (unsigned int)FilePath;
}
