/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x180101170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 176), a2);
}
