/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C00C2B38
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0004D80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01281A0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01282E4 (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     <none>
 */

double __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r8d
  double result; // xmm0_8

  ++*(_DWORD *)(a1 + 104);
  if ( !*(_BYTE *)(a1 + 118) )
  {
    v1 = *(_DWORD *)(a1 + 100);
    if ( v1 >= SynRcvdLimit && (v1 >= 3 * SynRcvdLimit || *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      *(_BYTE *)(a1 + 117) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
