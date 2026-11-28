/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1801283F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 128), a2);
}
