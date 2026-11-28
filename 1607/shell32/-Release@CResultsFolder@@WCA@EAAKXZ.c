/*
 * XREFs of ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x1801C0540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CResultsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 32));
}
