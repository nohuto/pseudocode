/*
 * XREFs of HDXA_Destroy @ 0x1800CC480
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007B7BC (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x1802C2AC0 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447CA0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180449974 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180459BEC (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     HDXA_DeleteAll @ 0x1800CC4A8 (HDXA_DeleteAll.c)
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
