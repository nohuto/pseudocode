/*
 * XREFs of UdpDereferenceEndpoint @ 0x1C00ACB30
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 *     UdpEnumerateEndpoints @ 0x1C007A72C (UdpEnumerateEndpoints.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00ACB00 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C00ADD70 (UdpActivateEndpointBindRequestComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118850 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C0136100 (UDPConnectRedirectCallback.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0136250 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0136490 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0136D70 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0136DC0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0137040 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C01370FC (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C01373FC (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C0137590 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C01376F0 (UdpUnlinkNcmContext.c)
 *     UdpSendOnJoinPathComplete @ 0x1C0137A10 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 */

void __fastcall UdpDereferenceEndpoint(__int64 a1)
{
  _QWORD *v1; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
    }
    else
    {
      v1 = (_QWORD *)(a1 + 160);
      *v1 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v1);
    }
  }
}
