/*
 * XREFs of ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x180220BF4
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800DA9A8 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180220F30 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x18047A974 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_EnsureInitializeRateSmoothersIfNeeded(
        CPhysicsSmoother **this,
        double a2)
{
  if ( *((_BYTE *)this + 2083) )
  {
    CPhysicsSmoother::GetNext(this[261], a2);
    CFilterSmoother::GetNext(this[264], a2);
    *((_BYTE *)this + 2083) = 0;
  }
}
