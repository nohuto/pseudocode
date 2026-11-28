/*
 * XREFs of Template_z @ 0x1C011B594
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     IppAllocatePathUnderLock @ 0x1C0074FD8 (IppAllocatePathUnderLock.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C007A340 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     UdpCreateCompartment @ 0x1C0082AE0 (UdpCreateCompartment.c)
 *     IppCreateNeighbor @ 0x1C008A12C (IppCreateNeighbor.c)
 *     TcpStartPartitionModule @ 0x1C00988D0 (TcpStartPartitionModule.c)
 *     TcpStartDeliveryModule @ 0x1C009C3A0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C009C450 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C009C4B0 (TcpStartReassemblyModule.c)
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
 *     TcpStartListenerModule @ 0x1C009F530 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C009F650 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C009F7D0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00A7DD0 (TcpStartOffloadModule.c)
 *     TcpMppInitialize @ 0x1C00ABBE0 (TcpMppInitialize.c)
 *     TcpStartCtcpModule @ 0x1C00AE210 (TcpStartCtcpModule.c)
 *     TcpStartDelayModule @ 0x1C00AEAA0 (TcpStartDelayModule.c)
 *     TcpStartTimerModule @ 0x1C00AF150 (TcpStartTimerModule.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpStopPartitionModule @ 0x1C0128080 (TcpStopPartitionModule.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0160ADC (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateProxyNeighbor @ 0x1C0172B30 (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173954 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C0173E68 (IppCreateMfe.c)
 *     IppAddPrefixPolicy @ 0x1C017AA34 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017ADA4 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C018B87C (Ipv6pReceiveFragment.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_z(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *UserData; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v8 = v5;
  v9 = 0;
  if ( !a4 )
    a4 = L"NULL";
  UserData = a4;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
