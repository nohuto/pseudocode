/*
 * XREFs of WlSecureDesktoppTimeoutTimerCallback @ 0x14006BB70
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x14006B6F0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x14006B8A0 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x14006B8D8 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x14006B92C (WlSecureDesktoppIsRequestInProgress.c)
 */

void __fastcall WlSecureDesktoppTimeoutTimerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  __int64 v3; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( SecureDesktopPendingRequest && !*(_BYTE *)(SecureDesktopPendingRequest + 316) )
    {
      if ( WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
      {
        WlSecureDesktoppCompleteGenericRequest(SecureDesktopPendingRequest, 1460);
        WlSecureDesktoppFreeRequest((_DWORD *)SecureDesktopPendingRequest);
      }
      else
      {
        WlSecureDesktoppAbortAndFreeRequest(v3, 0x71Au);
      }
      SecureDesktopPendingRequest = 0LL;
    }
    TpSetTimer(Timer, 0LL, 0, 0);
    RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  }
}
