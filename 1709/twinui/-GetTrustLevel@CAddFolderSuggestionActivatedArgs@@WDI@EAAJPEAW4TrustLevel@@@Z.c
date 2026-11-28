/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801094F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 56), a2);
}
