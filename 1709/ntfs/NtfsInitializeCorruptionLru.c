/*
 * XREFs of NtfsInitializeCorruptionLru @ 0x1C01B9480
 * Callers:
 *     NtfsTestCorruptionLru @ 0x1C01BB248 (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionLru(__int64 a1)
{
  struct _ERESOURCE *v1; // rdi
  char v3; // si
  _RTL_DYNAMIC_HASH_TABLE *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  __int64 v6; // r8
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (struct _ERESOURCE *)(a1 + 6944);
  v3 = 0;
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6944)) )
  {
    ExAcquireResourceExclusiveLite(v1, 1u);
    v3 = 1;
  }
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x6346744Eu);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225626LL;
    v6 = 4338016LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v6);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x40uLL);
  HashTable = v5;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    ExFreePoolWithTag(v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225626LL;
    v6 = 4338032LL;
    goto LABEL_6;
  }
  *(_QWORD *)&v5[1].TableSize = v5 + 1;
  *(_QWORD *)&v5[1].Flags = v5 + 1;
  *(_QWORD *)(a1 + 7048) = v5;
  if ( v3 )
    ExReleaseResourceLite(v1);
  return 0LL;
}
