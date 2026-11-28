/*
 * XREFs of ?GetValue@CAssociationLaunchExecuteCommand@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x1800FD740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::GetValue(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 96), a2);
}
