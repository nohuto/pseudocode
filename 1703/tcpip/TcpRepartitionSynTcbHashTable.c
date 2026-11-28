/*
 * XREFs of TcpRepartitionSynTcbHashTable @ 0x1C01275CC
 * Callers:
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdInPartition @ 0x1C011C3E0 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C011C434 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011D33C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionSynTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  unsigned __int16 v7; // si
  __int64 v8; // r12
  __int64 v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = 152LL * a1;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  v6 = v5 + 3;
  RtlInitEnumerationHashTable(v6, &Enumerator);
  while ( 1 )
  {
    v11 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    v12 = v11;
    if ( !v11 )
      break;
    v7 = PartitionMask & v11->Signature;
    if ( v7 != a1 )
    {
      if ( !a2 )
      {
        TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, BYTE3(v11[4].Signature) & 1, 0);
        v8 = 152LL * v7;
        TcpCountSynRcvdInPartition((__int64)PartitionTable + v8, 0);
        if ( (v12[4].Signature & 0x1000000) != 0 )
          TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v8);
      }
      RtlRemoveEntryHashTable(v6, v12, 0LL);
      v9 = 152LL * v7;
      if ( a2 )
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 16);
      else
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 8);
      RtlInsertEntryHashTable(v10 + 3, v12, v12->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
}
