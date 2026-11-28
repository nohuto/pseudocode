/*
 * XREFs of ?GetTrustLevel@CFileSavePickerUI@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18012B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerUI::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 40), a2);
}
