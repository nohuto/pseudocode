/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C81A0
 * Callers:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C80C8 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C812C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     sub_180160D08 @ 0x180160D08 (sub_180160D08.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1803929C4 (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803D2FC8 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x180507EF0 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x180507F18 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z @ 0x180507F60 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180507FEC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1805CEBAC (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800C8248 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&stru_18070CC38, sub_1800DAE20, 0LL, 0LL)
    && a1
    && (unsigned __int8)((__int64 (__fastcall *)(HWND))qword_18070CC30)(a1) )
  {
    v6 = ((__int64 (__fastcall *)(HWND))qword_18070CC18)(a1);
    v7 = v6;
  }
  else
  {
    ComputeSystemDPI(&v8, &v9);
    v6 = v8;
    v7 = v9;
  }
  if ( a2 )
    *a2 = v6;
  if ( a3 )
    *a3 = v7;
}
