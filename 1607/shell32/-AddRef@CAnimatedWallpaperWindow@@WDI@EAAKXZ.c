/*
 * XREFs of ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x1801B4400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAnimatedWallpaperWindow::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 56));
}
