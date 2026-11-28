/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerUIInternal@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180134940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIInternal::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 48), a2);
}
