/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180128CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 64), a2);
}
