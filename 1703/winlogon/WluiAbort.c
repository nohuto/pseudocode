/*
 * XREFs of WluiAbort @ 0x140004154
 * Callers:
 *     WluiShutdown @ 0x140004234 (WluiShutdown.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D780 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D7E0 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D880 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D920 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D980 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D9E0 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000DA40 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000DADC (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 * Callees:
 *     _IsServerRunning @ 0x1400041D8 (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_140097308);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_140097308);
  return Pointer;
}
