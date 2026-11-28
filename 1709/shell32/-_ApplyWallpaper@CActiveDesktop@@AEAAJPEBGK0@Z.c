/*
 * XREFs of ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x180431D3C
 * Callers:
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1804320A4 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x18008D40C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A52A0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CActiveDesktop::_ApplyWallpaper(
        CActiveDesktop *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4)
{
  int Error; // edi
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-248h] BYREF

  v9[0] = 0;
  SHRegGetStringEx(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  Error = SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( Error >= 0 && (int)CWallpaperRenderer::s_SetWallpaperHelper(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1u) < 0 )
  {
    Error = ResultFromKnownLastError();
    SHRegSetString(HKEY_CURRENT_USER, a2, L"WallpaperSource", (BYTE *)v9);
  }
  return (unsigned int)Error;
}
