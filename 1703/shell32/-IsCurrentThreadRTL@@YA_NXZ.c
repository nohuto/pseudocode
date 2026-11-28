/*
 * XREFs of ?IsCurrentThreadRTL@@YA_NXZ @ 0x1802A5804
 * Callers:
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1802A2600 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x1802A2B18 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802C1F2C (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18009AA88 (-IsBiDiLocale@@YAHK@Z.c)
 */

char IsCurrentThreadRTL(void)
{
  char v0; // bl
  LANGID ThreadUILanguage; // ax

  v0 = 0;
  ThreadUILanguage = GetThreadUILanguage();
  if ( ThreadUILanguage )
    return (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  return v0;
}
