/*
 * XREFs of RtlRestructureHashTable @ 0x1C014EEA4
 * Callers:
 *     LruCleanupDpcRoutine @ 0x1C0016290 (LruCleanupDpcRoutine.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlRestructureHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG TableSize; // r8d
  ULONG NumEntries; // esi
  int v3; // ebx
  ULONG v5; // eax

  TableSize = HashTable->TableSize;
  NumEntries = HashTable->NumEntries;
  v3 = -1;
  if ( NumEntries <= 600 * TableSize / 0x64 )
  {
    LOBYTE(v5) = 7 * TableSize;
    if ( NumEntries < 25 * TableSize / 0x64 )
    {
      do
      {
        if ( !TableSize )
          break;
        LOBYTE(v5) = RtlContractHashTable(HashTable);
        if ( !(_BYTE)v5 )
          break;
        TableSize = HashTable->TableSize;
        --v3;
        LOBYTE(v5) = 7 * TableSize;
        if ( NumEntries >= 25 * TableSize / 0x64 )
          break;
      }
      while ( v3 );
    }
  }
  else
  {
    do
    {
      LOBYTE(v5) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v5 )
        break;
      --v3;
      v5 = 168 * HashTable->TableSize;
      if ( NumEntries <= 600 * HashTable->TableSize / 0x64 )
        break;
    }
    while ( v3 );
  }
  return v5;
}
