/*
 * XREFs of TcpTuneTcbEstats @ 0x1C011C154
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C01189B8 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C00010C0 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C007B750 (TcpTcbStartFineRttEstimation.c)
 */

void __fastcall TcpTuneTcbEstats(__int64 a1)
{
  if ( InetWorkstationSku )
  {
    if ( (int)TcpTcbIssueOrCancelPathBwEstimation(a1, 1) >= 0 )
    {
      *(_WORD *)(a1 + 578) |= 0x40u;
      TcpTcbStartFineRttEstimation(a1);
    }
  }
}
