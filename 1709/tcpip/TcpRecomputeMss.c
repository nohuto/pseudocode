/*
 * XREFs of TcpRecomputeMss @ 0x1C00AA318
 * Callers:
 *     TcpTryToEnterBHMode @ 0x1C00304DC (TcpTryToEnterBHMode.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0121B9C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpRefreshMssForTcb @ 0x1C00AA3C4 (TcpRefreshMssForTcb.c)
 */

__int64 __fastcall TcpRecomputeMss(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 v4; // cx
  int v5; // r10d
  int v6; // ecx
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v4 = *(_WORD *)(a1 + 162);
  v5 = 0;
  if ( v4
    && (unsigned __int16)(v4 + 20) >= v4
    && (unsigned __int64)v4 + 20 >= a3
    && (unsigned int)a2 >= v4 - (unsigned __int64)a3 + 20 )
  {
    a2 = v4 - a3 + 20;
    v8 = v4 - a3 + 20;
  }
  v6 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v6 == 2 )
    goto LABEL_9;
  if ( v6 == 23 )
  {
    v5 = 41;
LABEL_9:
    IpSecLookupApplicableOverheadToTcpConnection(
      v5,
      a2,
      *(_QWORD *)(a1 + 24),
      a1 + 112,
      *(_QWORD *)(a1 + 664),
      a2,
      (unsigned int *)&v8);
    a2 = (unsigned int)v8;
  }
  return TcpRefreshMssForTcb(a1, a2);
}
