/*
 * XREFs of ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x180434FEC
 * Callers:
 *     ?GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z @ 0x180434770 (-GetWallpaper@CActiveDesktop@@UEAAJPEAGIK@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804350BC (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x18044F8AC (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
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
  if ( SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Wallpaper", 2u, a5, a6) < 0 )
    return 1LL;
  else
    return PathExpandEnvStringsWrap(a5, a6);
}
