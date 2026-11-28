/*
 * XREFs of ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1804DAED8
 * Callers:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x1804DB0BC (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z.c)
 * Callees:
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z @ 0x1804DADE8 (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
double __fastcall Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
        Interpolators::CIncreasingCubicPolynomialSegment *this,
        double a2,
        double a3,
        double a4)
{
  int v4; // edx
  __int128 v5; // xmm6
  double v6; // xmm8_8
  __int128 v7; // xmm7
  Interpolators::CIncreasingCubicPolynomialSegment *v8; // r11
  char v9; // r10
  int v10; // edx
  double v12; // [rsp+68h] [rbp+10h] BYREF
  double v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *(_OWORD *)&a4;
  v6 = a3;
  v7 = *(_OWORD *)&a2;
  v8 = this;
  v9 = 1;
  if ( a3 - a2 > 0.000001 )
  {
    do
    {
      if ( v4 >= 100 || !v9 )
        break;
      Interpolators::CIncreasingCubicPolynomialSegment::Compute(v8, *(double *)&v5, &v13, &v12);
      if ( COERCE_DOUBLE(*(_QWORD *)&v13 & _xmm) < 0.000001 )
      {
        v9 = 0;
      }
      else
      {
        if ( v13 <= 0.0 )
          v7 = v5;
        else
          v6 = *(double *)&v5;
        if ( COERCE_DOUBLE(*(_QWORD *)&v13 & _xmm) * 0.000001 >= COERCE_DOUBLE(*(_QWORD *)&v12 & _xmm)
          || (*(double *)&v5 = *(double *)&v5 - v13 / v12,
              (int)(*(double *)&v5 - *(double *)&v7) > (unsigned int)(int)(v6 - *(double *)&v7)) )
        {
          *((_QWORD *)&v5 + 1) = *((_QWORD *)&v7 + 1);
          *(double *)&v5 = (*(double *)&v7 + v6) * 0.5;
        }
      }
      v4 = v10 + 1;
    }
    while ( v6 - *(double *)&v7 > 0.000001 );
  }
  return *(double *)&v5;
}
