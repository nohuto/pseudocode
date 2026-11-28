/*
 * XREFs of ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAGK@Z @ 0x1804879A0
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180487B50 (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x1803843F4 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromDesktopINI(
        CFolderThumbnail *this,
        const unsigned __int16 *a2,
        char *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v8; // [rsp+28h] [rbp-460h]
  WCHAR pszMore[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR pszPathOut[264]; // [rsp+250h] [rbp-238h] BYREF

  v5 = -2147467259;
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"desktop.ini") >= 0 )
  {
    LODWORD(v8) = 260;
    if ( (int)SHGetPrivateProfileString(
                (__int64)L".ShellClassInfo",
                (__int64)L"Logo",
                0LL,
                v6,
                (__int64)pszMore,
                v8,
                (__int64)pszPathOut) >= 0
      && PathCchCombine(pszMore, 0x104uLL, a2, pszMore) >= 0 )
    {
      return (unsigned int)StringCchCopyW(a3, 260LL, (char *)pszMore);
    }
  }
  return v5;
}
