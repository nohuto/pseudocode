/*
 * XREFs of ?GetTrustLevel@CJumpViewExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801300C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CJumpViewExperienceManager::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 24), a2);
}
