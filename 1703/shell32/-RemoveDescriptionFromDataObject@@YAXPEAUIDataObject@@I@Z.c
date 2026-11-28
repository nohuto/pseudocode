/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C67E4
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180106918 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x180272FD0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180297DE0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802BBA40 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802EDCD0 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1803B4F20 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9BB8 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, CLIPFORMAT a2)
{
  int Src; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v5[1060]; // [rsp+24h] [rbp-424h] BYREF

  if ( a1 )
  {
    Src = -1;
    memset_0(v5, 0, 0x410uLL);
    DataObj_SetBlob(a1, a2, &Src, 0x414uLL);
  }
}
