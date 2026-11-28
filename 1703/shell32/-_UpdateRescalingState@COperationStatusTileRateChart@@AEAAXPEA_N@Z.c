/*
 * XREFs of ?_UpdateRescalingState@COperationStatusTileRateChart@@AEAAXPEA_N@Z @ 0x18019B498
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C1DE4 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1802ADFEC (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateRescalingState(COperationStatusTileRateChart *this, bool *a2)
{
  double RateRescalingFactor; // xmm0_8
  double v5; // xmm2_8

  *a2 = 0;
  RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor(this);
  v5 = *((double *)this + 17);
  if ( v5 > (1.0 - RateRescalingFactor) * *((double *)this + 7) )
  {
    *a2 = 1;
    *((double *)this + 263) = v5 / ((1.0 - RateRescalingFactor) * 0.7);
  }
}
