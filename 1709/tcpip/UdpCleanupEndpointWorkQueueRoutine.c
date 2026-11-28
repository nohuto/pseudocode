/*
 * XREFs of UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0
 * Callers:
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0014410 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0064790 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpTlProviderMessage @ 0x1C0064890 (UdpTlProviderMessage.c)
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     UdpSetDestinationEndpoint @ 0x1C0084278 (UdpSetDestinationEndpoint.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0092290 (UdpSendMessagesDatagramsComplete.c)
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C013B470 (UDPConnectRedirectCallback.c)
 *     UdpBindEndpointInspectComplete @ 0x1C013B600 (UdpBindEndpointInspectComplete.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C013BFE0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C013C060 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpQuerySecurityEndpointWorkQueueRoutine @ 0x1C013C320 (UdpQuerySecurityEndpointWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C013C418 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpSetDestinationOnJoinPathComplete @ 0x1C013C740 (UdpSetDestinationOnJoinPathComplete.c)
 *     UdpSetSecurityEndpointWorkQueueRoutine @ 0x1C013C910 (UdpSetSecurityEndpointWorkQueueRoutine.c)
 *     UdpUnlinkNcmContext @ 0x1C013CBC0 (UdpUnlinkNcmContext.c)
 *     UdpSendOnJoinPathComplete @ 0x1C013D174 (UdpSendOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C0090044 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C0090200 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0090234 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     InetReleasePortReservationsByKey @ 0x1C0090EB4 (InetReleasePortReservationsByKey.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     UdpUnbindEndpoint @ 0x1C013CAA0 (UdpUnbindEndpoint.c)
 *     UdpUninitTimestampQueue @ 0x1C013CB68 (UdpUninitTimestampQueue.c)
 */

void __fastcall UdpCleanupEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  unsigned int *v3; // rax
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  _QWORD v12[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v13[8]; // [rsp+40h] [rbp-40h] BYREF

  do
  {
    v2 = a1 - 20;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 + 5) & 1) != 0 )
      UdpUnbindEndpoint(v2);
    v3 = (unsigned int *)v2[9];
    if ( v3 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, *v3);
      InetReleasePortReservationsByKey(*CompartmentContext);
    }
    v5 = (void (__fastcall *)(_QWORD, _QWORD))v2[21];
    if ( v5 )
      v5(v2[22], 0LL);
    v6 = v2[8];
    if ( v6 )
      InetInspectCleanupEndpoint(v6);
    InetCleanupSs(v2 + 23, v2[4]);
    v7 = v2[7];
    if ( v7 )
      ObDereferenceSecurityDescriptor(v7, 1LL);
    v8 = (void *)v2[6];
    if ( v8 )
      ObfDereferenceObject(v8);
    ObfDereferenceObject((PVOID)v2[5]);
    v9 = v2[9];
    if ( v9 )
    {
      v10 = v2[4];
      v12[2] = 0LL;
      v12[1] = v9;
      v12[0] = *(_QWORD *)(v10 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 256LL))(v12);
    }
    InetDereferenceAf(v2[4]);
    InetDereferenceClient(v2[3]);
    v11 = v2[17];
    if ( v11 )
    {
      memset(&v13[1], 0, 0x38uLL);
      v13[0] = v11;
      NetioNcmTlObjectRequest(v13, 2LL);
      if ( v13[6] )
        FsbFree(v13[6]);
      NetioNcmTlObjectRequest(v13, 4LL);
    }
    if ( v2[40] )
      UdpUninitTimestampQueue(v2 + 40);
    TcpipTraceActivityIDStop(v2, 2LL);
    ExFreePoolWithTag(v2, 0);
  }
  while ( a1 );
}
