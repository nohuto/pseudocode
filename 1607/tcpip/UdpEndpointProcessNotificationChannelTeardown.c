/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x1C01369B4
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C0136894 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0136D70 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_ppqqqqq @ 0x1C01226A4 (Template_ppqqqqq.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v4[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v5; // [rsp+B0h] [rbp-28h] BYREF

  memset(v4, 0, sizeof(v4));
  RtlAcquireWriteLock(a1, &LockHandle);
  LODWORD(v4[3]) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
  v4[0] = *(_QWORD *)(a1 + 136);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    *(_QWORD *)&v5.Data1 = a1;
    *(_QWORD *)v5.Data4 = 0LL;
    Template_ppqqqqq(
      0,
      &UDP_DETACH_NOTIFICATION_CHANNEL,
      &v5,
      a1,
      *(_QWORD *)(a1 + 136),
      (*(_DWORD *)(a1 + 20) & 4) != 0,
      0,
      0,
      0,
      0);
  }
  return NetioNcmTlObjectRequest(v4, 1LL);
}
