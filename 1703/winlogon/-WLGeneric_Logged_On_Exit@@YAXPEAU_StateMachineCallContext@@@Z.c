/*
 * XREFs of ?WLGeneric_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028A70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logged_On_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 210LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  WaitForSingleObject(a1[4], 0xFFFFFFFF);
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  g_SafeToSwitch = 0;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
}
