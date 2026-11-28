/*
 * XREFs of ?DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1804242C0
 * Callers:
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18042457C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewGestureHandlerHelpers::DetermineGestureAction(int a1, char a2, char a3)
{
  unsigned int v4; // r9d
  bool v5; // r8

  v4 = 0;
  v5 = (a3 & 2) != 0;
  if ( (a3 & 1) != 0 )
  {
    return 6;
  }
  else if ( a1 == 1 )
  {
    if ( a2 )
    {
      if ( !v5 )
        return 4;
    }
    else
    {
      return !v5;
    }
  }
  else if ( a1 == 2 )
  {
    if ( v5 )
    {
      return 2;
    }
    else if ( !a2 )
    {
      return 3;
    }
  }
  else if ( (unsigned int)(a1 - 3) <= 1 && !v5 )
  {
    return 5;
  }
  return v4;
}
