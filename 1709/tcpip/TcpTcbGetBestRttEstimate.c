/*
 * XREFs of TcpTcbGetBestRttEstimate @ 0x1C009DC9C
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0031E1C (TcpTraceConnectionSummary.c)
 *     TcpGetTcbConnectionObject @ 0x1C0039E44 (TcpGetTcbConnectionObject.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00AA254 (TcpBwIsBandwidthEstimatePeaked.c)
 *     TcpComputePace @ 0x1C0120C0C (TcpComputePace.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C012D7D0 (TcpBwGetBestNonZeroRttEstimate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbGetBestRttEstimate(__int64 a1)
{
  unsigned int v1; // eax

  if ( (*(_BYTE *)(a1 + 584) & 0x40) == 0 || (v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
    v1 = *(_DWORD *)(a1 + 528);
  return v1 >> 3;
}
