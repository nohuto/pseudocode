/*
 * XREFs of ?AddRef@CNetFolder@@WFI@EAAKXZ @ 0x180115E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 88));
}
