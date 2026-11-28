/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C0113678
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B5E18 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // r12
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // r14
  __int64 v10; // rax
  bool v11; // di
  _BYTE WatchTree[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__stdcall *v14)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+C0h] [rbp+8h]

  PoolWithTag = 0LL;
  *(_DWORD *)&WatchTree[8] = 0;
  TraverseCallback = 0LL;
  v14 = 0LL;
  v10 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v10 + 16);
  *(_QWORD *)WatchTree = *(_BYTE *)(v10 + 2) & 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 854328LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854328LL);
  }
  v11 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      *(_QWORD *)&WatchTree[4] = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
    }
    TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
    v14 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x800000u);
    if ( v11 )
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2448));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2444));
    PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&WatchTree[4];
    TraverseCallback = v14;
  }
  if ( v11 )
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1528),
      (PLIST_ENTRY)(a3 + 1512),
      FsContext,
      0LL,
      WatchTree[0],
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 168),
      0LL);
  else
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 704,
      a4 + 688,
      FsContext,
      *(unsigned int *)WatchTree,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 854419LL);
  ExReleaseResourceLite((PERESOURCE)(a3 + 2232));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
