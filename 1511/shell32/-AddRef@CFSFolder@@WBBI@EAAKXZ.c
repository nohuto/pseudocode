/*
 * XREFs of ?AddRef@CFSFolder@@WBBI@EAAKXZ @ 0x1801794B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 280));
}
