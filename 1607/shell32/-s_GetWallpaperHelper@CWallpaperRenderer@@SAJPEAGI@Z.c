/*
 * XREFs of ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18008F220
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800C9B7C (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800CC1E8 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800CD904 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x1804C4580 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804C4900 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x1804C4AC0 (-GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1804C88D4 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CWallpaperRenderer::s_GetWallpaperHelper(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _BYTE pvParam[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  *a1 = 0;
  memset_0(pvParam, 0, 0x208uLL);
  if ( !SystemParametersInfoW(0x73u, 0x104u, pvParam, 0)
    || !(unsigned int)SHExpandEnvironmentStringsW(pvParam, a1, 260LL) )
  {
    return (unsigned int)ResultFromKnownLastError(v3);
  }
  return v2;
}
