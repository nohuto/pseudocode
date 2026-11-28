/*
 * XREFs of HDXA_Destroy @ 0x1800B8380
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D750 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x180262400 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4D20 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803B68F4 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D67C4 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     HDXA_DeleteAll @ 0x1800B83A4 (HDXA_DeleteAll.c)
 */

BOOL __fastcall HDXA_Destroy(HDSA hdsa)
{
  BOOL result; // eax

  if ( hdsa )
  {
    HDXA_DeleteAll(hdsa);
    return DSA_Destroy(hdsa);
  }
  return result;
}
