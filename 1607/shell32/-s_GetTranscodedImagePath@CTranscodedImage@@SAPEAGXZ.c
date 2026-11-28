/*
 * XREFs of ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180065CE4
 * Callers:
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180065C90 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800C96CC (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804C4580 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804CB5C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x1800664F4 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 */

unsigned __int16 *__fastcall CTranscodedImage::s_GetTranscodedImagePath(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( !`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath )
    CTranscodedImage::_GetTranscodedImagePath(
      -1,
      &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath,
      a3);
  return &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath;
}
