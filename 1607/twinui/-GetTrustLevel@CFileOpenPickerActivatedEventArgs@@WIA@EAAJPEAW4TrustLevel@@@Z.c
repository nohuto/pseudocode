/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E7B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 128), a2);
}
