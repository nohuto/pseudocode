/*
 * XREFs of UdpDereferenceEndpoint @ 0x1C00671DC
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C001F0EC (UdpSetSockOptEndpoint.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0067100 (UdpTlProviderCloseEndpoint.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0098280 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00AC4B0 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0113E70 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C012DB10 (UDPConnectRedirectCallback.c)
 *     UdpBindEndpointInspectComplete @ 0x1C012DC60 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C012EAB0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C012EB00 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C012ED50 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C012EE0C (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C012F0E4 (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C012F270 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C012F3C0 (UdpUnlinkNcmContext.c)
 *     UdpSendOnJoinPathComplete @ 0x1C012F910 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpDereferenceEndpoint(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
    }
    else
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      return UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  return result;
}
