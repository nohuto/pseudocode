/*
 * XREFs of ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180365D30
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x18035CF78 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18035CFAC (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     ?_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA?AW4RateChartModeFlags@1@W4RateChartModes@1@@Z @ 0x180366258 (-_FlagFromMode@COperationStatusTileRateChartAccessibilityHelper@@AEAA-AW4RateChartModeFlags@1@W4.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18036C6B0 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x18036E7C8 (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18036E81C (-_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4Rate.c)
 */

__int64 __fastcall COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore(__int64 a1, unsigned int a2)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // eax

  v4 = COperationStatusTileRateChartAccessibilityHelper::_SetModeCaption();
  if ( v4 >= 0 )
  {
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
      (COperationStatusTileRateChartAccessibilityHelper *)a1,
      (const unsigned __int16 *)(a1 + 56));
    COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(a1, a2);
    *(_DWORD *)(a1 + 20) |= COperationStatusTileRateChartAccessibilityHelper::_FlagFromMode(v5, a2);
    v6 = *(_DWORD *)(a1 + 20);
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_DWORD *)(a1 + 20) = v6;
  }
  return (unsigned int)v4;
}
