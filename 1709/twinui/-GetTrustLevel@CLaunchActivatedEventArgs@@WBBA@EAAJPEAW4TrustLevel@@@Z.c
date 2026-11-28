/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WBBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FDEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 272), a2);
}
