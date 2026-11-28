/*
 * XREFs of ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180045270
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?CaptureWindow@CAnimatedWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180182EF0 (-CaptureWindow@CAnimatedWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::CaptureWindow(CWallpaperWindow *this, struct IAnimatedWallpaper *a2, char a3)
{
  CWallpaperWindow *v3; // rcx

  v3 = (CWallpaperWindow *)((char *)this - 16);
  if ( a2 )
    return CWallpaperWindow::_CaptureWindow(v3, a2);
  else
    return CWallpaperWindow::_CaptureWallpaper(v3, a3);
}
