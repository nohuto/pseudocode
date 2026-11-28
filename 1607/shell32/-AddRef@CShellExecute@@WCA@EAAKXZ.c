/*
 * XREFs of ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x1801B2A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CShellExecute::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 32));
}
