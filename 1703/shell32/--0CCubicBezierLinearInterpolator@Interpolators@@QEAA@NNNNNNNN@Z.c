/*
 * XREFs of ??0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z @ 0x1804DAC88
 * Callers:
 *     ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z @ 0x1802AB7BC (-_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Int.c)
 * Callees:
 *     <none>
 */

Interpolators::CCubicBezierLinearInterpolator *__fastcall Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9)
{
  Interpolators::CCubicBezierLinearInterpolator *result; // rax
  double v10; // xmm8_8
  double v11; // xmm6_8
  double v12; // xmm7_8

  *((_QWORD *)this + 4) = 0LL;
  *((double *)this + 5) = a2;
  *((double *)this + 12) = a2;
  *((double *)this + 6) = a3;
  *(_QWORD *)this = &Interpolators::CCubicBezierLinearInterpolator::`vftable';
  result = this;
  *((double *)this + 16) = a3;
  *((double *)this + 7) = a4;
  v10 = (a6 - a2) * 3.0;
  *((double *)this + 8) = a5;
  *((double *)this + 11) = v10;
  v11 = (a6 - a8) * 3.0 + a4 - a2;
  v12 = (a8 - (a6 + a6) + a2) * 3.0;
  *((double *)this + 9) = v11;
  *((double *)this + 10) = v12;
  *((double *)this + 13) = (a7 - a9) * 3.0 + a5 - a3;
  *((double *)this + 15) = (a7 - a3) * 3.0;
  *((double *)this + 14) = (a9 - (a7 + a7) + a3) * 3.0;
  *((double *)this + 18) = v11;
  *((double *)this + 19) = v12;
  *((double *)this + 20) = v10;
  return result;
}
