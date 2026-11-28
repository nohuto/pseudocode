/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800FDEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 144), a2);
}
