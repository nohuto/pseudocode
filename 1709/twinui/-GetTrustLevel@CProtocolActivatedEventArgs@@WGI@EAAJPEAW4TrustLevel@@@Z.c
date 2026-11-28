/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FD750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 104), a2);
}
