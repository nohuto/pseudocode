/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z @ 0x18012C4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 240), a2);
}
