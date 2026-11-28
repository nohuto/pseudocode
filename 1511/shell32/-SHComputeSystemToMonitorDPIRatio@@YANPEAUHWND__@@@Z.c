/*
 * XREFs of ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x180507F18
 * Callers:
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x180220DEC (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x18035DA24 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x180469A5C (-_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C81A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800C8248 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

double __fastcall SHComputeSystemToMonitorDPIRatio(HWND a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF
  int v4; // [rsp+48h] [rbp+20h] BYREF

  SHComputeDPI(a1, &v2, &v3);
  ComputeSystemDPI(&v3, &v4);
  return (double)v2 / (double)v3;
}
