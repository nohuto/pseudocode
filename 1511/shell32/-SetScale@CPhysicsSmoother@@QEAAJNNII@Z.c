/*
 * XREFs of ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x18047AA24
 * Callers:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180368198 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x18036CC90 (-_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPhysicsSmoother::SetScale(CPhysicsSmoother *this, double a2, double a3, __int64 a4, signed int a5)
{
  __int64 result; // rax
  double v6; // xmm2_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  double v9; // xmm2_8

  result = 2147942487LL;
  if ( a2 >= 0.0 && a3 > a2 )
  {
    if ( a5 )
    {
      *((double *)this + 8) = a3;
      *((double *)this + 7) = a2;
      result = 0LL;
      v6 = (a3 - a2) / (double)a5;
      *((double *)this + 6) = v6;
      v7 = v6 * *(double *)this;
      v8 = v6 * *((double *)this + 2);
      v9 = v6 * *((double *)this + 4);
      *((double *)this + 1) = v7;
      *((double *)this + 3) = v8;
      *((double *)this + 5) = v9;
    }
  }
  return result;
}
