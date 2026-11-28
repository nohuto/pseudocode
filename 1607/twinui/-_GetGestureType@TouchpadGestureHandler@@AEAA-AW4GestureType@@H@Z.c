/*
 * XREFs of ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4GestureType@@H@Z @ 0x18053E594
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18053DFC0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 *     ?_PassesStartGestureSwipeThreshold@TouchpadGestureHandler@@AEAA_NHH@Z @ 0x18053E5F4 (-_PassesStartGestureSwipeThreshold@TouchpadGestureHandler@@AEAA_NHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18053E670 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureHandler::_GetGestureType(__int64 a1, int a2)
{
  int v2; // edx

  v2 = a2 - 3;
  if ( !v2 )
    return 1LL;
  if ( v2 == 1 )
    return 2LL;
  return 0LL;
}
