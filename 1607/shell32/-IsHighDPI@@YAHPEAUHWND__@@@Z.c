/*
 * XREFs of ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1804F6CA8
 * Callers:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008659C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z @ 0x180344DD0 (-BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__.c)
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180348710 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH@Z @ 0x180348D6C (-_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH.c)
 *     ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180348F4C (-_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

_BOOL8 __fastcall IsHighDPI(HWND a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  SHComputeDPI(a1, &v2, 0LL);
  return v2 != 96;
}
