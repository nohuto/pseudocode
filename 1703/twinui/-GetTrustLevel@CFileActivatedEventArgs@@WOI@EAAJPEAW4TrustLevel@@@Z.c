/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x18012C4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 232), a2);
}
