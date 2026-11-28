/*
 * XREFs of IppAddNetworkTableEntry @ 0x1C00A9844
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A941C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPopulateNetworkTable @ 0x1C00A95AC (IppPopulateNetworkTable.c)
 * Callees:
 *     FallbackCreate @ 0x1C00A9938 (FallbackCreate.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

char *__fastcall IppAddNetworkTableEntry(_OWORD *a1, int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rbx
  unsigned int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x68uLL, 0x73617049u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x68uLL);
    *((_DWORD *)v5 + 16) = 0;
    *(_OWORD *)(v5 + 24) = *a1;
    *((_DWORD *)v5 + 10) = a2;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_WORD *)v5 + 40) = -1;
    *((_QWORD *)v5 + 12) = FallbackCreate(0LL);
    *((_QWORD *)v5 + 7) = MEMORY[0xFFFFF78000000014];
    if ( (int)PtCreateTable(128LL, v5 + 72) >= 0 )
    {
      v8 = *a1;
      v6 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v8, 16LL);
      if ( RtlInsertEntryHashTable(&HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, v6, 0LL) )
      {
        ++dword_1C01E50B0;
        return v5;
      }
    }
    if ( *((_QWORD *)v5 + 9) )
      PtDestroyTable(v5 + 72);
    ExFreePoolWithTag(v5, 0x73617049u);
  }
  return 0LL;
}
