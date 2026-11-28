/*
 * XREFs of ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x180135B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CHostedFlyoutHandler::Release(__int64 a1)
{
  return CExpansionExperienceManager::Release((CUpdateFilesResult *)(a1 - 8));
}
