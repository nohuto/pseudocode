/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C0118AE0
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C0121DC4 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0121F38 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0123628 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0123EBC (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0123FC8 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax

  v1 = ++*(_DWORD *)(a1 + 100);
  if ( !*(_BYTE *)(a1 + 114) && v1 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v1 >= (unsigned int)result || *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 113) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
