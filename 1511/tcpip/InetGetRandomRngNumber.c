/*
 * XREFs of InetGetRandomRngNumber @ 0x1C01145B0
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpGetIsn @ 0x1C012128C (TcpGetIsn.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0121AF4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     GetRandomPortNumber @ 0x1C018697C (GetRandomPortNumber.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetRandomRngNumber(_WORD *a1)
{
  __int64 v1; // rdx
  unsigned __int16 v3; // di

  v1 = (unsigned __int16)*a1;
  v3 = a1[v1 + 1];
  LOWORD(v1) = v1 + 1;
  *a1 = v1;
  if ( (_WORD)v1 == 256 )
  {
    SystemPrng(a1 + 1, 512LL);
    *a1 = 0;
  }
  return v3;
}
