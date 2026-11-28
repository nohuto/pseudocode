/*
 * XREFs of ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x18011C190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 32));
}
