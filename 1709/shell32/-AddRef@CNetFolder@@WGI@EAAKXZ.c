/*
 * XREFs of ?AddRef@CNetFolder@@WGI@EAAKXZ @ 0x180116550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 104));
}
