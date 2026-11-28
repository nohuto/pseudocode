/*
 * XREFs of ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x1803EA2EC
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18019B628 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 * Callees:
 *     sqrt_0 @ 0x1801122A2 (sqrt_0.c)
 */

double __fastcall CPhysicsSmoother::_GetNextCore(CPhysicsSmoother *this, double a2)
{
  double v3; // xmm9_8
  double v4; // xmm11_8
  double v5; // xmm8_8
  double v6; // xmm0_8
  int v7; // ecx
  int v8; // eax
  double v9; // xmm6_8
  double v10; // xmm1_8
  double v11; // xmm9_8
  double v12; // xmm1_8
  double v13; // xmm11_8

  v3 = *((double *)this + 5);
  v4 = *((double *)this + 10);
  v5 = a2 - v4;
  if ( *((double *)this + 11) * *((double *)this + 11) / v3 < a2 - v4 )
    v3 = *((double *)this + 3);
  v6 = sqrt_0(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v3 * v5) & _xmm));
  v7 = -1;
  v8 = -1;
  v9 = fmin(COERCE_DOUBLE(*(_QWORD *)&v5 & _xmm), fmin(*((double *)this + 1), v6));
  if ( v5 >= 0.0 )
    v8 = 1;
  v10 = (double)v8 * v9 - *((double *)this + 11);
  v11 = fmin(v3, COERCE_DOUBLE(*(_QWORD *)&v10 & _xmm));
  if ( v10 >= 0.0 )
    v7 = 1;
  v12 = (double)v7 * v11 + *((double *)this + 11);
  v13 = v4 + v12;
  *((double *)this + 11) = v12;
  *((double *)this + 10) = v13;
  return v13;
}
