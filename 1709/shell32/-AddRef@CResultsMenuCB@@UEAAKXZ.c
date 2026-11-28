/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800D2A70
 * Callers:
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x180112DB0 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x180114220 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1801147D0 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x180116610 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802B6B1C (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802B6BC0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
