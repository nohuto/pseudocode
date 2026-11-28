/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@W7EAAJPEAW4TrustLevel@@@Z @ 0x1801094D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 8), a2);
}
