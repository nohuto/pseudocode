/*
 * XREFs of ?GetTrustLevel@CStartExperienceManager@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 32), a2);
}
