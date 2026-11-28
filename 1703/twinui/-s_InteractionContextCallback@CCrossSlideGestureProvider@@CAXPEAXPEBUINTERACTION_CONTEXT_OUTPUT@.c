/*
 * XREFs of ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EBF10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB47C (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EBE24 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::s_InteractionContextCallback(
        CCrossSlideGestureProvider *pvClientData,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  if ( pvClientData->_fDownOnly && (float)(pOutput->y - (float)pvClientData->_ptAbsoluteFirstContactOrigin.y) < 0.0 )
  {
    CCrossSlideGestureProvider::_StopTrackingPointers(pvClientData);
    CCrossSlideGestureProvider::_CancelActiveGesture(pvClientData);
  }
  else if ( !pvClientData->_fRailBreakCrossSlideActive && pOutput->interactionId == INTERACTION_ID_CROSS_SLIDE )
  {
    CCrossSlideGestureProvider::_ProcessCrossSlide(pvClientData, pOutput);
  }
}
