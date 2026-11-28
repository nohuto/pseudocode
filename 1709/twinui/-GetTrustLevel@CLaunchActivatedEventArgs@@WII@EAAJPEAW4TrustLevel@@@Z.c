/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x180100A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 136), a2);
}
