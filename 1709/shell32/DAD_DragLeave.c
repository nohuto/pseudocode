/*
 * XREFs of DAD_DragLeave @ 0x18021B240
 * Callers:
 *     ?DragLeave@CRunDlg@@UEAAJXZ @ 0x18022D270 (-DragLeave@CRunDlg@@UEAAJXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022D2A0 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1804BFE20 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804C0010 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x180217180 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( g_pdiDragImages )
    return (int)CDragDropHelper::DragLeave((CIDLDataObj **)g_pdiDragImages + 1) >= 0;
  return v0;
}
