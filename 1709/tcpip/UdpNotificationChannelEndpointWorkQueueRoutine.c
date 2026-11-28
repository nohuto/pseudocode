/*
 * XREFs of UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C013BFE0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C013BCF8 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C013BE0C (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpNotificationChannelEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    if ( *(_BYTE *)(v2 + 32) )
    {
      UdpEndpointProcessNotificationChannelTeardown((PKSPIN_LOCK)v3);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3 + 160);
        }
        else
        {
          *(_QWORD *)(v3 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v3 + 160));
        }
      }
    }
    else
    {
      UdpEndpointProcessNotificationChannelSetup((volatile signed __int32 *)v3, v2);
    }
  }
  while ( a1 );
}
