/*
 * XREFs of TcpRepartitionTcbHashTable @ 0x1C01282E4
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 * Callees:
 *     TcpCountSynRcvdInPartition @ 0x1C00C2B10 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00C2B38 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011ED1C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRepartitionTcbHashTable(unsigned __int16 a1, char a2)
{
  unsigned __int64 v4; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v5; // rsi
  unsigned __int16 v6; // bp
  int Signature_high; // ecx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF

  v4 = (unsigned __int64)a1 << 7;
  if ( a2 )
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 16);
  else
    v5 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v4 + 8);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v11 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v12 = v11;
    if ( !v11 )
      break;
    v6 = PartitionMask & v11->Signature;
    if ( v6 != a1 )
    {
      if ( !a2 )
      {
        Signature_high = HIDWORD(v11[22].Signature);
        if ( (Signature_high & 0x20) != 0 )
        {
          TcpDropSynRcvdFromPartition(
            (__int64)PartitionTable + v4,
            (Signature_high & 0x40) != 0,
            (BYTE2(v11[3].Linkage.Blink) & 0x1E) == 2);
          v8 = (unsigned __int64)v6 << 7;
          TcpCountSynRcvdInPartition((__int64)PartitionTable + v8, (BYTE2(v12[3].Linkage.Blink) & 0x1E) == 2);
          if ( (v12[22].Signature & 0x4000000000LL) != 0 )
            TcpCountSynRcvdRetryInPartition((__int64)PartitionTable + v8);
        }
      }
      RtlRemoveEntryHashTable(v5, v12, 0LL);
      v9 = (unsigned __int64)v6 << 7;
      if ( a2 )
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 16);
      else
        v10 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v9 + 8);
      RtlInsertEntryHashTable(v10, v12, v12->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
