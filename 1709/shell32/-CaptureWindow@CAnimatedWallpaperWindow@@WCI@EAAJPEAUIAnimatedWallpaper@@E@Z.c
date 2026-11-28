/*
 * XREFs of ?CaptureWindow@CAnimatedWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18011DCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAnimatedWallpaperWindow::CaptureWindow(__int64 a1, struct IAnimatedWallpaper *a2, unsigned __int8 a3)
{
  return CWallpaperWindow::CaptureWindow((CWallpaperWindow *)(a1 - 40), a2, a3);
}
