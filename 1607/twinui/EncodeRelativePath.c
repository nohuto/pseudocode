/*
 * XREFs of EncodeRelativePath @ 0x180576E54
 * Callers:
 *     ?LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z @ 0x1803EC81C (-LocalImageLoader_FireResultETW@@YAXJPEBGI0@Z.c)
 *     ?s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z @ 0x1803ECB20 (-s_FileIsPreviewTileAsset@CLocalImageLoader@@CA_NPEBG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x180402D38 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(char *a1, __int64 a2, __int64 a3, unsigned int a4, unsigned __int16 *a5)
{
  int v8; // edi
  int v9; // r15d
  unsigned int v10; // ebx
  int v11; // esi
  PWSTR ppszPath; // [rsp+20h] [rbp-10B8h] BYREF
  __int128 v14; // [rsp+28h] [rbp-10B0h] BYREF
  WCHAR pszFile2[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v8 = 0;
  v9 = -1;
  StringCchCopyW((char *)pszFile2, 2084LL, (char *)a5);
  v10 = 0;
  do
  {
    if ( v10 >= a4 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)(a3 + 16LL * v10), 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v11 = PathCommonPrefixW(ppszPath, pszFile2, 0LL);
      if ( v11 && v11 == lstrlenW(ppszPath) )
      {
        v9 = v11;
        v8 = 1;
        v14 = *(_OWORD *)(a3 + 16LL * v10);
      }
      CoTaskMemFree_0(ppszPath);
    }
    ++v10;
  }
  while ( !v8 );
  if ( !v8 )
    return StringCchCopyW(a1, 260LL, (char *)pszFile2);
  SHStringFromGUIDW(&v14, a1, 260LL);
  return StringCchCatW((unsigned __int16 *)a1, 260LL, (size_t *)&pszFile2[v9]);
}
