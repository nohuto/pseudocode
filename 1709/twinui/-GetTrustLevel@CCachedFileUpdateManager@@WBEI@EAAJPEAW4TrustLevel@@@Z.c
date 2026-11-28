/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@WBEI@EAAJPEAW4TrustLevel@@@Z @ 0x18010A4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 328), a2);
}
