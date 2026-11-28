/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FDEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 232), a2);
}
