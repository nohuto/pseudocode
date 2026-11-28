/*
 * XREFs of IppRestructureHashTableUnderLock @ 0x1C00A2BF8
 * Callers:
 *     IppInsertReassembly @ 0x1C007A414 (IppInsertReassembly.c)
 *     IppInsertNeighbor @ 0x1C00A2B00 (IppInsertNeighbor.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     IppCreateForwardPath @ 0x1C015F25C (IppCreateForwardPath.c)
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
