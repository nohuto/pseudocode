/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C00C2B10
 * Callers:
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01281A0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01282E4 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0129A54 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C012A238 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012A348 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     <none>
 */

double __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  double result; // xmm0_8

  v2 = ++*(_DWORD *)(a1 + 100);
  if ( a2 )
    ++*(_DWORD *)(a1 + 108);
  if ( !*(_BYTE *)(a1 + 118)
    && v2 >= SynRcvdLimit
    && (v2 >= 3 * SynRcvdLimit || *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1) )
  {
    *(_BYTE *)(a1 + 117) = 1;
    return TcpPartitionDelay(a1);
  }
  return result;
}
