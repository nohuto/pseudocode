/*
 * XREFs of sub_14001DDB0 @ 0x14001DDB0
 * Callers:
 *     WluiReleaseUI @ 0x140002DA0 (WluiReleaseUI.c)
 *     WluiDisplayStatus @ 0x14001A420 (WluiDisplayStatus.c)
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 *     sub_14001AD90 @ 0x14001AD90 (sub_14001AD90.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001DC50 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WluiShutdown @ 0x140020C38 (WluiShutdown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14001DDB0(int a1)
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
  dword_140079598 = 0;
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
