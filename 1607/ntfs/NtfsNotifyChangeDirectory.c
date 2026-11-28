/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C010DF24
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B3B70 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rbx
  __int64 v9; // rax
  ULONG CompletionFilter; // r12d
  BOOL v11; // esi
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  __int64 (__fastcall *v14)(); // rcx
  bool v16; // [rsp+61h] [rbp-57h]
  struct _SECURITY_SUBJECT_CONTEXT *v17; // [rsp+68h] [rbp-50h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  PoolWithTag = 0LL;
  v17 = 0LL;
  TraverseCallback = 0LL;
  v9 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v9 + 16);
  v11 = (*(_BYTE *)(v9 + 2) & 1) != 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a3, 1);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 854366LL);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854366LL);
  }
  v16 = (*(_BYTE *)(a4 + 496) & 4) != 0;
  if ( (*(_BYTE *)(a4 + 496) & 4) == 0 && v11 )
  {
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      v17 = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C007925F )
    {
      if ( (*((_WORD *)FsContext + 52) & 0x200) == 0 )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || (unsigned __int8)NtfsEffectiveMode((__int64)a2) == 1 )
        {
          PoolWithTag = v17;
          if ( !v17 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
            v17 = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
            ClientToken = PoolWithTag->PrimaryToken;
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v14 = (__int64 (__fastcall *)())TraverseCallback;
          if ( !IsAdmin )
            v14 = NtfsNotifyTraverseCheckEx;
          TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))v14;
        }
        else
        {
          PoolWithTag = v17;
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v17 = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x800000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)FsContext + 1, 0x800000u);
    if ( v16 )
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2400));
    else
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 2396));
    PoolWithTag = v17;
  }
  if ( v16 )
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1480),
      (PLIST_ENTRY)(a3 + 1464),
      FsContext,
      0LL,
      v11,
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
      v11,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 854499LL);
  ExReleaseResourceLite((PERESOURCE)(a3 + 2184));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}
