/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@WBDI@EAAJPEAW4TrustLevel@@@Z @ 0x180135860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 312), a2);
}
