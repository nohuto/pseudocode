/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x1C00AF1A4
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  NTSTATUS v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  if ( !NtfsAcquirePagingResourceExclusive(a1, a2, *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1114733LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1114733LL);
  }
  if ( !*(_BYTE *)(v2 + 444) )
  {
    if ( (*(_DWORD *)(v2 + 184) & 0x10) == 0
      || (v4 = *(_QWORD *)(v2 + 168), (v5 = *(_QWORD *)(v4 + 304)) != 0) && *(_QWORD *)(v5 + 24)
      || (v6 = *(_DWORD *)(v4 + 4), (v6 & 0x20100) != 0)
      || (v6 & 0x20000000) == 0 && ((v6 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(v2 + 16));
      v7 = NtfsFlushUserStream(a1, v2, 0, 0, 1);
      if ( v7 == -1073741245 || *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) == -1073741245 )
      {
        v7 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, &v7);
    }
  }
  if ( *(_WORD *)v2 != 1794 )
    v2 = *(_QWORD *)(v2 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 104));
}
