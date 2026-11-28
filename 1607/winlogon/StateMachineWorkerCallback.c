/*
 * XREFs of StateMachineWorkerCallback @ 0x14000B0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008370 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009B40 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ADC0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B190 (-WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x14003F5D8 (WPP_SF_q.c)
 */

void __fastcall StateMachineWorkerCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_WORK a3)
{
  CMachine *v4; // rcx
  struct _StateMachineCallContext *v5; // rcx
  __int64 (__fastcall *v6)(struct _StateMachineCallContext *); // rax
  unsigned int started; // eax
  void *v8; // rcx
  DWORD LastError; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, a2);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
      WPP_SF_q(*((_QWORD *)v4 + 2), 11LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, a2);
  }
  v5 = (struct _StateMachineCallContext *)(a2 + 4);
  v6 = *(__int64 (__fastcall **)(struct _StateMachineCallContext *))(a2[2] + 16LL);
  if ( (char *)v6 == (char *)WLGeneric_Logged_On_Execute )
  {
    started = WLGeneric_Logged_On_Execute(v5);
  }
  else if ( v6 == WLGeneric_MPRLogonNotify_Execute )
  {
    started = WLGeneric_MPRLogonNotify_Execute(v5);
  }
  else if ( v6 == WLGeneric_Authenticating_Execute )
  {
    started = WLGeneric_Authenticating_Execute(v5);
  }
  else if ( v6 == WLGeneric_ActivationAndNotifyStartShell_Execute )
  {
    started = WLGeneric_ActivationAndNotifyStartShell_Execute(v5);
  }
  else if ( v6 == WLGeneric_Start_Execute )
  {
    started = WLGeneric_Start_Execute(v5);
  }
  else
  {
    started = ((__int64 (__fastcall *)(struct _StateMachineCallContext *, __int64 (__fastcall *)(struct _StateMachineCallContext *), PTP_WORK))v6)(
                v5,
                WLGeneric_Start_Execute,
                a3);
  }
  v8 = (void *)a2[1];
  *((_DWORD *)a2 + 6) = started;
  if ( !SetEvent(v8)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, LastError);
  }
}
