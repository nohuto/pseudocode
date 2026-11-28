/*
 * XREFs of InetReleaseFsbPool @ 0x1C011453C
 * Callers:
 *     TcpStartListenerModule @ 0x1C0090550 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C0090660 (RawStartEndpointModule.c)
 *     TcpStartOlmModule @ 0x1C0091FB0 (TcpStartOlmModule.c)
 *     TcpStartDeliveryModule @ 0x1C00922C0 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C0093600 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00936C0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C0093780 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C0093A20 (RawStartSendModule.c)
 *     UdpStartEndpointModule @ 0x1C0094F70 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C00950F0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A66E0 (TcpStartOffloadModule.c)
 *     TcpStopSendModule @ 0x1C0116E60 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C011B790 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C011DE10 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C011E550 (TcpStopListenerModule.c)
 *     TcpStopOlmModule @ 0x1C0120C30 (TcpStopOlmModule.c)
 *     TcpStopFineRttModule @ 0x1C01227D0 (TcpStopFineRttModule.c)
 *     TcpStopBandwidthModule @ 0x1C0122830 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0124100 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0124860 (TcpStopEndpointModule.c)
 *     TcpStopRcvWndModule @ 0x1C0126430 (TcpStopRcvWndModule.c)
 *     TcpStopOffloadModule @ 0x1C012AC30 (TcpStopOffloadModule.c)
 *     TcpStopInputModule @ 0x1C012C950 (TcpStopInputModule.c)
 *     TcpStopSackModule @ 0x1C012CB60 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C012F340 (UdpStopEndpointModule.c)
 *     UdpStopSendModule @ 0x1C012FA60 (UdpStopSendModule.c)
 *     UdpStopReceiveModule @ 0x1C012FD10 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C0130620 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C0130A90 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0130D60 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C01B7A40; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
