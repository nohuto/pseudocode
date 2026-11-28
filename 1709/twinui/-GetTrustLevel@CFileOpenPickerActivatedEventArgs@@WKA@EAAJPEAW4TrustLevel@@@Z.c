/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x1801094C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 160), a2);
}
