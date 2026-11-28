/*
 * XREFs of WluiiShutdownImpl @ 0x140005B98
 * Callers:
 *     WluiShutdown @ 0x140004234 (WluiShutdown.c)
 *     WluiDisplayStatus @ 0x140015FB0 (WluiDisplayStatus.c)
 *     WluiiWaitForServer @ 0x140016290 (WluiiWaitForServer.c)
 *     WluiiStartupImpl @ 0x140021CA0 (WluiiStartupImpl.c)
 *     WluiReleaseUI @ 0x140071F70 (WluiReleaseUI.c)
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x140010DE4 (-WluiiDestroySharedEvents@@YAXXZ.c)
 */

__int64 __fastcall WluiiShutdownImpl(int a1)
{
  RPC_STATUS v2; // eax
  unsigned __int32 v3; // ebx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  WLEventWrite(&WLEvt_WluiServerShutdown_Start);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
    v3 = v2;
  }
  else
  {
    v3 = 0;
  }
  dword_1400969E8 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v3 = RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      if ( WaitForSingleObject(hTargetProcessHandle, 0x2710u) )
        TerminateProcess(hTargetProcessHandle, 0);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
    }
    NtDeleteWnfStateName(&_wnfState);
  }
  WluiiDestroySharedEvents();
  WLEventWrite(&WLEvt_WluiServerShutdown_Stop);
  return v3;
}
