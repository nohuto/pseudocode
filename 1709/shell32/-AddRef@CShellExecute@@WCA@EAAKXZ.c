/*
 * XREFs of ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x1801168E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 32));
}
