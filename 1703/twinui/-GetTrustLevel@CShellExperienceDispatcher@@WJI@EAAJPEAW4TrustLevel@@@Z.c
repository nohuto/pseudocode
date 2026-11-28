/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x180128410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 152), a2);
}
