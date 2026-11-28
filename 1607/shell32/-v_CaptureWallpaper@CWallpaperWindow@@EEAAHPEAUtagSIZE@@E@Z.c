/*
 * XREFs of ?v_CaptureWallpaper@CWallpaperWindow@@EEAAHPEAUtagSIZE@@E@Z @ 0x18001F940
 * Callers:
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x18001F97C (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::v_CaptureWallpaper(CWallpaperWindow *this, struct tagSIZE *a2)
{
  if ( *((_DWORD *)this + 12) == 2 )
    *((_DWORD *)this + 12) = 0;
  InvalidateRect(*((HWND *)this + 1), 0LL, 1);
  UpdateWindow(*((HWND *)this + 1));
  return 0LL;
}
