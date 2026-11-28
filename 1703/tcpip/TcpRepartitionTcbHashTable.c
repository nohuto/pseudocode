/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C012771C
 * Callers:
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdInPartition @ 0x1C011C3E0 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C011C434 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011D33C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  int v7; // r12d
  unsigned __int16 v8; // si
  int Signature_high; // ecx
  unsigned __int16 v10; // ax
  char v11; // r8
  unsigned __int16 v12; // ax
  char v13; // dl
  __int64 v14; // r12
  __int64 v15; // r10
  _RTL_DYNAMIC_HASH_TABLE *v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v3 = 152LL * a1;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v3 + 8);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  v6 = RtlEnumerateEntryHashTable(v5, &Enumerator);
  if ( v6 )
  {
    v7 = 83886084;
    do
    {
      v8 = PartitionMask & v6->Signature;
      if ( v8 != a1 )
      {
        if ( !a2 )
        {
          Signature_high = HIDWORD(v6[23].Signature);
          if ( (Signature_high & 0x20) != 0 )
          {
            v10 = WORD1(v6[3].Linkage.Blink) & 0x3E;
            v11 = v10 <= 0x1Au && _bittest(&v7, v10);
            TcpDropSynRcvdFromPartition((__int64)PartitionTable + v3, (Signature_high & 0x40) != 0, v11);
            v12 = WORD1(v6[3].Linkage.Blink) & 0x3E;
            v13 = v12 <= 0x1Au && _bittest(&v7, v12);
            v14 = 152LL * v8;
            TcpCountSynRcvdInPartition((__int64)PartitionTable + v14, v13);
            if ( (v6[23].Signature & 0x4000000000LL) != 0 )
              TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v14);
            v7 = 83886084;
          }
        }
        RtlRemoveEntryHashTable(v5, v6, 0LL);
        v15 = 152LL * v8;
        if ( a2 )
          v16 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v15 + 16);
        else
          v16 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v15 + 8);
        RtlInsertEntryHashTable(v16, v6, v6->Signature, 0LL);
      }
      v6 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    }
    while ( v6 );
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
