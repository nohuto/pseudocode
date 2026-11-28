/*
 * XREFs of IsWinLogonExtPresent @ 0x14002C154
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000227C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400028DC (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002950 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400035A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005C70 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140006500 (WinMain.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D780 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D880 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D920 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D980 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D9E0 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000DA40 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000DBE0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140015F40 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026C60 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140028500 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14006573C (-FixGroupMembership@@YAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140066CE8 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002D2D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinLogonExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_14009673C == 1 )
    return 1;
  if ( dword_14009673C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_14009673C = 2 - (v1 != 0);
  return result;
}
