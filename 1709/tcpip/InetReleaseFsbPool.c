/*
 * XREFs of InetReleaseFsbPool @ 0x1C011DA60
 * Callers:
 *     TcpStartOlmModule @ 0x1C00B0C80 (TcpStartOlmModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B0F30 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C00B2130 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00B21B0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C00B2270 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C00B25C0 (RawStartSendModule.c)
 *     RawStartEndpointModule @ 0x1C00B3990 (RawStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C00B3BF0 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C00B3D00 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C00B3E80 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00B4260 (TcpStartOffloadModule.c)
 *     TcpStopSendModule @ 0x1C01216F0 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C0126F90 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0128850 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C0129180 (TcpStopListenerModule.c)
 *     TcpStopOlmModule @ 0x1C012D420 (TcpStopOlmModule.c)
 *     TcpStopFineRttModule @ 0x1C012D600 (TcpStopFineRttModule.c)
 *     TcpStopBandwidthModule @ 0x1C012DA50 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C012FA30 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C01303D0 (TcpStopEndpointModule.c)
 *     TcpStopOffloadModule @ 0x1C0135E60 (TcpStopOffloadModule.c)
 *     TcpStopInputModule @ 0x1C0137A70 (TcpStopInputModule.c)
 *     TcpStopRcvWndModule @ 0x1C0138160 (TcpStopRcvWndModule.c)
 *     TcpStopSackModule @ 0x1C01382B0 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C013CA20 (UdpStopEndpointModule.c)
 *     UdpStopSendModule @ 0x1C013D310 (UdpStopSendModule.c)
 *     UdpStopReceiveModule @ 0x1C013D440 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C013DEF0 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C013E4F0 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C013E910 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C01F1A08; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
