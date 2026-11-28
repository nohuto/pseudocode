/*
 * XREFs of ?Release@CFileRemovedEventArgs@@W7EAAKXZ @ 0x180135380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileRemovedEventArgs::Release(__int64 a1)
{
  return CFileRemovedEventArgs::Release((CFileUpdateRequestedEventArgs *)(a1 - 8));
}
