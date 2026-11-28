/*
 * XREFs of ?IsCurrentThreadRTL@@YA_NXZ @ 0x18035DE2C
 * Callers:
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802ECFD0 (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18035AA58 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x18035AF0C (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x18006DF94 (IsBiDiLocale.c)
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
