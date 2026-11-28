/*
 * XREFs of ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803648C0
 * Callers:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18035D078 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z @ 0x18036D7A4 (-_TakeChartSnapshotCore@COperationStatusTileRateChart@@AEAA_NPEAUHDC__@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x18036D8D4 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x18036DB8C (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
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
