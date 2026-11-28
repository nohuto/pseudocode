/*
 * XREFs of ?GetTrustLevel@CSoftLandingExperienceManager@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 48), a2);
}
