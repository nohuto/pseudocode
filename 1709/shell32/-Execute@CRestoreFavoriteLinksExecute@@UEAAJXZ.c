/*
 * XREFs of ?Execute@CRestoreFavoriteLinksExecute@@UEAAJXZ @ 0x180294730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CRestoreFavoriteLinksExecute::Execute(CRestoreFavoriteLinksExecute *this)
{
  return CreateAutolistShortcutsInLinksDirAsync();
}
