/*
 * XREFs of ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180257288
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801A13C8 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027FBDC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x18015BDF8 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802851A4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::IsSafeToDrop(struct IUnknown **this, struct IDataObject *a2, int a3)
{
  unsigned int v6; // ebx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF

  v6 = 1;
  if ( (unsigned int)CDefView::_GetFileSystemFolderPath((CDefView *)this, (char *)v8) )
    return (unsigned int)SHIsSafeToDrop(a2, a3, this[69], v8);
  return v6;
}
