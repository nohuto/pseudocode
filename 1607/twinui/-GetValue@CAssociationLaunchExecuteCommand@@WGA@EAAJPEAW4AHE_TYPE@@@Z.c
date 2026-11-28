/*
 * XREFs of ?GetValue@CAssociationLaunchExecuteCommand@@WGA@EAAJPEAW4AHE_TYPE@@@Z @ 0x1801DD040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::GetValue(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 96), a2);
}
