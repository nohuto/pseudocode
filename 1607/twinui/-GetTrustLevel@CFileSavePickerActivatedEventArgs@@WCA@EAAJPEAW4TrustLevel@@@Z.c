/*
 * XREFs of ?GetTrustLevel@CFileSavePickerActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1801D9CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 32), a2);
}
