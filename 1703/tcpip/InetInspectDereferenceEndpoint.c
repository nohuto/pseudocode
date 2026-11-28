/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C0116DF0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C013C6C4 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C0141E20 (WfpAleReleaseStackEndpoint.c)
 *     AleNotifyEndpointDeactivateComplete @ 0x1C0142C50 (AleNotifyEndpointDeactivateComplete.c)
 *     WfpAleEnumEndpoints @ 0x1C014744C (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01492B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  _QWORD *v2; // rcx

  switch ( a2 )
  {
    case 2:
      TcpDereferenceListener(a1);
      break;
    case 3:
      TcpDereferenceTcb(a1);
      break;
    case 4:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
        }
        else
        {
          v2 = (_QWORD *)(a1 + 160);
          *v2 = 0LL;
          UdpCleanupEndpointWorkQueueRoutine(v2);
        }
      }
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint(a1);
      break;
  }
}
