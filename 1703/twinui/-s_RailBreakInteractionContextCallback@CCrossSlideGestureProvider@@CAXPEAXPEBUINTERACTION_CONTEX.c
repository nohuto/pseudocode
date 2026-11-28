/*
 * XREFs of ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EBFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802EB8AC (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 */

void __fastcall CCrossSlideGestureProvider::s_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *pvClientData,
        const INTERACTION_CONTEXT_OUTPUT *pOutput)
{
  if ( pvClientData )
    CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(pvClientData, pOutput);
}
