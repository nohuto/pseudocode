/*
 * XREFs of ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18021A648
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802AEDF4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x1802B6714 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 */

__int64 __fastcall CDefView::IsSafeToDrop(struct IUnknown **this, struct IDataObject *a2, unsigned int a3)
{
  unsigned int v6; // ebx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  v6 = 1;
  if ( CDefView::_GetFileSystemFolderPath((CDefView *)this, v8, a3) )
    return (unsigned int)SHIsSafeToDrop(a2, a3, this[69], v8);
  return v6;
}
