/*
 * XREFs of ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140004A70
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140004D2C (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 */

void __fastcall WLGeneric_FindDestinationSession_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 110LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent() )
    AbortBlockedThread(0LL, v2);
}
