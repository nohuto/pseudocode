/*
 * XREFs of ?AddRef@CFSFolder@@WLI@EAAKXZ @ 0x180179530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 184));
}
