/*
 * XREFs of ?GetRelevance@CUACount@@QEAAMXZ @ 0x18008BD68
 * Callers:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008E42C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18008BB44 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 */

float __fastcall CUACount::GetRelevance(CUACount *this)
{
  float v2; // xmm0_4

  v2 = CUACount::_Calculate_r0(this);
  return CUACount::_CalcWeightedAverage(this, v2);
}
