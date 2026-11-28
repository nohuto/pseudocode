/*
 * XREFs of CarAllocateCacheAwareReference @ 0x1C001A310
 * Callers:
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     InetCreateAf @ 0x1C00B63A4 (InetCreateAf.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CarAllocateCacheAwareReference(__int64 a1, ULONG a2)
{
  _DWORD *PoolWithTag; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // esi
  SIZE_T v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  PVOID v10; // rax
  unsigned int v11; // r8d
  int v12; // edx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, a2);
  if ( !PoolWithTag )
    return PoolWithTag;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag[5] = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
    RecommendedSharedDataAlignment = 8;
  else
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  v6 = RecommendedSharedDataAlignment * PoolWithTag[5];
  PoolWithTag[4] = RecommendedSharedDataAlignment;
  v7 = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)512, v6, a2);
  v8 = v7;
  if ( v7 )
  {
    if ( PoolWithTag[5] <= 1u )
      goto LABEL_9;
    v9 = RecommendedSharedDataAlignment - 1;
    if ( (v9 & v7) == 0 )
      goto LABEL_9;
    ExFreePoolWithTag((PVOID)v7, 0);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)512, RecommendedSharedDataAlignment * (PoolWithTag[5] + 1), a2);
    v8 = (unsigned __int64)v10;
    if ( v10 )
    {
      v7 = ~v9 & ((unsigned __int64)v10 + v9);
LABEL_9:
      v11 = 0;
      *((_QWORD *)PoolWithTag + 1) = v8;
      for ( *(_QWORD *)PoolWithTag = v7;
            v11 < PoolWithTag[5];
            *(_QWORD *)((unsigned int)(PoolWithTag[4] * v12) + *(_QWORD *)PoolWithTag) = 0LL )
      {
        v12 = v11 % PoolWithTag[5];
        ++v11;
      }
      *((_QWORD *)PoolWithTag + 3) = 1LL;
      return PoolWithTag;
    }
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  return 0LL;
}
