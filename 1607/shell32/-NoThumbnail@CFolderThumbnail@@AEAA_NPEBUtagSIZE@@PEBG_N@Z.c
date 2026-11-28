/*
 * XREFs of ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x1804869C4
 * Callers:
 *     ?GetLocation@CFolderThumbnail@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x1804867C0 (-GetLocation@CFolderThumbnail@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x18025EB50 (SHGetSetFolderCustomSettings.c)
 *     ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x180487058 (-UseSingleItem@CFolderThumbnail@@AEAA_NXZ.c)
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
  __int64 *v9; // r14
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR String2[264]; // [rsp+A0h] [rbp-238h] BYREF

  v6 = 0;
  if ( CFolderThumbnail::UseSingleItem(this) && *v7 < 48 )
    return 1;
  if ( (dword_1806C0EB4 & 1) == 0 )
  {
    dword_1806C0EB4 |= 1u;
    qword_1806C0EC0 = (__int64)&FOLDERID_Documents;
    qword_1806C0ED0 = (__int64)&FOLDERID_Music;
    qword_1806C0EE0 = (__int64)&FOLDERID_Pictures;
    dword_1806C0EC8 = 235;
    qword_1806C0EF0 = (__int64)&FOLDERID_Videos;
    dword_1806C0ED8 = 237;
    qword_1806C0F00 = (__int64)&FOLDERID_PublicDocuments;
    dword_1806C0EE8 = 236;
    qword_1806C0F10 = (__int64)&FOLDERID_PublicMusic;
    qword_1806C0F20 = (__int64)&FOLDERID_PublicPictures;
    qword_1806C0F30 = (__int64)&FOLDERID_PublicVideos;
    dword_1806C0EF8 = 238;
    dword_1806C0F08 = 235;
    dword_1806C0F18 = 237;
    dword_1806C0F28 = 236;
    dword_1806C0F38 = 238;
  }
  v8 = 0;
  v9 = &qword_1806C0EC0;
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
