/*
 * XREFs of ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804BABEC
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1804BAF78 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800936CC (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CActiveDesktop::_ApplyWallpaper(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        char a3,
        unsigned __int16 *a4)
{
  int Error; // ebx
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-248h] BYREF

  v9[0] = 0;
  SHRegGetStringEx(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  Error = SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( Error >= 0 && (int)CWallpaperRenderer::s_SetWallpaperHelper(a4, (~a3 & 0x40 | 0x20u) >> 5) < 0 )
  {
    Error = ResultFromKnownLastError();
    SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", v9);
  }
  return (unsigned int)Error;
}
