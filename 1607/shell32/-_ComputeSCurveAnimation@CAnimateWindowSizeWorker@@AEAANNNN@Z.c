/*
 * XREFs of ?_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AEAANNNN@Z @ 0x1803AEA90
 * Callers:
 *     ?_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z @ 0x1803AE9A8 (-_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     pow_0 @ 0x1801B2132 (pow_0.c)
 */

double __fastcall CAnimateWindowSizeWorker::_ComputeSCurveAnimation(
        CAnimateWindowSizeWorker *this,
        double a2,
        double a3,
        double a4)
{
  double v4; // xmm1_8

  if ( a2 >= 0.5 )
    v4 = 1.0 - (pow_0(10.0, (1.0 - a2) * 2.0) - 1.0) / 9.0 * 0.5;
  else
    v4 = (pow_0(10.0, a2 * 2.0) - 1.0) / 9.0 * 0.5;
  return (1.0 - v4) * a3 + v4 * a4;
}
