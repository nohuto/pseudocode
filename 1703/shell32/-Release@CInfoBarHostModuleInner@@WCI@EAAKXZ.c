/*
 * XREFs of ?Release@CInfoBarHostModuleInner@@WCI@EAAKXZ @ 0x18011ADA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 40), a2);
}
