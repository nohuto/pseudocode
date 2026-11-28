/*
 * XREFs of ?OnCancelled@CItemCollectionSink@@UEAAJXZ @ 0x1802DE650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCollectionSink::OnCancelled(HANDLE *this)
{
  __int64 result; // rax

  SetEvent(this[5]);
  result = 0LL;
  *((_DWORD *)this + 12) = -2147023673;
  return result;
}
