/*
 * XREFs of ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x18036AD84
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18036E9C4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseUpdateEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(this, &OperationManager_EnthusiastMode_TileRateChartUpdate_Info, *(unsigned int *)this);
}
