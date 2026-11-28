/*
 * XREFs of ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18036AD14
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18036E9C4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

void __fastcall COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded(COperationStatusTileRateChart *this)
{
  if ( !*((_BYTE *)this + 2082) && *((_QWORD *)this + 11) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    *((_BYTE *)this + 2082) = 1;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(this, &OperationManager_EnthusiastMode_TileRateChartProgressStart_Info, *(unsigned int *)this);
  }
}
