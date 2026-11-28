/*
 * XREFs of ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180078F88 (Def_ArePasteEffectsAvailable.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18008FEB8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1801795E0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     GetClipFormatFlags @ 0x18017A368 (GetClipFormatFlags.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18017D354 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180195A54 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     SimulateDropWithPasteSucceeded @ 0x180196784 (SimulateDropWithPasteSucceeded.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1802851A4 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     DeleteItemsInDataObject @ 0x1802A0EF4 (DeleteItemsInDataObject.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802C62F0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802C7B14 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802C8CA0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180339F80 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803527C0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18035432C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     DataObj_SaveToFile @ 0x180449A98 (DataObj_SaveToFile.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B398 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805165B0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x18017A1C0 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 */

__int64 __fastcall DataObj_GetDWORD(struct IDataObject *a1, unsigned int a2, unsigned int a3)
{
  int Blob; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+48h] [rbp+20h] BYREF

  Blob = DataObj_GetBlob(a1, a2, &v7, 4u);
  v5 = v7;
  if ( Blob < 0 )
    return a3;
  return v5;
}
