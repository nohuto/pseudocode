/*
 * XREFs of TcpRepartitionTimeWaitTcbHashTable @ 0x1C0128440
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRepartitionTimeWaitTcbHashTable(unsigned __int16 a1, char a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  unsigned __int16 v6; // si
  unsigned __int64 v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 )
    v4 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionTable + 16 * (unsigned __int64)a1 + 2);
  else
    v4 = (_RTL_DYNAMIC_HASH_TABLE *)*((_QWORD *)PartitionTable + 16 * (unsigned __int64)a1 + 1);
  v5 = v4 + 1;
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v9 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v10 = v9;
    if ( !v9 )
      break;
    v6 = PartitionMask & v9->Signature;
    if ( v6 != a1 )
    {
      RtlRemoveEntryHashTable(v5, v9, 0LL);
      v7 = (unsigned __int64)v6 << 7;
      if ( a2 )
        v8 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v7 + 16);
      else
        v8 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v7 + 8);
      RtlInsertEntryHashTable(v8 + 1, v10, v10->Signature, 0LL);
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
}
