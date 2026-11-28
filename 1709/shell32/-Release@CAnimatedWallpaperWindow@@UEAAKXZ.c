/*
 * XREFs of ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x18044EE50
 * Callers:
 *     ?Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ @ 0x18011DD10 (-Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18011DD20 (-Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAnimatedWallpaperWindow::Release(CAnimatedWallpaperWindow *this)
{
  return CWallpaperWindow::Release(this);
}
