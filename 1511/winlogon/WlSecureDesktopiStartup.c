/*
 * XREFs of WlSecureDesktopiStartup @ 0x14001F918
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018C70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerInit @ 0x14001EB20 (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktoppAllocateTimeoutTimer @ 0x14001F99C (WlSecureDesktoppAllocateTimeoutTimer.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

__int64 __fastcall WlSecureDesktopiStartup(void *a1)
{
  char v2; // di
  NTSTATUS TimeoutTimer; // ebx
  RPC_STATUS v4; // eax

  v2 = 0;
  TimeoutTimer = RtlInitializeCriticalSection(&SecureDesktopRequestLock);
  if ( TimeoutTimer >= 0 )
  {
    SecureDesktopPendingRequest = 0LL;
    TimeoutTimer = WlSecureDesktoppAllocateTimeoutTimer();
    if ( TimeoutTimer < 0
      || (v2 = 1,
          SecureDesktopLoggedOnUserSid = a1,
          v4 = WlSecureDesktoppRpcServerInit(),
          TimeoutTimer = I_RpcMapWin32Status(v4),
          TimeoutTimer < 0) )
    {
      RtlDeleteCriticalSection(&SecureDesktopRequestLock);
      memset_0(&SecureDesktopRequestLock, 0, sizeof(SecureDesktopRequestLock));
      if ( v2 )
        TpReleaseTimer(Timer);
    }
    else
    {
      SecureDesktopServerIsStarted = 1;
      return 0;
    }
  }
  return (unsigned int)TimeoutTimer;
}
