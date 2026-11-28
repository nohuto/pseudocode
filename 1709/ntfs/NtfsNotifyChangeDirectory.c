/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C01486DC
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B9798 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // r15
  __int64 v8; // r12
  unsigned int v9; // esi
  __int64 v10; // r8
  bool v11; // r14
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // [rsp+68h] [rbp-50h]
  BOOLEAN (__stdcall *v14)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+C0h] [rbp+8h]

  PoolWithTag = 0LL;
  TraverseCallback = 0LL;
  v14 = 0LL;
  v8 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v8 + 16);
  v9 = *(_BYTE *)(v8 + 2) & 1;
  if ( *(_BYTE *)(v8 + 1) == 3 && *(_DWORD *)(v8 + 24) == 2 )
    v9 |= 4u;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  v10 = a4;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225558LL, 854373LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854373LL);
  }
  v11 = (*(_DWORD *)(a4 + 496) & 4) != 0;
  if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      SeCaptureSubjectContext(PoolWithTag);
      v10 = a4;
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
    TraverseCallback = v14;
  }
  if ( v11 )
  {
    if ( *(_BYTE *)(v8 + 1) == 3 && *(_DWORD *)(v8 + 24) == 2 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 854433LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 854433LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1528),
      (PLIST_ENTRY)(a3 + 1512),
      FsContext,
      0LL,
      v9 & 1,
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(v10 + 168),
      0LL);
  }
  else
  {
    FsRtlNotifyFilterChangeDirectoryLite(
      v10 + 712,
      v10 + 696,
      FsContext,
      v9,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 854470LL);
  ExReleaseResourceLite((PERESOURCE)(a3 + 2232));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
