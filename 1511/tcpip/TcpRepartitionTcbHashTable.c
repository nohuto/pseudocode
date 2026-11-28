/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C0121F38
 * Callers:
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00BA914 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0118AE0 (TcpCountSynRcvdInPartition.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  unsigned __int16 v6; // si
  int Blink_high; // eax
  PVOID v8; // r9
  char *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // r12
  __int64 v12; // r10
  _RTL_DYNAMIC_HASH_TABLE *v13; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = 120LL * a1;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v14 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v15 = v14;
    if ( !v14 )
      break;
    v6 = PartitionMask & v14->Signature;
    if ( v6 != a1 )
    {
      if ( !a2 )
      {
        Blink_high = HIDWORD(v14[22].Linkage.Blink);
        if ( (Blink_high & 0x20) != 0 )
        {
          v8 = PartitionTable;
          v9 = (char *)PartitionTable + v3;
          if ( (Blink_high & 0x40) != 0 )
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
          v11 = 120LL * v6;
          TcpCountSynRcvdInPartition((__int64)v8 + v11);
          if ( (HIDWORD(v15[22].Linkage.Blink) & 0x40) != 0 )
            TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v11);
        }
      }
      RtlRemoveEntryHashTable(v5, v15, 0LL);
      v12 = 120LL * v6;
      if ( a2 )
        v13 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v12 + 16);
      else
        v13 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v12 + 8);
      RtlInsertEntryHashTable(v13, v15, v15->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
