/*
 * XREFs of ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x180175950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CShellExecute::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 48));
}
