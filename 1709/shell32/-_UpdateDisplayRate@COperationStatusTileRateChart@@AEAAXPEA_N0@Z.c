/*
 * XREFs of ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1802B1EB0
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1802B3650 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x1802A9B1C (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x1802B1D90 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z @ 0x1802B2608 (-_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1802B3574 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateDisplayRate(
        COperationStatusTileRateChart *this,
        bool *a2,
        bool *a3)
{
  double v3; // xmm1_8
  double v7; // xmm1_8
  double updated; // xmm0_8
  double v9; // xmm1_8
  unsigned int v10; // r8d
  COperationStatusTileRateChartAccessibilityHelper *v11; // rcx
  unsigned int v12; // edx
  double v13; // xmm3_8

  v3 = *((double *)this + 16);
  *a2 = 0;
  *a3 = 0;
  if ( v3 > 0.0 )
  {
    COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded((CPhysicsSmoother **)this, v3);
    v7 = *((double *)this + 16);
    *((_QWORD *)this + 18) = *((_QWORD *)this + 17);
    updated = COperationStatusTileRateChart::_UpdateWaterlineState(this, v7);
    v9 = *((double *)this + 18);
    *((double *)this + 17) = updated;
    *a2 = v9 != updated;
    COperationStatusTileRateChart::_UpdateRescalingState(this, a3);
    v10 = *((_DWORD *)this + 29);
    v11 = (COperationStatusTileRateChart *)((char *)this + 880);
    v12 = *((_DWORD *)this + 28);
    v13 = *((double *)this + 17);
    if ( v12 <= v10 && v10 && v13 >= 0.0 && *(_QWORD *)v11 && *((_DWORD *)this + 222) && !*((_DWORD *)this + 224) )
    {
      if ( *((_DWORD *)this + 223) )
        COperationStatusTileRateChartAccessibilityHelper::_UpdateCore(v11, v12, v10, v13);
    }
  }
}
