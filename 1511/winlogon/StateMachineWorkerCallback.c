/*
 * XREFs of StateMachineWorkerCallback @ 0x14000D540
 * Callers:
 *     <none>
 * Callees:
 *     ?WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D640 (-WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E9F0 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EA60 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010A60 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003BB3C (WPP_SF_q.c)
 */

void __fastcall StateMachineWorkerCallback(PTP_CALLBACK_INSTANCE a1, char *a2, PTP_WORK a3)
{
  CMachine *v4; // rcx
  unsigned int (__fastcall *v5)(struct _StateMachineCallContext *); // rbx
  unsigned int DestinationSession_Execute; // eax
  void *v7; // rcx
  DWORD LastError; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, a2);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
      WPP_SF_q(*((_QWORD *)v4 + 2), 11LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, a2);
  }
  v5 = *(unsigned int (__fastcall **)(struct _StateMachineCallContext *))(*((_QWORD *)a2 + 2) + 16LL);
  if ( v5 == WLGeneric_Logged_On_Execute )
  {
    DestinationSession_Execute = WLGeneric_Logged_On_Execute((struct _StateMachineCallContext *)(a2 + 32));
  }
  else if ( v5 == WLGeneric_FindDestinationSession_Execute )
  {
    DestinationSession_Execute = WLGeneric_FindDestinationSession_Execute((struct _StateMachineCallContext *)(a2 + 32));
  }
  else if ( v5 == WLGeneric_Request_Logon_Credz_Execute )
  {
    DestinationSession_Execute = WLGeneric_Request_Logon_Credz_Execute((struct _StateMachineCallContext *)(a2 + 32));
  }
  else if ( v5 == WLGeneric_MPRLogonNotify_Execute )
  {
    DestinationSession_Execute = WLGeneric_MPRLogonNotify_Execute((struct _StateMachineCallContext *)(a2 + 32));
  }
  else if ( v5 == WLGeneric_Start_Execute )
  {
    DestinationSession_Execute = WLGeneric_Start_Execute((struct _StateMachineCallContext *)(a2 + 32));
  }
  else
  {
    DestinationSession_Execute = ((__int64 (__fastcall *)(char *, char *, PTP_WORK))v5)(a2 + 32, a2, a3);
  }
  v7 = (void *)*((_QWORD *)a2 + 1);
  *((_DWORD *)a2 + 6) = DestinationSession_Execute;
  if ( !SetEvent(v7)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, LastError);
  }
}
