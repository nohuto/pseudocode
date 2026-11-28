/*
 * XREFs of ?DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1802E7A2C
 * Callers:
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x1802E7CD4 (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewGestureHandlerHelpers::DetermineGestureAction(
        MultitaskingViewGestureHandlerHelpers::GestureDirection direction,
        bool fDesktopRaised,
        MULTITASKING_VIEW_TYPES visibleViewType)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( (visibleViewType & 1) != 0 )
  {
    return 6;
  }
  else if ( (unsigned int)(direction - 1) > 1 )
  {
    if ( (unsigned int)(direction - 3) <= 1 && (visibleViewType & 2) == 0 )
      return 5;
  }
  else if ( direction == Telemetry )
  {
    if ( fDesktopRaised )
    {
      if ( (visibleViewType & 2) == 0 )
        return 4;
    }
    else
    {
      return (visibleViewType & 2) == 0;
    }
  }
  else if ( direction == TraceLogging )
  {
    if ( (visibleViewType & 2) != 0 )
    {
      return 2;
    }
    else if ( !fDesktopRaised )
    {
      return 3;
    }
  }
  return v3;
}
