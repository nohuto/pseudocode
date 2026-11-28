/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C010279C
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00CD6C0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _DWORD *FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // r15
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // rsi
  __int64 v10; // rax
  bool v11; // bl
  int v12; // ecx
  _BYTE v14[12]; // [rsp+64h] [rbp-54h]
  BOOLEAN (__stdcall *v15)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+C0h] [rbp+8h]

  PoolWithTag = 0LL;
  *(_DWORD *)&v14[8] = 0;
  TraverseCallback = 0LL;
  v15 = 0LL;
  v10 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v10 + 16);
  *(_QWORD *)v14 = (*(_BYTE *)(v10 + 2) & 1) != 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsAcquireSharedVcb(a1, a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741738, 854361);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854361LL);
  }
  v11 = (*(_BYTE *)(a4 + 496) & 4) != 0;
  if ( (FsContext[1] & 0x80u) != 0 )
  {
    if ( (*(_BYTE *)(a4 + 496) & 4) == 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      *(_QWORD *)&v14[4] = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
    }
    TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
    v15 = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))&NtfsNotifyTraverseCheck;
  }
  v12 = FsContext[1];
  if ( (v12 & 0x800000) == 0 )
  {
    FsContext[1] = v12 | 0x800000;
    if ( v11 )
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2392));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2388));
    PoolWithTag = *(struct _SECURITY_SUBJECT_CONTEXT **)&v14[4];
    TraverseCallback = v15;
  }
  if ( v11 )
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1472),
      (PLIST_ENTRY)(a3 + 1456),
      FsContext,
      0LL,
      v14[0] & 1,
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
      *(unsigned int *)v14,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 854452);
  ExReleaseResourceLite((PERESOURCE)(a3 + 2176));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
  return 259LL;
}
