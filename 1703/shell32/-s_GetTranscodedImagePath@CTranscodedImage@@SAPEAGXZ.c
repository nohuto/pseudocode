/*
 * XREFs of ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180025CD8
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180075EC0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180076914 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180078C44 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180443F90 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804442C0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180446F40 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18044B9B0 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x180028200 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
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
