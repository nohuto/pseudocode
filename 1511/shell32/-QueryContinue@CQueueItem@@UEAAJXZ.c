/*
 * XREFs of ?QueryContinue@CQueueItem@@UEAAJXZ @ 0x18043F9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CQueueItem::QueryContinue(CQueueItem *this)
{
  return *((_BYTE *)this + 8) == 0;
}
