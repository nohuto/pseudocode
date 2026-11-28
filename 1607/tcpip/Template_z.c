/*
 * XREFs of Template_z @ 0x1C011CEEC
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     IppAllocatePathUnderLock @ 0x1C001AD64 (IppAllocatePathUnderLock.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C001E330 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     TcpStartOffloadModule @ 0x1C007CF00 (TcpStartOffloadModule.c)
 *     TcpStartEndpointModule @ 0x1C007D1A0 (TcpStartEndpointModule.c)
 *     UdpStartEndpointModule @ 0x1C007D7A0 (UdpStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C007DAF0 (TcpStartListenerModule.c)
 *     TcpStartOlmModule @ 0x1C007E6D0 (TcpStartOlmModule.c)
 *     TcpStartRcvWndModule @ 0x1C007E8C0 (TcpStartRcvWndModule.c)
 *     TcpStartDeliveryModule @ 0x1C007E9D0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C007EA70 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C007EAC0 (TcpStartReassemblyModule.c)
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
 *     UdpCreateCompartment @ 0x1C008DF50 (UdpCreateCompartment.c)
 *     TcpMppInitialize @ 0x1C0094F28 (TcpMppInitialize.c)
 *     TcpStartCtcpModule @ 0x1C0097F30 (TcpStartCtcpModule.c)
 *     TcpStartDelayModule @ 0x1C0098120 (TcpStartDelayModule.c)
 *     TcpStartTimerModule @ 0x1C0098880 (TcpStartTimerModule.c)
 *     TcpStartPartitionModule @ 0x1C009E740 (TcpStartPartitionModule.c)
 *     IppCreateNeighbor @ 0x1C00A2E00 (IppCreateNeighbor.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpStopPartitionModule @ 0x1C0128BB0 (TcpStopPartitionModule.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015EC14 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateProxyNeighbor @ 0x1C016ACA8 (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C016E4D4 (IppCreateMfe.c)
 *     IppAddPrefixPolicy @ 0x1C0174FE0 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0175328 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_z(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  const wchar_t *UserData; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]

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
  v9 = v5;
  v10 = 0;
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  UserData = v6;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
