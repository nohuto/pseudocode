/*
 * XREFs of ?AddRef@CFSFolder@@WKI@EAAKXZ @ 0x180179520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 168));
}
