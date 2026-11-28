/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1802A0E20
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A0D80 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802AA0A0 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  __int64 result; // rax

  result = *((_BYTE *)this + 25) != 0 ? 0x8000FFFF : 0;
  if ( !*((_BYTE *)this + 25) )
  {
    result = COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(this, 2LL);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 25) = 1;
  }
  return result;
}
