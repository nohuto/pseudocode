/*
 * XREFs of TcpTcbGetBestRttEstimate @ 0x1C0070948
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 *     TcpBwIsBandwidthEstimatePeaked @ 0x1C00B5DC8 (TcpBwIsBandwidthEstimatePeaked.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C00B8CB0 (TcpBwGetBestNonZeroRttEstimate.c)
 *     TcpTraceConnectionSummary @ 0x1C011BB78 (TcpTraceConnectionSummary.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbGetBestRttEstimate(__int64 a1)
{
  unsigned int v1; // eax

  if ( (*(_BYTE *)(a1 + 552) & 0x40) == 0 || (v1 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
    v1 = *(_DWORD *)(a1 + 496);
  return v1 >> 3;
}
