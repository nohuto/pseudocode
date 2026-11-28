/*
 * XREFs of UdpScheduleNotificationChannelTeardownRequest @ 0x1C012F084
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C0067100 (UdpTlProviderCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelTeardownRequest(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD v4[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(&v4[1], 0, 0x38uLL);
  v4[0] = *(_QWORD *)(a1 + 136);
  NetioNcmTlObjectRequest(v4, 2LL);
  v2 = v4[6];
  if ( !*(_BYTE *)(v4[6] + 32LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *(_BYTE *)(v2 + 32) = 1;
    NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, v2);
  }
  return 0LL;
}
