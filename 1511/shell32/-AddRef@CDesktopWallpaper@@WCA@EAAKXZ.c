/*
 * XREFs of ?AddRef@CDesktopWallpaper@@WCA@EAAKXZ @ 0x1801867F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::AddRef(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 32), a2);
}
