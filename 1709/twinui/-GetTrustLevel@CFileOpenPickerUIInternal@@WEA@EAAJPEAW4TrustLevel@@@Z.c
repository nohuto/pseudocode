/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerUIInternal@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180109500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIInternal::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 64), a2);
}
