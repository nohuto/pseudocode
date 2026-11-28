/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z @ 0x1800FD770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 216), a2);
}
