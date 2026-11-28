/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FD710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 72), a2);
}
