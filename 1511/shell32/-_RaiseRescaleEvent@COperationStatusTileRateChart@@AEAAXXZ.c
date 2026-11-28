/*
 * XREFs of ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x18036AD5C
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18036E9C4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseRescaleEvent(COperationStatusTileRateChart *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(this, &OperationManager_EnthusiastMode_TileRateChartRescale_Info, *(unsigned int *)this);
}
