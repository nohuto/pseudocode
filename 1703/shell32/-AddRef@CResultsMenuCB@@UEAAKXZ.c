/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800D4E40
 * Callers:
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x180114FA0 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x180115800 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180116F10 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x18011D650 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802B8A0C (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802B8AB0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
