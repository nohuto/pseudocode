/*
 * XREFs of WluiiShutdownImpl @ 0x14000C230
 * Callers:
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WluiDisplayStatus @ 0x14000E1B0 (WluiDisplayStatus.c)
 *     WluiiWaitForServer @ 0x14000E440 (WluiiWaitForServer.c)
 *     WluiiStartupImpl @ 0x140019120 (WluiiStartupImpl.c)
 *     WluiShutdown @ 0x140027E54 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WluiiShutdownImpl(int a1)
{
  unsigned __int32 v2; // esi
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start, 0, 0LL);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
  }
  else
  {
    v2 = 0;
  }
  dword_14008F874 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v2 = RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      if ( WaitForSingleObject(hTargetProcessHandle, 0x2710u) )
        TerminateProcess(hTargetProcessHandle, 0);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
    }
    NtDeleteWnfStateName(&_wnfState);
  }
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop, 0, 0LL);
  return v2;
}
