/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WBDA@EAAJPEAW4TrustLevel@@@Z @ 0x180101150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 304), a2);
}
