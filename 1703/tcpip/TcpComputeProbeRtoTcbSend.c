/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C01199C0
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0119690 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0119A08 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C00B75A0 (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C00BE1BC (TcpComputeRtoTcb.c)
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
