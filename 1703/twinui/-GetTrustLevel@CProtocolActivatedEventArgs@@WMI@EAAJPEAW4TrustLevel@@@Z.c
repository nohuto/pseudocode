/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x180128D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 200), a2);
}
