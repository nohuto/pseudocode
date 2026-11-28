/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18012A0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return ModalWindowExperienceOptions::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 8), a2);
}
