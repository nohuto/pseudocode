/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180128CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 176), a2);
}
