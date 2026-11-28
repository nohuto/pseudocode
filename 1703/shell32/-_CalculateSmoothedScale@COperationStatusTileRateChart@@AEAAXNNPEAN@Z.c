/*
 * XREFs of ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1802AAD7C
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1802AE694 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18019B628 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_CalculateSmoothedScale(
        CPhysicsSmoother **this,
        double a2,
        double a3,
        double *a4)
{
  double Next; // xmm0_8

  Next = CPhysicsSmoother::GetNext(this[262], a2);
  if ( Next <= a3 )
    Next = a3;
  if ( a2 <= Next )
    Next = a2;
  *a4 = Next;
}
