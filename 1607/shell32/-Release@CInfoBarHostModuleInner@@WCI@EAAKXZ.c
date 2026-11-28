/*
 * XREFs of ?Release@CInfoBarHostModuleInner@@WCI@EAAKXZ @ 0x1801BCC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarHostModuleInner::Release(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 40), a2);
}
