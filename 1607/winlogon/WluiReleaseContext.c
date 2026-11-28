/*
 * XREFs of WluiReleaseContext @ 0x14000E0B0
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002DE0 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E30 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140007BA0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003BCAC (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003C698 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003CB70 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 */

void WluiReleaseContext()
{
  int v0; // ebx

  EnterCriticalSection(&stru_14008FF78);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14008FF78);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xCu, 0LL, Binding);
}
