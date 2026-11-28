/*
 * XREFs of ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x1804DAAEC
 * Callers:
 *     ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x1804DAA20 (-_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z.c)
 * Callees:
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z @ 0x1804DA814 (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z.c)
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1804DA908 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z.c)
 */

__int64 __fastcall Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  Interpolators::CIncreasingCubicPolynomialSegment *v3; // rbx
  double v4; // xmm2_8
  double v5; // xmm0_8
  double v7; // xmm1_8
  unsigned int v9; // esi
  double v10; // xmm0_8
  double v12; // [rsp+40h] [rbp+8h] BYREF
  double v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144);
  v4 = *((double *)this + 7);
  v5 = *((double *)this + 12) - a2;
  v7 = *((double *)this + 5);
  v9 = -2147467259;
  *((double *)this + 21) = v5;
  v10 = Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
          (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144),
          v7,
          v4,
          a2);
  *a3 = v10;
  Interpolators::CIncreasingCubicPolynomialSegment::Compute(v3, v10, &v12, &v13);
  if ( COERCE_DOUBLE(*(_QWORD *)&v12 & _xmm) >= 0.000001 )
  {
    *a3 = 0.0;
  }
  else
  {
    *a3 = v10;
    return 0;
  }
  return v9;
}
