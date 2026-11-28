/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180238EB4
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238878 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180042980 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  int v1; // ebx
  GUID **i; // rdi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
    return 1LL;
  if ( !PathIsUNCServerShareW(pszPath) )
  {
    v1 = 0;
    for ( i = &off_180528078;
          (int)SHGetFolderPathEx(*i, 0x4000LL, 0LL, String1, 260) < 0 || lstrcmpiW(String1, pszPath);
          ++i )
    {
      if ( ++v1 )
        return 1LL;
    }
  }
  return 0LL;
}
