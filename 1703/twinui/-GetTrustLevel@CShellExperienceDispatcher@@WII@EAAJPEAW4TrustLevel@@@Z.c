/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x180128400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 136), a2);
}
