/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WNA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FD760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 208), a2);
}
