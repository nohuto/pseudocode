/*
 * XREFs of RemoveDescriptionFromDataObject @ 0x1804F7614
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1802D1DF0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802E5EF0 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802E7820 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1803957B0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x180447EC0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x1805583A8 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 */

__int64 __fastcall RemoveDescriptionFromDataObject(CIDLDataObj *a1, CLIPFORMAT a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v6[1060]; // [rsp+24h] [rbp-424h] BYREF

  if ( a1 )
  {
    v5 = -1;
    memset_0(v6, 0, 0x410uLL);
    return DataObj_SetBlob(a1, a2, &v5, 0x414u);
  }
  return result;
}
