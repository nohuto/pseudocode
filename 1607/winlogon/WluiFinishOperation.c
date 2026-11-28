/*
 * XREFs of WluiFinishOperation @ 0x14000C6A8
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026270 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14005EBE4 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiFinishOperation(int a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+28h] [rbp-20h]

  v4 = 21;
  EnterCriticalSection(&stru_14008FF78);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14008FF78);
  if ( v5 )
  {
    v8 = a2;
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x13u, 0LL, Binding, v7, v8).Pointer;
  }
  return v4;
}
