/*
 * XREFs of Template_z @ 0x1C0117C2C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     IppCreateNeighbor @ 0x1C006587C (IppCreateNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C0079D08 (IppAllocatePathUnderLock.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C007E12C (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     TcpStartListenerModule @ 0x1C0090550 (TcpStartListenerModule.c)
 *     TcpStartOlmModule @ 0x1C0091FB0 (TcpStartOlmModule.c)
 *     TcpStartRcvWndModule @ 0x1C00921B0 (TcpStartRcvWndModule.c)
 *     TcpStartDeliveryModule @ 0x1C00922C0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C0092360 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C00923C0 (TcpStartReassemblyModule.c)
 *     TcpStartFineRttModule @ 0x1C0093450 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C0093490 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C00934D0 (TcpStartInputModule.c)
 *     TcpStartSackModule @ 0x1C0093510 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C0093550 (UdpStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C00935C0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C0093600 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C00936C0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C0093780 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C0093A20 (RawStartSendModule.c)
 *     TcpStartPartitionModule @ 0x1C0094580 (TcpStartPartitionModule.c)
 *     UdpStartEndpointModule @ 0x1C0094F70 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C00950F0 (TcpStartEndpointModule.c)
 *     TcpStartTimerModule @ 0x1C009D130 (TcpStartTimerModule.c)
 *     TcpStartOffloadModule @ 0x1C00A66E0 (TcpStartOffloadModule.c)
 *     TcpMppInitialize @ 0x1C00AA7AC (TcpMppInitialize.c)
 *     TcpStartCtcpModule @ 0x1C00AD6B0 (TcpStartCtcpModule.c)
 *     TcpStartDelayModule @ 0x1C00ADA00 (TcpStartDelayModule.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     TcpStopPartitionModule @ 0x1C0122770 (TcpStopPartitionModule.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0154D24 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateProxyNeighbor @ 0x1C015E6C0 (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C0161CFC (IppCreateMfe.c)
 *     IppAddPrefixPolicy @ 0x1C0167EF0 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0168238 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C01767A8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
