/*
 * XREFs of TcpUpdateIsnPartition @ 0x1C0126F70
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpGetIsn @ 0x1C0126A10 (TcpGetIsn.c)
 *     TcpUpdateIsnGenerator @ 0x1C0126ED4 (TcpUpdateIsnGenerator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateIsnPartition(volatile signed __int32 *a1, __int32 a2)
{
  unsigned __int32 v3; // r9d
  __int32 v4; // ecx
  __int32 v6; // edx

  v3 = 0;
  v4 = _InterlockedExchange(a1 + 1, a2);
  if ( v4 - a2 < 0 )
  {
    v6 = 5;
    v3 = a2 - v4;
    if ( 5 * v3 > 5 )
      v6 = 5 * v3;
    _InterlockedExchange(a1 + 2, v6);
    _InterlockedExchangeAdd(a1, v3 << 9 >> 1);
  }
  return v3;
}
