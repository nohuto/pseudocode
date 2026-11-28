/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@WBDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801E8CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 312), a2);
}
