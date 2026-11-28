/*
 * XREFs of ?Destroy@CWallpaperWindow@@UEAAJXZ @ 0x1804C7FB0
 * Callers:
 *     ?Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ @ 0x180182F00 (-Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::Destroy(HWND *this)
{
  SendMessageW(*(this - 1), 0x10u, 0LL, 0LL);
  return 0LL;
}
