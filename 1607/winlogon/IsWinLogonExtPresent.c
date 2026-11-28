/*
 * XREFs of IsWinLogonExtPresent @ 0x14002C774
 * Callers:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400013BC (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400038DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400046F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005250 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140007BA0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14000E120 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x1400212E0 (WinMain.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026270 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027B00 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140027C20 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027F90 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028010 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028090 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028110 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028190 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14005F3D8 (-FixGroupMembership@@YAKXZ.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005FFDC (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002E0F0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinLogonExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_14008F614 == 1 )
    return 1;
  if ( dword_14008F614 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_14008F614 = 2 - (v1 != 0);
  return result;
}
