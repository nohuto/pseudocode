/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z @ 0x18012C4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 256), a2);
}
