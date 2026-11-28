/*
 * XREFs of WlSecureDesktopiCompleteRequest @ 0x14006B498
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004FD90 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x14006B6F0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x14006B73C (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x14006B8A0 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x14006B8D8 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x14006B92C (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 __fastcall WlSecureDesktopiCompleteRequest(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  bool v6; // sf

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( a1 && a1 == SecureDesktopPendingRequest )
    {
      if ( !(unsigned __int8)WlSecureDesktoppIsRequestInProgress(a1) )
      {
        WlSecureDesktoppAbortAndFreeRequest(v5, 1818LL);
        v4 = -1073741536;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(a1 + 224) == 1 )
      {
        v4 = WlSecureDesktoppCompleteConfirmationRequest(a1, a2);
        v6 = v4 < 0;
LABEL_13:
        if ( !v6 )
          v4 = 0;
        goto LABEL_16;
      }
      if ( (unsigned int)(*(_DWORD *)(a1 + 224) - 3) <= 1 )
      {
        v4 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
        if ( v4 >= 0 )
          v4 = 0;
        v6 = v4 < 0;
        goto LABEL_13;
      }
    }
    v4 = -1073741811;
LABEL_16:
    if ( !a1 )
      goto LABEL_19;
    WlSecureDesktoppFreeRequest(SecureDesktopPendingRequest);
LABEL_18:
    SecureDesktopPendingRequest = 0LL;
    goto LABEL_19;
  }
  v4 = -1073741057;
LABEL_19:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return (unsigned int)v4;
}
