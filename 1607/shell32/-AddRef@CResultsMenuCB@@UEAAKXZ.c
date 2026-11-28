/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1801B5470
 * Callers:
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1801B5620 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CDirectoryAssocList@@WEI@EAAKXZ @ 0x1801B5690 (-AddRef@CDirectoryAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x1801B6820 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1801B7030 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x18034F5C4 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x18034F66C (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
