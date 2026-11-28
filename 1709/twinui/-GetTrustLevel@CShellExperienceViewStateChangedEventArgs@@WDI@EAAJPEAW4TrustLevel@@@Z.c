/*
 * XREFs of ?GetTrustLevel@CShellExperienceViewStateChangedEventArgs@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FCD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::GetTrustLevel(__int64 a1, ProviderOptions *a2)
{
  return CUpdateFilesResult::GetTrustLevel((AppResizeAcc *)(a1 - 56), a2);
}
