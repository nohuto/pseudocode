/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x180183840
 * Callers:
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180176720 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1801770A0 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CDirectoryAssocList@@WEI@EAAKXZ @ 0x1801772C0 (-AddRef@CDirectoryAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x180179A30 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180308DA8 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x180308EB0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
