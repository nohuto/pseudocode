/*
 * XREFs of WlSecureDesktoppAbortAndFreeRequest @ 0x140053E1C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140020E4C (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x140053B20 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140053BB0 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x140053C94 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x140053D98 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400542F0 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppFreeRequest @ 0x140054048 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400543BC (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppAbortAndFreeRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = SecureDesktopPendingRequest;
  WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 232), a2);
  v5 = I_RpcMapWin32Status(v4);
  WlSecureDesktoppFreeRequest(v2);
  return v5;
}
