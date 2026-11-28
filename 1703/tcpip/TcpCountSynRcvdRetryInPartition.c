/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C011C434
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062150 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01275CC (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C012771C (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0130FF4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 128);
  if ( !*(_BYTE *)(a1 + 142) )
  {
    v1 = *(_DWORD *)(a1 + 124);
    if ( v1 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( v1 >= (unsigned int)result || *(_DWORD *)(a1 + 128) >= (unsigned int)SynRcvdLimit >> 1 )
      {
        *(_BYTE *)(a1 + 141) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
