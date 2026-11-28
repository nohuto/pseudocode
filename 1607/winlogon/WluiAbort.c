/*
 * XREFs of WluiAbort @ 0x140027EC4
 * Callers:
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027B00 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027CF0 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WluiShutdown @ 0x140027E54 (WluiShutdown.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027F90 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028010 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028090 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028110 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028190 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14002826C (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 * Callees:
 *     _IsServerRunning @ 0x140027F4C (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_14008FF78);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_14008FF78);
  return Pointer;
}
