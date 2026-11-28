/*
 * XREFs of ?Release@CProperTreeHost@@WEA@EAAKXZ @ 0x18011B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 64), a2);
}
