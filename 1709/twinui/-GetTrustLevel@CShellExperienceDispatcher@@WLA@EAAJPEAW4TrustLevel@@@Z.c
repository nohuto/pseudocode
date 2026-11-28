/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FCD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 176), a2);
}
