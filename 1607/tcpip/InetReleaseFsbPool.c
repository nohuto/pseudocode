/*
 * XREFs of InetReleaseFsbPool @ 0x1C0118F68
 * Callers:
 *     TcpStartOffloadModule @ 0x1C007CF00 (TcpStartOffloadModule.c)
 *     TcpStartEndpointModule @ 0x1C007D1A0 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C007D7A0 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C007DAF0 (TcpStartListenerModule.c)
 *     RawStartEndpointModule @ 0x1C007DC00 (RawStartEndpointModule.c)
 *     TcpStartOlmModule @ 0x1C007E6D0 (TcpStartOlmModule.c)
 *     TcpStartDeliveryModule @ 0x1C007E9D0 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C007FC90 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C007FD10 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C007FDD0 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C00804B0 (RawStartSendModule.c)
 *     TcpStopSendModule @ 0x1C011BE80 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C01213C0 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C01241B0 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C0124950 (TcpStopListenerModule.c)
 *     TcpStopOlmModule @ 0x1C0126FC0 (TcpStopOlmModule.c)
 *     TcpStopFineRttModule @ 0x1C0128C10 (TcpStopFineRttModule.c)
 *     TcpStopBandwidthModule @ 0x1C0128C70 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C012A480 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C012AC90 (TcpStopEndpointModule.c)
 *     TcpStopRcvWndModule @ 0x1C012CD40 (TcpStopRcvWndModule.c)
 *     TcpStopOffloadModule @ 0x1C0131320 (TcpStopOffloadModule.c)
 *     TcpStopInputModule @ 0x1C0133160 (TcpStopInputModule.c)
 *     TcpStopSackModule @ 0x1C0133380 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C0137660 (UdpStopEndpointModule.c)
 *     UdpStopSendModule @ 0x1C0137B60 (UdpStopSendModule.c)
 *     UdpStopReceiveModule @ 0x1C0137D30 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C0138640 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C0138B50 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0138DE0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C01CA928; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
