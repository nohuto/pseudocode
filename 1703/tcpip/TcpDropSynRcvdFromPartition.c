/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C011D33C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpRemoveTcb @ 0x1C00BC86C (TcpRemoveTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01275CC (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C012771C (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C0129A84 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0130FF4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  unsigned int v4; // r8d

  result = 0xFFFFFFFFLL;
  if ( a2 )
    --*(_DWORD *)(a1 + 128);
  if ( a3 )
    --*(_DWORD *)(a1 + 132);
  v4 = --*(_DWORD *)(a1 + 124);
  if ( *(_BYTE *)(a1 + 142) )
  {
    result = (unsigned int)(2 * SynRcvdLimit);
    if ( v4 < (unsigned int)result )
    {
      if ( v4 < (unsigned int)SynRcvdLimit >> 1
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *(_DWORD *)(a1 + 128) < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 141) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
