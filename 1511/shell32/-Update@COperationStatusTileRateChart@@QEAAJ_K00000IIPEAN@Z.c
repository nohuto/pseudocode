/*
 * XREFs of ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x180362608
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180360AE0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180368ACC (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18036AF58 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x18036DFD4 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18036E9C4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::Update(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned int a8,
        char a9,
        double *a10)
{
  unsigned int v10; // ebx
  unsigned int v13; // [rsp+40h] [rbp-28h]

  v10 = 0;
  a9 = 0;
  COperationStatusTileRateChart::_UpdateRefreshState(this, a2, a3, a4, a5, a6, a7, a8, v13, (bool *)&a9, a10);
  if ( a9 )
  {
    COperationStatusTileRateChart::_UpdatingRefresh(this, 1LL);
  }
  else
  {
    if ( *((_BYTE *)this + 65) || !COperationStatusTileRateChart::_IsVisible(this) )
      return 1;
    COperationStatusTileRateChart::_RefreshCore(this, *((_BYTE *)this + 2021) != 0 ? 2 : 0);
  }
  if ( !a9 )
    return 1;
  return v10;
}
