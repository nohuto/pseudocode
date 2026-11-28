/*
 * XREFs of ?GetTrustLevel@CSoftLandingExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180104C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 48), a2);
}
