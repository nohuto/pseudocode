/*
 * XREFs of ?GetTotalDuration@CTileAnimationInterpolator@Interpolators@@UEBAJPEAN@Z @ 0x1800D5080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Interpolators::CTileAnimationInterpolator::GetTotalDuration(
        Interpolators::CTileAnimationInterpolator *this,
        double *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *((double *)this + 4) + *((double *)this + 3);
  return result;
}
