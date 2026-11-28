/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1802B9640
 * Callers:
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x180115020 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x180116620 (-Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180116630 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
