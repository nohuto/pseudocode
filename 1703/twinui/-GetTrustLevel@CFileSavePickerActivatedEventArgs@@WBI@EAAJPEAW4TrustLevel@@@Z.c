/*
 * XREFs of ?GetTrustLevel@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180134930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 24), a2);
}
