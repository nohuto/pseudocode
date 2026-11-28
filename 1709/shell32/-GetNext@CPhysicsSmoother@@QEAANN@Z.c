/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1803ED8D4
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1802A7754 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1802A77F8 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x1802A9B1C (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1802AC6BC (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1802AF4B8 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1802B3574 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x1803EDA7C (-_GetNextCore@CPhysicsSmoother@@AEAANN@Z.c)
 */

double __fastcall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  if ( !*((_BYTE *)this + 96) )
    return CPhysicsSmoother::_GetNextCore(this, a2);
  *((double *)this + 10) = a2;
  *((_BYTE *)this + 96) = 0;
  return a2;
}
