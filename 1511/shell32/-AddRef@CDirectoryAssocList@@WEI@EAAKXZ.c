/*
 * XREFs of ?AddRef@CDirectoryAssocList@@WEI@EAAKXZ @ 0x1801772C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CDirectoryAssocList::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 72));
}
