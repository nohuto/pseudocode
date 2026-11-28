/*
 * XREFs of ??0COperationStatusTileRateChartAccessibilityHelper@@QEAA@XZ @ 0x180166F58
 * Callers:
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x180169F54 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180166EF0 (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 */

COperationStatusTileRateChartAccessibilityHelper *__fastcall COperationStatusTileRateChartAccessibilityHelper::COperationStatusTileRateChartAccessibilityHelper(
        COperationStatusTileRateChartAccessibilityHelper *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 12) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 28) = 0;
  COperationStatusTileRateChartAccessibilityHelper::_SetStateCaption((__int64)this, *((_DWORD *)this + 4));
  return this;
}
