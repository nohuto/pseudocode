/*
 * XREFs of WluiNotifyIsReadyForDesktopSwitch @ 0x140014164
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x1400131E0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 */

HANDLE WluiNotifyIsReadyForDesktopSwitch()
{
  __int64 v0; // rsi
  unsigned int Pointer; // ebx
  int v2; // edi

  v0 = 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_140097308);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_140097308);
  if ( v2 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xAu, 0LL, Binding).Pointer;
  if ( !Pointer )
    return OpenEventW(0x100000u, 0, L"WluiReadyForDesktopSwitchEvent");
  return (HANDLE)v0;
}
