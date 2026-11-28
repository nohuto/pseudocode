/*
 * XREFs of ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18019B628
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C1D24 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1800D48AC (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x18019B308 (-_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z.c)
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z @ 0x1802AACD8 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAXNPEAUtagVARIANT@@@Z.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1802AAD7C (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1802AF910 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x1803EA2EC (-_GetNextCore@CPhysicsSmoother@@AEAANN@Z.c)
 */

double __fastcall CPhysicsSmoother::GetNext(CPhysicsSmoother *this, double a2)
{
  if ( !*((_BYTE *)this + 96) )
    return CPhysicsSmoother::_GetNextCore(this, a2);
  *((double *)this + 10) = a2;
  *((_BYTE *)this + 96) = 0;
  return a2;
}
