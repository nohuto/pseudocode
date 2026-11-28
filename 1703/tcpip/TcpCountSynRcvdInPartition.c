/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C011C3E0
 * Callers:
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01275CC (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C012771C (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C012943C (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0129E74 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0129F88 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C0130FF4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax

  v2 = ++*(_DWORD *)(a1 + 124);
  if ( a2 )
    ++*(_DWORD *)(a1 + 132);
  if ( !*(_BYTE *)(a1 + 142) && v2 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v2 >= (unsigned int)result || *(_DWORD *)(a1 + 128) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 141) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
