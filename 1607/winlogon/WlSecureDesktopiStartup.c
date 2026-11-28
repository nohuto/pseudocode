/*
 * XREFs of WlSecureDesktopiStartup @ 0x140025E10
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerInit @ 0x140025F3C (WlSecureDesktoppRpcServerInit.c)
 *     WlSecureDesktoppAllocateTimeoutTimer @ 0x1400260C4 (WlSecureDesktoppAllocateTimeoutTimer.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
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
