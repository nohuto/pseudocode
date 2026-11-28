/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00AA760
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  NTSTATUS v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  if ( !NtfsAcquirePagingResourceExclusive(a1, a2, *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1114730LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114730LL);
  }
  if ( !*(_BYTE *)(v2 + 444) )
  {
    if ( (*(_DWORD *)(v2 + 184) & 0x10) == 0
      || (v5 = *(_QWORD *)(v2 + 168), (v6 = *(_QWORD *)(v5 + 304)) != 0) && *(_QWORD *)(v6 + 24)
      || (v7 = *(_DWORD *)(v5 + 4), (v7 & 0x20100) != 0)
      || (v7 & 0x20000000) == 0 && ((v7 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v5, v4)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(v2 + 16));
      v8 = NtfsFlushUserStream(a1, v2, 0, 0, 1);
      if ( v8 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) == -1073741245 )
      {
        v8 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v8);
    }
  }
  if ( *(_WORD *)v2 != 1794 )
    v2 = *(_QWORD *)(v2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 104));
}
