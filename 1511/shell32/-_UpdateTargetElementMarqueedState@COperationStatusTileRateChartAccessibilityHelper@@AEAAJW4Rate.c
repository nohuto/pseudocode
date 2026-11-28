/*
 * XREFs of ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18036E81C
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180365D30 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803660E8 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(
        DirectUI::Element **a1,
        int a2)
{
  DirectUI::Element *v4; // rcx
  int AccState; // eax
  unsigned int v7; // eax

  v4 = *a1;
  if ( !v4 )
    return -2147418113;
  AccState = DirectUI::Element::GetAccState(v4);
  if ( a2 == 2 )
    v7 = AccState | 0x2000;
  else
    v7 = AccState & 0xFFFFDFFF;
  return DirectUI::Element::SetAccState(*a1, v7);
}
