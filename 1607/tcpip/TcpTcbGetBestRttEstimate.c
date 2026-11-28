/*
 * XREFs of TcpTcbGetBestRttEstimate @ 0x1C005D1B0
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C006428C (TcpGetTcbConnectionObject.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00BEF70 (TcpBwIsBandwidthEstimatePeaked.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C00C1A40 (TcpBwGetBestNonZeroRttEstimate.c)
 *     TcpTraceConnectionSummary @ 0x1C0121A60 (TcpTraceConnectionSummary.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbGetBestRttEstimate(__int64 a1)
{
  unsigned int v1; // eax

  if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0 || (v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
    v1 = *(_DWORD *)(a1 + 504);
  return v1 >> 3;
}
