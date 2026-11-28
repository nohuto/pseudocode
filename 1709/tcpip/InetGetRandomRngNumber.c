/*
 * XREFs of InetGetRandomRngNumber @ 0x1C011DAD4
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpGetIsn @ 0x1C012993C (TcpGetIsn.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C012A214 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     GetRandomPortNumber @ 0x1C01B26F0 (GetRandomPortNumber.c)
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
