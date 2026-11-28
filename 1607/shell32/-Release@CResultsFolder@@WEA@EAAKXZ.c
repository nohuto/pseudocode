/*
 * XREFs of ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1801B6780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CResultsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 64));
}
