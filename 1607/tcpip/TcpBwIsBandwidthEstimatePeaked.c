/*
 * XREFs of TcpBwIsBandwidthEstimatePeaked @ 0x1C00BEF70
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C006428C (TcpGetTcbConnectionObject.c)
 * Callees:
 *     TcpTcbGetBestRttEstimate @ 0x1C005D1B0 (TcpTcbGetBestRttEstimate.c)
 */

char __fastcall TcpBwIsBandwidthEstimatePeaked(__int64 a1)
{
  unsigned int BestRttEstimate; // eax
  unsigned int v2; // r8d
  char *v3; // r9
  char v4; // dl
  __int64 v5; // rcx

  BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
  v4 = 0;
  v5 = (__int64)(*(unsigned int *)v3 * (unsigned __int64)BestRttEstimate) >> 20;
  if ( HIDWORD(v5) )
    LODWORD(v5) = -1;
  if ( (_DWORD)v5 && v2 > 3 * ((unsigned int)v5 >> 2) && v3[8] > 14 )
    return 1;
  return v4;
}
