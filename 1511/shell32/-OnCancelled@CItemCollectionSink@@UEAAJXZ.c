/*
 * XREFs of ?OnCancelled@CItemCollectionSink@@UEAAJXZ @ 0x18027E9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCollectionSink::OnCancelled(HANDLE *this)
{
  SetEvent(this[5]);
  return 0LL;
}
