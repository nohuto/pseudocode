/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x1C0134EF0
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C0134DDC (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0135300 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock)
{
  int v2; // ecx
  int v3; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v6[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v7; // [rsp+B0h] [rbp-28h] BYREF

  memset(v6, 0, sizeof(v6));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  LODWORD(v6[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
  v6[0] = SpinLock[17];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    *(_QWORD *)v7.Data4 = 0LL;
    v3 = (*((_DWORD *)SpinLock + 5) >> 2) & 1;
    *(_QWORD *)&v7.Data1 = SpinLock;
    Template_ppqqqqq(v2, &UDP_DETACH_NOTIFICATION_CHANNEL, &v7, (__int64)SpinLock, SpinLock[17], v3, 0, 0, 0, 0);
  }
  return NetioNcmTlObjectRequest(v6, 1LL);
}
