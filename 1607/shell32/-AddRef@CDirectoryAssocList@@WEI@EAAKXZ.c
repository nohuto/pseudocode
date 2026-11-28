/*
 * XREFs of ?AddRef@CDirectoryAssocList@@WEI@EAAKXZ @ 0x1801B5690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDirectoryAssocList::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 72));
}
