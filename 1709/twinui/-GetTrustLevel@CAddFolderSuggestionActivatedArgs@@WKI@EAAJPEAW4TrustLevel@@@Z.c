/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x180101160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 168), a2);
}
