/*
 * XREFs of ?GetRelevance@CUACount@@QEAAMXZ @ 0x18009822C
 * Callers:
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180098AD0 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180097F6C (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 */

float __fastcall CUACount::GetRelevance(CUACount *this)
{
  float v2; // xmm0_4

  v2 = CUACount::_Calculate_r0(this);
  return CUACount::_CalcWeightedAverage(this, v2);
}
