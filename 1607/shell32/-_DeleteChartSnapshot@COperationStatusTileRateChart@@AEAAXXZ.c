/*
 * XREFs of ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x180167488
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180167930 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x18016922C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180345568 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x18034CFD4 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_DeleteChartSnapshot(COperationStatusTileRateChart *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 253);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 253) = 0LL;
  }
}
