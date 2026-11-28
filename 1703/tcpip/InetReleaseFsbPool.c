/*
 * XREFs of InetReleaseFsbPool @ 0x1C011743C
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C009C3A0 (TcpStartDeliveryModule.c)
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
 *     TcpStopSendModule @ 0x1C011A610 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C011FA10 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0123630 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C0123E30 (TcpStopListenerModule.c)
 *     TcpStopOlmModule @ 0x1C0126460 (TcpStopOlmModule.c)
 *     TcpStopFineRttModule @ 0x1C01280F0 (TcpStopFineRttModule.c)
 *     TcpStopBandwidthModule @ 0x1C0128490 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C012A0E0 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C012A870 (TcpStopEndpointModule.c)
 *     TcpStopOffloadModule @ 0x1C012F750 (TcpStopOffloadModule.c)
 *     TcpStopInputModule @ 0x1C0131200 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0131860 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C01319F0 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C0135D30 (UdpStopEndpointModule.c)
 *     UdpStopSendModule @ 0x1C0136310 (UdpStopSendModule.c)
 *     UdpStopReceiveModule @ 0x1C0136500 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C0136ED0 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C01374E0 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0137880 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C01DFA58; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
