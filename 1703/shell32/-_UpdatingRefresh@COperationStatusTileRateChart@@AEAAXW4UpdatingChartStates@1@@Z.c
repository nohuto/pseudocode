/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802B5A78
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke @ 0x1802A4610 (DirectUI--SimpleTimer--InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1802A9F48 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 * Callees:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C1DE4 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1802AE694 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802AFD50 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802B015C (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802B233C (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802B2380 (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802B23A4 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802B2540 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1802B2A68 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x1802B2B1C (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802B4754 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1802B49AC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x1802B4E20 (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1802B4FF0 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 */

char __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  bool v4; // si
  signed int v5; // ebp
  unsigned __int8 v6; // bp
  int v7; // eax
  __int64 *v8; // rax
  __int64 v9; // rdx
  COperationStatusTileRateChart *v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v12, &v13);
  v4 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)COperationStatusTileRateChart::_RollbackSeries(
                (COperationStatusTileRateChart *)a1,
                *(_DWORD *)(a1 + 76),
                *(_DWORD *)(a1 + 72)) < 0
      || (v5 = *(_DWORD *)(a1 + 76) - 1,
          (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v5) < 0) )
    {
LABEL_16:
      if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
      {
        COperationStatusTileRateChart::_RefreshCore((HWND *)a1, a2 != 1);
        if ( a2 == 1 )
        {
          COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
          if ( v13 )
            COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
          COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
        }
      }
      goto LABEL_21;
    }
    *(_DWORD *)(a1 + 72) = v5;
  }
  if ( v13 || *(double *)(a1 + 2104) > *(double *)(a1 + 56) )
  {
    v6 = 1;
    COperationStatusTileRateChart::_IncreaseScale(a1, 1, *(double *)(a1 + 2104));
    v4 = 1;
  }
  else
  {
    v6 = 0;
  }
  v7 = 1;
  if ( !v6 )
    v7 = a2;
  a2 = v7;
  if ( COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(a1, v7, v6) >= 0 )
    COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(a1, a2);
  if ( a2 == 1 || v4 )
    goto LABEL_16;
LABEL_21:
  v8 = *(__int64 **)(a1 + 2056);
  v9 = *v8;
  if ( !*v8 )
  {
    if ( v4 )
    {
      LOBYTE(v8) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1);
      if ( (_BYTE)v8 )
      {
        LOBYTE(v8) = COperationStatusTileRateChart::_StartUpdatingRefresh(v10);
        return (char)v8;
      }
    }
    if ( !v9 )
      return (char)v8;
  }
  if ( !v4
    || (LOBYTE(v8) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1), !(_BYTE)v8) )
  {
    LOBYTE(v8) = COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)a1);
  }
  return (char)v8;
}
