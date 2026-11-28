/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WMA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FCD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 192), a2);
}
