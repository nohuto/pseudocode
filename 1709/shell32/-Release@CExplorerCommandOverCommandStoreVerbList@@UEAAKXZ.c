/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1801A4F90
 * Callers:
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x180112E50 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x180114B20 (-Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180117720 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CExplorerCommandOverCommandStoreVerbList::Release(
        CExplorerCommandOverCommandStoreVerbList *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
