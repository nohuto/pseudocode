/*
 * XREFs of InetAcquireFsbPool @ 0x1C0080520
 * Callers:
 *     TcpStartOffloadModule @ 0x1C007CF00 (TcpStartOffloadModule.c)
 *     TcpStartEndpointModule @ 0x1C007D1A0 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C007D7A0 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C007DAF0 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C007DC00 (RawStartEndpointModule.c)
 *     TcpStartOlmModule @ 0x1C007E6D0 (TcpStartOlmModule.c)
 *     TcpStartRcvWndModule @ 0x1C007E8C0 (TcpStartRcvWndModule.c)
 *     TcpStartDeliveryModule @ 0x1C007E9D0 (TcpStartDeliveryModule.c)
 *     TcpStartFineRttModule @ 0x1C007FA90 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C007FAD0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C007FB10 (TcpStartInputModule.c)
 *     TcpStartSackModule @ 0x1C007FB50 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C007FB90 (UdpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C007FC10 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C007FC50 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C007FC90 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C007FD10 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C007FDD0 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C00804B0 (RawStartSendModule.c)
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
