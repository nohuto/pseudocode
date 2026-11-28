/*
 * XREFs of TcpRepartitionTupleTable @ 0x1C0128AE8
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRepartitionTupleTable(unsigned __int16 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbx
  unsigned __int16 v3; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(*((_QWORD *)PartitionTable + 16 * (unsigned __int64)a1 + 1) + 160LL);
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(v2, &Enumerator);
    v5 = v4;
    if ( !v4 )
      break;
    v3 = v4->Signature & PartitionMask;
    if ( v3 != a1 )
    {
      RtlRemoveEntryHashTable(v2, v4, 0LL);
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)PartitionTable + 16 * (unsigned __int64)v3 + 1) + 160LL),
        v5,
        v5->Signature,
        0LL);
    }
  }
  RtlEndEnumerationHashTable(v2, &Enumerator);
}
