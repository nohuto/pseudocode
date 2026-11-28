/*
 * XREFs of TcpComputeProbeRtoTcbSend @ 0x1C00938A8
 * Callers:
 *     TcpBeginProbeTcbSend @ 0x1C0093728 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00937F0 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C0094204 (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C0094278 (TcpComputeRtoTcb.c)
 */

__int64 __fastcall TcpComputeProbeRtoTcbSend(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r11

  v1 = TcpComputeRtoTcb(a1);
  v2 = TcpComputeLogarithm(0xEA60 / v1);
  if ( v3 > v2 )
    return 60000;
  else
    return v1 << v3;
}
