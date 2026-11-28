/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Resume_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003AC30
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     ?WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003B280 (-WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void __fastcall WLGeneric_TimeoutHandler_Logged_On_Resume_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  CMachine *v3; // rcx
  unsigned int v4; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v5[556]; // [rsp+34h] [rbp-244h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v4 = 0;
  memset_0(v5, 0, 0x220uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids);
  }
  WlInactivityGetSettings((struct _WLSM_GLOBAL_CONTEXT *)v1, (struct _INACTIVITY_SETTINGS *)&v4);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v4);
    v3 = WPP_GLOBAL_Control;
  }
  if ( v4 <= 1 )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2, 0LL, 0, 0);
  }
  else
  {
    v2 = 12;
    if ( v4 > 4
      && v3 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v3 + 7) & 0x20000) != 0
      && *((_BYTE *)v3 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v3 + 2), 54LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, v4);
    }
  }
  WlStateMachineSetSignal(v2, 0LL);
}
