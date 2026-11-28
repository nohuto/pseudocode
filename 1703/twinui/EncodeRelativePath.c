/*
 * XREFs of EncodeRelativePath @ 0x1804ABC48
 * Callers:
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802F5F00 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     _alloca_probe @ 0x180128210 (_alloca_probe.c)
 */

void __fastcall EncodeRelativePath(
        wchar_t *pszEncoded,
        unsigned __int64 prgkfid,
        const _GUID *pszPath,
        const unsigned int a4,
        const wchar_t *cchEncoded)
{
  int v7; // edi
  int v8; // r15d
  unsigned int v9; // ebx
  int v10; // esi
  PWSTR ppszPath; // [rsp+20h] [rbp-10A8h] BYREF
  _GUID v12; // [rsp+28h] [rbp-10A0h] BYREF
  WCHAR pszDest[2088]; // [rsp+40h] [rbp-1088h] BYREF

  v7 = 0;
  v8 = -1;
  StringCchCopyW(pszDest, 0x824uLL, cchEncoded);
  v9 = 0;
  do
  {
    if ( v9 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(&pszPath[v9], 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v10 = PathCommonPrefixW(ppszPath, pszDest, 0LL);
      if ( v10 && v10 == lstrlenW(ppszPath) )
      {
        v8 = v10;
        v7 = 1;
        v12 = pszPath[v9];
      }
      CoTaskMemFree_0(ppszPath);
    }
    ++v9;
  }
  while ( !v7 );
  if ( v7 )
  {
    SHStringFromGUIDW(&v12, pszEncoded, 260LL);
    StringCchCatW(pszEncoded, 0x104uLL, &pszDest[v8]);
  }
  else
  {
    StringCchCopyW(pszEncoded, 0x104uLL, pszDest);
  }
}
