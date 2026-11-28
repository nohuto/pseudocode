/*
 * XREFs of ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x18044C870
 * Callers:
 *     ?Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ @ 0x18011D530 (-Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18011D540 (-Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAnimatedWallpaperWindow::Release(CAnimatedWallpaperWindow *this)
{
  return CWallpaperWindow::Release(this);
}
