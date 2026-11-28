/*
 * XREFs of ?GetValue@CAssociationLaunchExecuteCommand@@WFI@EAAJPEAW4AHE_TYPE@@@Z @ 0x18012AE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::GetValue(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 88), a2);
}
