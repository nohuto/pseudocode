/*
 * XREFs of ?_EnsureInitializeRateSmoothersIfNeeded@COperationStatusTileRateChart@@AEAAXN@Z @ 0x18019B308
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C1DE4 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18019B628 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1803EA194 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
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
