/*
 * XREFs of ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180065C90
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C9B7C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC1E8 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C4900 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x180065CE4 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 */

bool __fastcall CWallpaperRenderer::s_IsInternalFile(const unsigned __int16 *a1)
{
  const unsigned __int16 *TranscodedImagePath; // rax

  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  return CMemoryCachedImage::IsSameFile(a1, TranscodedImagePath);
}
