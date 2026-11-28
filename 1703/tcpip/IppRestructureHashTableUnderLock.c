/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C016B4B8
 * Callers:
 *     IppInsertReassembly @ 0x1C007B040 (IppInsertReassembly.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 * Callees:
 *     <none>
 */

char __fastcall IppRestructureHashTableUnderLock(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG v2; // eax
  int v3; // edi

  v2 = 4 * HashTable->NonEmptyBuckets;
  v3 = 8;
  if ( HashTable->NumEntries > v2 )
  {
    do
    {
      LOBYTE(v2) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v2 )
        break;
      --v3;
      v2 = 4 * HashTable->NonEmptyBuckets;
      if ( HashTable->NumEntries <= v2 )
        break;
    }
    while ( v3 );
  }
  return v2;
}
