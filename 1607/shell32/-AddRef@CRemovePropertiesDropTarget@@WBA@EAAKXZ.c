/*
 * XREFs of ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1801B5620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemovePropertiesDropTarget::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 16));
}
