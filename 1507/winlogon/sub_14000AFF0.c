/*
 * XREFs of sub_14000AFF0 @ 0x14000AFF0
 * Callers:
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     sub_140003D70 @ 0x140003D70 (sub_140003D70.c)
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 *     WluiShutdown @ 0x14000C2A0 (WluiShutdown.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400229C0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14000AFF0(int a1)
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
  dword_140078520 = 0;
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
