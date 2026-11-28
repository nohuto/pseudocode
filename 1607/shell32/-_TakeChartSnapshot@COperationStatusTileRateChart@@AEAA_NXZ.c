/*
 * XREFs of ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18034CF74
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167930 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803453E4 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x18034CFD4 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 */

bool __fastcall COperationStatusTileRateChart::_TakeChartSnapshot(HWND *this)
{
  bool v2; // bl
  HDC WindowDC; // rax
  HDC v4; // rsi

  v2 = 0;
  WindowDC = GetWindowDC(this[182]);
  v4 = WindowDC;
  if ( WindowDC )
  {
    v2 = COperationStatusTileRateChart::_TakeChartSnapshotCore((COperationStatusTileRateChart *)this, WindowDC);
    ReleaseDC(this[182], v4);
  }
  return v2;
}
