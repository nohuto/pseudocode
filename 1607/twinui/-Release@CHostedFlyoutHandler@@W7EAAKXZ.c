/*
 * XREFs of ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x1801E2C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CHostedFlyoutHandler::Release(__int64 a1)
{
  return CExpansionExperienceManager::Release((CExpansionExperienceManager *)(a1 - 8));
}
