/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C0135DC0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  unsigned __int128 v4; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v2 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
    v4 = (unsigned __int64)a1;
    Template_ppqqqqq(a1, &UDP_UNLINK_NOTIFICATION_CHANNEL, (const GUID *)&v4, a1, 0, v2, 0, 0, 0, 0);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
    }
    else
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 160));
    }
  }
  return 0LL;
}
