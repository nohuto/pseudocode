/*
 * XREFs of ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x180294380
 * Callers:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x180176AC0 (-Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ.c)
 *     ?Release@CDirectoryAssocList@@WEI@EAAKXZ @ 0x180177390 (-Release@CDirectoryAssocList@@WEI@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180179E80 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDirectoryAssocList::Release(CLibraryBaseRibbonCommand *this)
{
  return CLibraryBaseRibbonCommand::Release(this);
}
