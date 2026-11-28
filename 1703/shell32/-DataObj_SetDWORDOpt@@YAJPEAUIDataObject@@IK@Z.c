/*
 * XREFs of ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180216378
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180198DE8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ??0CDropSource@@QEAA@PEAUIDataObject@@@Z @ 0x18021602C (--0CDropSource@@QEAA@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180216930 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x180216A60 (-QueryContinueDrag@CDropSource@@UEAAJHK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18021786C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180217AC4 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180218060 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180218D98 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802190D0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

__int64 __fastcall DataObj_SetDWORDOpt(struct IDataObject *a1, CLIPFORMAT a2, int a3)
{
  int Src; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
    return 2147942487LL;
  Src = a3;
  return DataObj_SetBlob(a1, a2, &Src, 4uLL);
}
