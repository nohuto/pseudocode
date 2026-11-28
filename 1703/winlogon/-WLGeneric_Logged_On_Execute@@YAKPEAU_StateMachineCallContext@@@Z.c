/*
 * XREFs of ?WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010770
 * Callers:
 *     StateMachineWorkerCallback @ 0x140014210 (StateMachineWorkerCallback.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 209LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  g_SafeToSwitch = 1;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  return 0LL;
}
