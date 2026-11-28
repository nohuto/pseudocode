/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C012A654
 * Callers:
 *     TcpRepartitionState @ 0x1C00ACB18 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdInPartition @ 0x1C0123BD8 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C0123C2C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0124800 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  unsigned __int16 v6; // si
  int Signature_high; // edx
  __int16 v8; // ax
  char v9; // r8
  __int16 v10; // ax
  char v11; // dl
  __int64 v12; // r12
  __int64 v13; // r10
  _RTL_DYNAMIC_HASH_TABLE *v14; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = 152LL * a1;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v15 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v16 = v15;
    if ( !v15 )
      break;
    v6 = PartitionMask & v15->Signature;
    if ( v6 != a1 )
    {
      if ( !a2 )
      {
        Signature_high = HIDWORD(v15[23].Signature);
        if ( (Signature_high & 0x20) != 0 )
        {
          v8 = (WORD1(v15[3].Linkage.Blink) >> 1) & 0x1F;
          v9 = v8 == 1 || (unsigned __int16)(v8 - 12) <= 1u;
          TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, (Signature_high & 0x40) != 0, v9);
          v10 = (WORD1(v16[3].Linkage.Blink) >> 1) & 0x1F;
          v11 = v10 == 1 || (unsigned __int16)(v10 - 12) <= 1u;
          v12 = 152LL * v6;
          TcpCountSynRcvdInPartition((__int64)PartitionTable + v12, v11);
          if ( (v16[23].Signature & 0x4000000000LL) != 0 )
            TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v12);
        }
      }
      RtlRemoveEntryHashTable(v5, v16, 0LL);
      v13 = 152LL * v6;
      if ( a2 )
        v14 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v13 + 16);
      else
        v14 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v13 + 8);
      RtlInsertEntryHashTable(v14, v16, v16->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
