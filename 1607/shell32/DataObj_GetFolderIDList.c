/*
 * XREFs of DataObj_GetFolderIDList @ 0x1804F1B08
 * Callers:
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180364680 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x18036613C (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803665A0 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180386D50 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DataObj_GetFolderIDList(struct IDataObject *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  int v3; // ebx
  const void *v4; // rcx
  struct tagSTGMEDIUM v6; // [rsp+20h] [rbp-28h] BYREF
  struct _IDA *v7; // [rsp+58h] [rbp+10h] BYREF

  v6.tymed = 0;
  *a2 = 0LL;
  v6.hBitmap = 0LL;
  v6.pUnkForRelease = 0LL;
  v3 = SHGetItemArrayFromDataObj(a1, &v6, &v7);
  if ( v3 >= 0 )
  {
    v3 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + v7->aoffset[0]), a2);
    ReleaseStgMediumHGLOBAL(v4, &v6);
  }
  return (unsigned int)v3;
}
