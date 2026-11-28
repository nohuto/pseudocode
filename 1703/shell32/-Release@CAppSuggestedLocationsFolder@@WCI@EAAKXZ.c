/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180118700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppSuggestedLocationsFolder::Release(__int64 a1)
{
  return CControlPanelFolder::Release((CControlPanelFolder *)(a1 - 40));
}
