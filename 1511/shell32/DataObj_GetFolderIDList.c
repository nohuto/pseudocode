/*
 * XREFs of DataObj_GetFolderIDList @ 0x1804F72B0
 * Callers:
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1050 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A5A50 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x1803A7778 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803A7C14 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DataObj_GetFolderIDList(__int64 a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  STGMEDIUM v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v6.tymed = 0;
  *a2 = 0LL;
  v6.hBitmap = 0LL;
  v6.pUnkForRelease = 0LL;
  v3 = SHGetItemArrayFromDataObj(a1, (__int64)&v6, (__int64)&v7);
  if ( v3 >= 0 )
  {
    v3 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)(v7 + *(unsigned int *)(v7 + 4)), a2);
    ReleaseStgMediumHGLOBAL(v4, &v6);
  }
  return (unsigned int)v3;
}
