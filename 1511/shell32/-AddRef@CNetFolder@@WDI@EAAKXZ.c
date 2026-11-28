/*
 * XREFs of ?AddRef@CNetFolder@@WDI@EAAKXZ @ 0x18017BB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 56));
}
