/*
 * XREFs of ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804B8A34
 * Callers:
 *     ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z @ 0x1804B8130 (-GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804B8B10 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804CB63C (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::_GetWallpaperPath(
        CActiveDesktop *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  *a5 = 0;
  if ( SHRegGetStringExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Wallpaper", 2u, a5, a6) < 0 )
    return 1LL;
  else
    return PathExpandEnvStringsWrap(a5, a6);
}
