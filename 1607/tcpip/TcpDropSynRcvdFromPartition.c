/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C011ED1C
 * Callers:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     TcpRemoveTcb @ 0x1C00C09B4 (TcpRemoveTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01281A0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01282E4 (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C012A050 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0132EE4 (TcpPartitionDelay.c)
 */

double __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  unsigned int v3; // r8d
  double result; // xmm0_8

  if ( a2 )
    --*(_DWORD *)(a1 + 104);
  if ( a3 )
    --*(_DWORD *)(a1 + 108);
  v3 = --*(_DWORD *)(a1 + 100);
  if ( *(_BYTE *)(a1 + 118)
    && v3 < 2 * SynRcvdLimit
    && (v3 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 104) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    *(_BYTE *)(a1 + 117) = 1;
    return TcpPartitionDelay(a1);
  }
  return result;
}
