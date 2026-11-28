/*
 * XREFs of ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802ACAFC
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x1802B2340 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802B3650 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall COperationStatusTileRateChart::_IsInUpdatingState(COperationStatusTileRateChart *this)
{
  bool result; // al

  result = 0;
  if ( *((_BYTE *)this + 121) )
  {
    if ( !*((_BYTE *)this + 122) )
      return *((_BYTE *)this + 2021) == 0;
  }
  return result;
}
