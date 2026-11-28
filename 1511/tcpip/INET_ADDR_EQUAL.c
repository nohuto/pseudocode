/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C00B42E4
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     RawDeliverDatagrams @ 0x1C00A0800 (RawDeliverDatagrams.c)
 *     TcpMatchControlReceive @ 0x1C00B37E4 (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B5764 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B5B50 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01234CC (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0123628 (TcpInsertSynTcb.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
