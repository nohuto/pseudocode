/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@UEAAPEAUHWND__@@XZ @ 0x180182F10
 * Callers:
 *     ?GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ @ 0x180182F20 (-GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CAnimatedWallpaperWindow::GetWindow(CAnimatedWallpaperWindow *this)
{
  return (HWND)*((_QWORD *)this - 1);
}
