/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180094D44
 * Callers:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x18000BCF8 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18005A410 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C0F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A24 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A70 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180093FA0 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1802177A0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x180218A00 (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1802A7844 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x18035475C (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803672E4 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x18047BC80 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1804CF354 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 *     s_OnDrawItem @ 0x1804D0304 (s_OnDrawItem.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x180094F54 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v6, -4LL)) )
  {
    v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
    v8 = v7;
  }
  else
  {
    ComputeSystemDPI(&v9, &v10);
    v7 = v9;
    v8 = v10;
  }
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
}
