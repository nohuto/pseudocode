/*
 * XREFs of ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802AC124
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A4894 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x1802B48A4 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802B49CC (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1802B4C7C (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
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
