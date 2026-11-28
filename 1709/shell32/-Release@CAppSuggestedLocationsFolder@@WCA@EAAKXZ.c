/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x180118CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppSuggestedLocationsFolder::Release(__int64 a1)
{
  return CControlPanelFolder::Release((CControlPanelFolder *)(a1 - 32));
}
