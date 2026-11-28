/*
 * XREFs of ?GetTrustLevel@CJumpViewExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E2600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CJumpViewExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 24), a2);
}
