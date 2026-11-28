/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18012C4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 144), a2);
}
