/*
 * XREFs of ?Release@CNetFolder@@WEI@EAAKXZ @ 0x180117520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CNetFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 72));
}
