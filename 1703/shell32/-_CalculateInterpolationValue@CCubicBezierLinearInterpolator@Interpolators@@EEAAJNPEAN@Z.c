/*
 * XREFs of ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x1804DAFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x1804DB0BC (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z.c)
 */

__int64 __fastcall Interpolators::CCubicBezierLinearInterpolator::_CalculateInterpolationValue(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  unsigned int v5; // edi
  double v6; // xmm2_8
  double v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0.0;
  v5 = -2147467259;
  if ( (int)Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
              this,
              (a2 - *((double *)this + 3)) / *((double *)this + 4),
              &v8) >= 0 )
  {
    v5 = 0;
    v6 = v8 * *((double *)this + 13) * (v8 * v8)
       + v8 * v8 * *((double *)this + 14)
       + v8 * *((double *)this + 15)
       + *((double *)this + 16);
    *a3 = (1.0 - v6) * *((double *)this + 1) + v6 * *((double *)this + 2);
  }
  return v5;
}
