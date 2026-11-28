/*
 * XREFs of HDXA_Destroy @ 0x180081CF4
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x180049E6C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18025F650 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803BAD84 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D9720 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     HDXA_DeleteAll @ 0x180081D18 (HDXA_DeleteAll.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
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
