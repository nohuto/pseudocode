/*
 * XREFs of TcpTcbGetBestRttEstimate @ 0x1C0060A88
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C003DEB4 (TcpGetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C0060830 (TcpBwInitializeBandwidthBlock.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00A1C68 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpComputePace @ 0x1C011990C (TcpComputePace.c)
 *     TcpTraceConnectionSummary @ 0x1C0120168 (TcpTraceConnectionSummary.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C01282C4 (TcpBwGetBestNonZeroRttEstimate.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C01282EC (TcpBwIsBandwidthEstimatePeaked.c)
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
