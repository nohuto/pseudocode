/*
 * XREFs of WlSecureDesktoppCompleteGenericRequest @ 0x140052A88
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400525A0 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140052630 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400528EC (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140052D70 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x140052E3C (WlSecureDesktoppUnsubscribeEvents.c)
 */

int __fastcall WlSecureDesktoppCompleteGenericRequest(__int64 a1, int a2)
{
  RPC_STATUS v3; // ecx
  int result; // eax
  int Reply; // [rsp+38h] [rbp+10h] BYREF

  Reply = a2;
  WlSecureDesktoppUnsubscribeEvents(a1);
  v3 = RpcAsyncCompleteCall(*(PRPC_ASYNC_STATE *)(a1 + 232), &Reply);
  result = 0;
  if ( v3 )
    return I_RpcMapWin32Status(v3);
  return result;
}
