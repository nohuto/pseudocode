/*
 * XREFs of InetAcquireFsbPool @ 0x1C0093A98
 * Callers:
 *     TcpStartListenerModule @ 0x1C0090550 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C0090660 (RawStartEndpointModule.c)
 *     TcpStartOlmModule @ 0x1C0091FB0 (TcpStartOlmModule.c)
 *     TcpStartRcvWndModule @ 0x1C00921B0 (TcpStartRcvWndModule.c)
 *     TcpStartDeliveryModule @ 0x1C00922C0 (TcpStartDeliveryModule.c)
 *     TcpStartFineRttModule @ 0x1C0093450 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C0093490 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00934D0 (TcpStartInputModule.c)
 *     TcpStartSackModule @ 0x1C0093510 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C0093550 (UdpStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C00935C0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C0093600 (TcpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C0093680 (UdpStartReceiveModule.c)
 *     TcpStartBandwidthModule @ 0x1C00936C0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C0093780 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C0093A20 (RawStartSendModule.c)
 *     UdpStartEndpointModule @ 0x1C0094F70 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C00950F0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A66E0 (TcpStartOffloadModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetAcquireFsbPool(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&InetFsbPool; (unsigned __int16)a1 >= *i; i += 16 )
  {
    if ( ++v2 >= 3 )
      return FsbCreatePool(a1, 0LL, a2, 0LL);
  }
  return *((_QWORD *)&InetFsbPool + 2 * v2 + 1);
}
