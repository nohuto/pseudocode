/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00FC1D8
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  NTSTATUS v6; // [rsp+60h] [rbp+18h] BYREF

  if ( !NtfsAcquirePagingResourceExclusive(a1, a2, *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1114701);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114701LL);
  }
  if ( !*(_BYTE *)(a2 + 444) )
  {
    v4 = *(_QWORD *)(a2 + 168);
    v5 = *(_DWORD *)(v4 + 4);
    if ( (v5 & 0x20000000) == 0 && ((v5 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v4)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a2 + 16));
      v6 = NtfsFlushUserStream(a1, a2, 0LL, 0, 1);
      if ( v6 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) == -1073741245 )
      {
        v6 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v6);
    }
  }
  NtfsReleasePagingResourcePriv(v4, a2);
}
