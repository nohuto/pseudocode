/*
 * XREFs of ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180117010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 16));
}
