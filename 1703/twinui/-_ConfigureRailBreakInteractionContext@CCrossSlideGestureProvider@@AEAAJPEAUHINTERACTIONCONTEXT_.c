/*
 * XREFs of ?_ConfigureRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z @ 0x1802EAD74
 * Callers:
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802EB120 (-_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCrossSlideGestureProvider::_ConfigureRailBreakInteractionContext(
        CCrossSlideGestureProvider *this,
        HINTERACTIONCONTEXT__ *hInteractionContext)
{
  __int64 result; // rax
  INTERACTION_CONTEXT_CONFIGURATION rgInteractionContextConfiguration[1]; // [rsp+30h] [rbp+8h] BYREF

  rgInteractionContextConfiguration[0].enable = INTERACTION_CONFIGURATION_FLAG_DRAG|INTERACTION_CONFIGURATION_FLAG_HOLD_MOUSE|INTERACTION_CONFIGURATION_FLAG_CROSS_SLIDE_SELECT;
  rgInteractionContextConfiguration[0].interactionId = INTERACTION_ID_MANIPULATION;
  result = SetInteractionConfigurationInteractionContext(hInteractionContext, 1LL, rgInteractionContextConfiguration);
  if ( (int)result >= 0 )
    return SetPropertyInteractionContext(hInteractionContext, 3LL);
  return result;
}
