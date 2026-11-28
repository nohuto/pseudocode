/*
 * XREFs of ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x180465CF0
 * Callers:
 *     ?GetLocation@CFolderThumbnail@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x180465A50 (-GetLocation@CFolderThumbnail@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x180223500 (SHGetSetFolderCustomSettings.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x180465F78 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
 */

char __fastcall CFolderThumbnail::NoThumbnail(
        CFolderThumbnail *this,
        const struct tagSIZE *a2,
        const unsigned __int16 *a3,
        char a4)
{
  bool v6; // bl
  int *v7; // r8
  int v8; // esi
  GUID **v9; // r14
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR String2[264]; // [rsp+A0h] [rbp-238h] BYREF

  v6 = 0;
  if ( CFolderThumbnail::UseSingleItem(this) && *v7 < 48 )
    return 1;
  v8 = 0;
  v9 = &off_18069BCF0;
  while ( !v6 )
  {
    if ( (int)SHGetFolderPathEx(*v9, 0LL, 0LL, String2, 260) >= 0 )
      v6 = lstrcmpiW(a3, String2) == 0;
    ++v8;
    v9 += 2;
    if ( (unsigned __int64)v8 >= 8 )
    {
      if ( !v6 && !a4 )
      {
        memset_0(&pfcs, 0, sizeof(pfcs));
        pfcs.dwSize = 104;
        pfcs.pszIconFile = String2;
        pfcs.dwMask = 16;
        pfcs.cchIconFile = 260;
        return SHGetSetFolderCustomSettings(&pfcs, a3, 1u) >= 0;
      }
      return v6;
    }
  }
  return v6;
}
