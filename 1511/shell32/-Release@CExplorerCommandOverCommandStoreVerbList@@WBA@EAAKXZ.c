/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x180176AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExplorerCommandOverCommandStoreVerbList::Release(__int64 a1)
{
  return CDirectoryAssocList::Release((CDirectoryAssocList *)(a1 - 16));
}
