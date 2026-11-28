/*
 * XREFs of ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168E64
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180168EF8 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall COperationStatusTileRateChart::_IsInUpdatingState(COperationStatusTileRateChart *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 121) )
  {
    if ( !*((_BYTE *)this + 122) )
      return *((_BYTE *)this + 2021) == 0;
  }
  return result;
}
