/*
 * XREFs of ?_DrawOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HW4DrawOverlayOptions@1@@Z @ 0x180348678
 * Callers:
 *     ?_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x18034B9D4 (-_PaintOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x18034CFD4 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 * Callees:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180348710 (-_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180348CA0 (-_DrawThemeBorder@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 *     ?_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z @ 0x180348FF0 (-_DrawWaterlineAndCaption@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@H@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawOverlay(
        DirectUI::Element **a1,
        const struct tagPAINTSTRUCT *a2,
        int a3,
        int a4)
{
  int v8; // eax
  int cy; // edi
  int v10; // eax
  int v11; // ebx

  DirectUI::Element::GetHeight(a1[1]);
  cy = v8;
  DirectUI::Element::GetWidth(a1[1]);
  v11 = v10;
  COperationStatusTileRateChart::_DrawOverlayFrame((COperationStatusTileRateChart *)a1, a2, a3, v10, cy);
  COperationStatusTileRateChart::_DrawThemeBorder((COperationStatusTileRateChart *)a1, a2, a3, v11, cy);
  if ( a4 != 1 )
    COperationStatusTileRateChart::_DrawWaterlineAndCaption((COperationStatusTileRateChart *)a1, a2, a3);
}
