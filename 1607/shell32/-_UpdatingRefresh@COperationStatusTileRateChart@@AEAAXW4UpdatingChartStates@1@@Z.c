/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_f408353da89df9fae38b94cd649aa00f_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1801920E0 (-DoInvoke@-$InvokeHelper@V_lambda_f408353da89df9fae38b94cd649aa00f_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x180167F2C (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x180167FD0 (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x180168480 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x180168520 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x180168BCC (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168CB0 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168E64 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180168E84 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180169128 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x180169854 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180169CD8 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x18034BF44 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x18034BF8C (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x18034BFB4 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

char __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  char v4; // di
  bool v5; // si
  int v6; // r8d
  __int64 *v7; // rax
  __int64 v8; // rdx
  signed int v9; // r14d
  COperationStatusTileRateChart *v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v12, &v13);
  v4 = 1;
  v5 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( COperationStatusTileRateChart::_RollbackSeries(
           (COperationStatusTileRateChart *)a1,
           *(_DWORD *)(a1 + 76),
           *(_DWORD *)(a1 + 72)) < 0
      || (v9 = *(_DWORD *)(a1 + 76) - 1,
          (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v9) < 0) )
    {
LABEL_8:
      if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
      {
        COperationStatusTileRateChart::_RefreshCore(a1, v4 == 0);
        if ( v4 )
        {
          COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
          if ( v13 )
            COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
          COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
        }
      }
      goto LABEL_9;
    }
    *(_DWORD *)(a1 + 72) = v9;
  }
  if ( v13 || *(double *)(a1 + 2104) > *(double *)(a1 + 56) )
  {
    COperationStatusTileRateChart::_IncreaseScale(a1, 1LL);
    v6 = 1;
    a2 = 1;
    v5 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( (int)COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(a1, a2, v6) >= 0 )
    COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(a1, a2);
  if ( a2 == 1 )
    goto LABEL_8;
  v4 = 0;
  if ( v5 )
    goto LABEL_8;
LABEL_9:
  v7 = *(__int64 **)(a1 + 2056);
  v8 = *v7;
  if ( !*v7 )
  {
    if ( v5 )
    {
      LOBYTE(v7) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1);
      if ( (_BYTE)v7 )
      {
        LOBYTE(v7) = COperationStatusTileRateChart::_StartUpdatingRefresh(v10);
        return (char)v7;
      }
    }
    if ( !v8 )
      return (char)v7;
  }
  if ( !v5
    || (LOBYTE(v7) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1), !(_BYTE)v7) )
  {
    LOBYTE(v7) = COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)a1);
  }
  return (char)v7;
}
