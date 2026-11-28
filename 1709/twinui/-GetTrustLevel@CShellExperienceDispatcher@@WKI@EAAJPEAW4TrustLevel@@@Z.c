/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FCD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 168), a2);
}
