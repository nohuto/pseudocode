/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C00B7970
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C00B7800 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00B78C4 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 *     TcpComputeLogarithm @ 0x1C00B79B0 (TcpComputeLogarithm.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r11

  v1 = TcpComputeRtoTcb(a1);
  v2 = TcpComputeLogarithm(0xEA60 / v1);
  if ( v3 <= v2 )
    return v1 << v3;
  else
    return 60000;
}
