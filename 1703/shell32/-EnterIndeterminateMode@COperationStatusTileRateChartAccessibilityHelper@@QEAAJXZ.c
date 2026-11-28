/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x1802A47C0
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802A4720 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802AD4EC (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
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
