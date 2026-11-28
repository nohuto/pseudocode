/*
 * XREFs of TcpRecomputeMss @ 0x1C0084768
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00843F8 (TcpTryToEnterBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011C224 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 */

__int64 __fastcall TcpRecomputeMss(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 v3; // r9
  int v5; // ecx
  int v6; // ecx
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v3 = *(_WORD *)(a1 + 162);
  if ( (unsigned __int16)(v3 + 20) >= v3
    && (unsigned __int64)v3 + 20 >= a3
    && (unsigned int)a2 >= v3 - (unsigned __int64)a3 + 20 )
  {
    a2 = v3 - a3 + 20;
    v8 = v3 - a3 + 20;
  }
  v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
  if ( v5 == 2 )
  {
    v6 = 0;
  }
  else
  {
    if ( v5 != 23 )
      return TcpRefreshMssForTcb(a1, a2);
    v6 = 41;
  }
  IpSecLookupApplicableOverheadToTcpConnection(
    v6,
    a2,
    *(_QWORD *)(a1 + 24),
    a1 + 112,
    *(_QWORD *)(a1 + 640),
    a2,
    (unsigned int *)&v8);
  a2 = (unsigned int)v8;
  return TcpRefreshMssForTcb(a1, a2);
}
