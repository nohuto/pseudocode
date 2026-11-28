/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E7B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((ModalWindowExperienceOptions *)(a1 - 112), a2);
}
