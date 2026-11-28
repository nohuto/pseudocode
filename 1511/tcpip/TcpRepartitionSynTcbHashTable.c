/*
 * XREFs of TcpRepartitionSynTcbHashTable @ 0x1C0121DC4
 * Callers:
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00BA914 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0118AE0 (TcpCountSynRcvdInPartition.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

void __fastcall TcpRepartitionSynTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbx
  unsigned __int16 v7; // si
  PVOID v8; // r9
  char *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // r12
  __int64 v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v13; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = 120LL * a1;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  v6 = v5 + 3;
  RtlInitEnumerationHashTable(v6, &Enumerator);
  while ( 1 )
  {
    v14 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    v15 = v14;
    if ( !v14 )
      break;
    v7 = PartitionMask & v14->Signature;
    if ( v7 != a1 )
    {
      if ( !a2 )
      {
        v8 = PartitionTable;
        v9 = (char *)PartitionTable + v3;
        if ( (v14[4].Signature & 0x1000000) != 0 )
          --*((_DWORD *)v9 + 26);
        v10 = --*((_DWORD *)v9 + 25);
        if ( v9[114]
          && v10 < 2 * SynRcvdLimit
          && (v10 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v9 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
        {
          v9[113] = 1;
          TcpPartitionDelay(v9);
          v8 = PartitionTable;
        }
        v11 = 120LL * v7;
        TcpCountSynRcvdInPartition((__int64)v8 + v11);
        if ( (v15[4].Signature & 0x1000000) != 0 )
          TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v11);
      }
      RtlRemoveEntryHashTable(v6, v15, 0LL);
      v12 = 120LL * v7;
      if ( a2 )
        v13 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v12 + 16);
      else
        v13 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v12 + 8);
      RtlInsertEntryHashTable(v13 + 3, v15, v15->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
}
