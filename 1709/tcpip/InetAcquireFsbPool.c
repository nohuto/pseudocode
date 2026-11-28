/*
 * XREFs of InetAcquireFsbPool @ 0x1C00B2638
 * Callers:
 *     TcpStartOlmModule @ 0x1C00B0C80 (TcpStartOlmModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B0F30 (TcpStartDeliveryModule.c)
 *     TcpStartFineRttModule @ 0x1C00B1ED0 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C00B1F10 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00B1F50 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C00B1F90 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C00B1FF0 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C00B2030 (UdpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C00B20B0 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C00B20F0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C00B2130 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00B21B0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C00B2270 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C00B25C0 (RawStartSendModule.c)
 *     RawStartEndpointModule @ 0x1C00B3990 (RawStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00B3BF0 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C00B3D00 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C00B3E80 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00B4260 (TcpStartOffloadModule.c)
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
