/*
 * XREFs of ?AddRef@CFSFolder@@WOI@EAAKXZ @ 0x180179590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 232));
}
