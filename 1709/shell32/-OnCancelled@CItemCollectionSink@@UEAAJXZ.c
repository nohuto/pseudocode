/*
 * XREFs of ?OnCancelled@CItemCollectionSink@@UEAAJXZ @ 0x180232F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCollectionSink::OnCancelled(HANDLE *this)
{
  __int64 result; // rax

  SetEvent(this[7]);
  result = 0LL;
  *((_DWORD *)this + 16) = -2147023673;
  return result;
}
