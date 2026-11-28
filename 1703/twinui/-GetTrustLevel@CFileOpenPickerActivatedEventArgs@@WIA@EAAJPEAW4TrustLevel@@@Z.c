/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180129350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 128), a2);
}
