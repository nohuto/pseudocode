/*
 * XREFs of TopCallout @ 0x140002858
 * Callers:
 *     TopCallback @ 0x140002560 (TopCallback.c)
 *     IRTimeoutCallback @ 0x140060D20 (IRTimeoutCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

unsigned int __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  unsigned int result; // eax

  result = WlStateMachineSetSignal(0x23u, a1);
  if ( result
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids, result);
  }
  return result;
}
