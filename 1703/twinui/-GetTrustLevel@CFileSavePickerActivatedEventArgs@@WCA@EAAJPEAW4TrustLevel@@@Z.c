/*
 * XREFs of ?GetTrustLevel@CFileSavePickerActivatedEventArgs@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18012B360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 32), a2);
}
