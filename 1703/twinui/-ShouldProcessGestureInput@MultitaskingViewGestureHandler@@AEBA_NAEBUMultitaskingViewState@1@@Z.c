/*
 * XREFs of ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x180314FB8
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x1803148D0 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x180315020 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall MultitaskingViewGestureHandler::ShouldProcessGestureInput(
        MultitaskingViewGestureHandler *this,
        const MultitaskingViewGestureHandler::MultitaskingViewState *mtvState)
{
  char v2; // r8

  if ( (mtvState->visibleView & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (double)(int)abs32(this->m_deltaSinceLastProcessedInput.cx) > (double)this->m_touchpadSizeHimetric.cx
                                                                   * this->m_horizontalGestureThresholdPercentage != (double)(int)abs32(this->m_deltaSinceLastProcessedInput.cy) > (double)this->m_touchpadSizeHimetric.cy * this->m_verticalGestureThresholdPercentage )
    return 1;
  return v2;
}
