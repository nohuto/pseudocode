/*
 * XREFs of InetGetRandomRngNumber @ 0x1C0118FCC
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpGetIsn @ 0x1C0127618 (TcpGetIsn.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0127EEC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     GetRandomPortNumber @ 0x1C0196288 (GetRandomPortNumber.c)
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
