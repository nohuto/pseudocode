/*
 * XREFs of McTemplateK0z @ 0x1C012099C
 * Callers:
 *     IppCreateNeighbor @ 0x1C00188E0 (IppCreateNeighbor.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     IppAllocatePathUnderLock @ 0x1C00976B4 (IppAllocatePathUnderLock.c)
 *     TcpStartPartitionModule @ 0x1C00ACC90 (TcpStartPartitionModule.c)
 *     TcpStartOlmModule @ 0x1C00B0C80 (TcpStartOlmModule.c)
 *     TcpStartDeliveryModule @ 0x1C00B0F30 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C00B0FE0 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00B1040 (TcpStartReassemblyModule.c)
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
 *     TcpStartListenerModule @ 0x1C00B3BF0 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C00B3D00 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C00B3E80 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00B4260 (TcpStartOffloadModule.c)
 *     UdpCreateCompartment @ 0x1C00B4C40 (UdpCreateCompartment.c)
 *     TcpStartTimerModule @ 0x1C00B5840 (TcpStartTimerModule.c)
 *     TcpMppInitialize @ 0x1C00B8E2C (TcpMppInitialize.c)
 *     TcpStartCtcpModule @ 0x1C00BAAC0 (TcpStartCtcpModule.c)
 *     TcpStartDelayModule @ 0x1C00BACF0 (TcpStartDelayModule.c)
 *     TcpStopPartitionModule @ 0x1C012AF90 (TcpStopPartitionModule.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0168F5C (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateProxyNeighbor @ 0x1C017DC70 (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C017F320 (IppCreateMfe.c)
 *     IppAddPrefixPolicy @ 0x1C0186510 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0186884 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01B4A7C (FltAllocateAndCopyDlAddressForNblHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0z(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v9 = a4;
  return McGenEventWriteKM(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 2u, (_EVENT_DATA_DESCRIPTOR *)v8);
}
