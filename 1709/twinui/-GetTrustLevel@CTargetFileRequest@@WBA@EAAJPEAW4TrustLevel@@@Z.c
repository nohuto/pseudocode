/*
 * XREFs of ?GetTrustLevel@CTargetFileRequest@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FDE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTargetFileRequest::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 16), a2);
}
