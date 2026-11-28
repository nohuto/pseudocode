/*
 * XREFs of InsertEndpointToPerProcEndpointTable @ 0x1C009ACFC
 * Callers:
 *     InsertEndpointInAssignment @ 0x1C009AC38 (InsertEndpointInAssignment.c)
 *     InetReplacePortEndpoint @ 0x1C01B3110 (InetReplacePortEndpoint.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     ComputeHashKey @ 0x1C01B2598 (ComputeHashKey.c)
 */

char __fastcall InsertEndpointToPerProcEndpointTable(__int64 a1, __int64 a2)
{
  char *PoolWithTag; // rax
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebp
  char *v6; // rbx

  LODWORD(PoolWithTag) = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = ComputeHashKey(*(unsigned __int16 *)(v4 + 10), *(unsigned __int16 *)(v4 + 12), *(_QWORD *)(v4 + 16));
    PoolWithTag = (char *)RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v5, 0LL);
    if ( !PoolWithTag )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x20uLL);
        *(_QWORD *)v6 = v4;
        LOBYTE(PoolWithTag) = RtlInsertEntryHashTable(
                                *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16),
                                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v6 + 8),
                                v5,
                                0LL);
      }
    }
  }
  return (char)PoolWithTag;
}
