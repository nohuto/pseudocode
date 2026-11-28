/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C00BA914
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0048910 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0121DC4 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0121F38 (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 104);
  if ( !*(_BYTE *)(a1 + 114) )
  {
    v1 = *(_DWORD *)(a1 + 100);
    if ( v1 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( v1 >= (unsigned int)result || *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1 )
      {
        *(_BYTE *)(a1 + 113) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
