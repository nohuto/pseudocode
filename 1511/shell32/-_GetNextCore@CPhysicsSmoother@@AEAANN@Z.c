/*
 * XREFs of ?_GetNextCore@CPhysicsSmoother@@AEAANN@Z @ 0x18047AA8C
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180220F30 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 * Callees:
 *     sqrt_0 @ 0x18017531E (sqrt_0.c)
 */

double __fastcall CPhysicsSmoother::_GetNextCore(CPhysicsSmoother *this, double a2)
{
  double v3; // xmm7_8
  double v4; // xmm9_8
  double v5; // xmm6_8
  double v6; // xmm0_8
  double v7; // xmm1_8
  double v8; // xmm0_8
  int v9; // ecx
  int v10; // eax
  double v11; // xmm1_8
  double v12; // xmm1_8
  double v13; // xmm9_8

  v3 = *((double *)this + 5);
  v4 = *((double *)this + 10);
  v5 = a2 - v4;
  if ( *((double *)this + 11) * *((double *)this + 11) / v3 < a2 - v4 )
    v3 = *((double *)this + 3);
  v6 = sqrt_0(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v3 * v5) & _xmm));
  v7 = *((double *)this + 1);
  if ( v6 <= v7 )
    v7 = v6;
  *(_QWORD *)&v8 = *(_QWORD *)&v5 & _xmm;
  if ( v7 <= COERCE_DOUBLE(*(_QWORD *)&v5 & _xmm) )
    v8 = v7;
  v9 = -1;
  v10 = -1;
  if ( v5 >= 0.0 )
    v10 = 1;
  v11 = (double)v10 * v8 - *((double *)this + 11);
  if ( COERCE_DOUBLE(*(_QWORD *)&v11 & _xmm) <= v3 )
    *(_QWORD *)&v3 = *(_QWORD *)&v11 & _xmm;
  if ( v11 >= 0.0 )
    v9 = 1;
  v12 = (double)v9 * v3 + *((double *)this + 11);
  v13 = v4 + v12;
  *((double *)this + 11) = v12;
  *((double *)this + 10) = v13;
  return v13;
}
