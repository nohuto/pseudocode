/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x1801B9460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppSuggestedLocationsFolder::Release(__int64 a1)
{
  return CNetFolder::Release((CNetFolder *)(a1 - 40));
}
