/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027520
 * Callers:
 *     StateMachineRun @ 0x140018D60 (StateMachineRun.c)
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000B4E0 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Welcome_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent() )
    AbortBlockedThread(0LL, v2);
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Stop, 0, 0LL);
  }
}
