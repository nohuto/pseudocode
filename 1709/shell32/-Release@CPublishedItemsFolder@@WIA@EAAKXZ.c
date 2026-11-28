/*
 * XREFs of ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801190A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPublishedItemsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 128));
}
