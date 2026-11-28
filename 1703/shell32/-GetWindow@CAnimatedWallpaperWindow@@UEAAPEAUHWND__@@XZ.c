/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@UEAAPEAUHWND__@@XZ @ 0x1800D6F70
 * Callers:
 *     ?GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ @ 0x18011D510 (-GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CAnimatedWallpaperWindow::GetWindow(CAnimatedWallpaperWindow *this)
{
  return (HWND)*((_QWORD *)this - 1);
}
