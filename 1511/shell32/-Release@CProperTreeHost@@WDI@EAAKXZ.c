/*
 * XREFs of ?Release@CProperTreeHost@@WDI@EAAKXZ @ 0x18017FBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 56), a2);
}
