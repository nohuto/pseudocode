/*
 * XREFs of WlSecureDesktopiShutdown @ 0x140025D08
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x140025E94 (WlSecureDesktoppRpcServerUninit.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     EvaluateCurrentState @ 0x140065AE0 (EvaluateCurrentState.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400660E4 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x14006666C (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 v1; // rcx
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx

  if ( !SecureDesktopServerIsStarted )
    return 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    if ( (unsigned int)EvaluateCurrentState()
      && (v1 = SecureDesktopPendingRequest, *(_BYTE *)(SecureDesktopPendingRequest + 316)) )
    {
      WlSecureDesktoppUnsubscribeEvents();
      v2 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(SecureDesktopPendingRequest + 232), 0x45Bu);
      I_RpcMapWin32Status(v2);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(v1, 1115LL);
    }
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
  v3 = WlSecureDesktoppRpcServerUninit();
  v4 = I_RpcMapWin32Status(v3);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  memset_0(&SecureDesktopRequestLock, 0, sizeof(SecureDesktopRequestLock));
  return v4;
}
