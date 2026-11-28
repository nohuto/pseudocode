/*
 * XREFs of ?SetUndispatchable@CQueueItem@@UEAAJXZ @ 0x1801BDF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQueueItem::SetUndispatchable(CQueueItem *this)
{
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
