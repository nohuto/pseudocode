/*
 * XREFs of InetAcquireFsbPool @ 0x1C009DAAC
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C009C3A0 (TcpStartDeliveryModule.c)
 *     TcpStartFineRttModule @ 0x1C009D3B0 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C009D3F0 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C009D430 (TcpStartInputModule.c)
 *     TcpStartRcvWndModule @ 0x1C009D470 (TcpStartRcvWndModule.c)
 *     TcpStartSackModule @ 0x1C009D4E0 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C009D520 (UdpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C009D5A0 (UdpStartReceiveModule.c)
 *     RawStartReceiveModule @ 0x1C009D5E0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C009D620 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C009D6B0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C009D770 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C009DA30 (RawStartSendModule.c)
 *     TcpStartOlmModule @ 0x1C009DC10 (TcpStartOlmModule.c)
 *     RawStartEndpointModule @ 0x1C009F2D0 (RawStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C009F530 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C009F650 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C009F7D0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A7DD0 (TcpStartOffloadModule.c)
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
