/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C00B7B24
 * Callers:
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00B7130 (TcpFindAndReferenceTcbHelper.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B7884 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B7930 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01298F8 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0129A54 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
