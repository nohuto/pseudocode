/*
 * XREFs of ?AddRef@CFSFolder@@WMA@EAAKXZ @ 0x180179540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 192));
}
