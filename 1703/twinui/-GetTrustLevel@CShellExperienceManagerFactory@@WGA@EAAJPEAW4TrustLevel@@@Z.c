/*
 * XREFs of ?GetTrustLevel@CShellExperienceManagerFactory@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x18012F9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceManagerFactory::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 96), a2);
}
