/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180220F30
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800DA8DC (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1801290FC (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x180220BF4 (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x180363418 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1803634C4 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180368198 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x18047AA8C (-_GetNextCore@CPhysicsSmoother@@AEAANN@Z.c)
 */

double __fastcall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  if ( !*((_BYTE *)this + 96) )
    return CPhysicsSmoother::_GetNextCore(this, a2);
  *((double *)this + 10) = a2;
  *((_BYTE *)this + 96) = 0;
  return a2;
}
