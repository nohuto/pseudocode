/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0016D40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003E3C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0003EDC (NtfsFreeReservedBuffer.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00170C0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003745C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C00374D0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0044B54 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v6; // r8
  int v7; // edi
  __int64 v9; // r14
  __int64 v10; // rcx
  void *v11; // r15
  char v12; // r12
  NTSTATUS v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // edi
  char v17; // r12
  __int64 v18; // rdi
  __int64 v19; // r14
  __int64 v20; // rax
  void *v21; // r8
  bool v22; // zf
  __int64 v23; // r14
  unsigned int v24; // eax
  unsigned __int64 v25; // rdi
  int v26; // eax
  unsigned int v27; // eax
  unsigned __int64 v28; // rbx
  __int64 v30; // rax
  struct _MDL *v31; // rcx
  PVOID MappedSystemVa; // rax
  int v33; // eax
  int v34; // eax
  int v35; // edi
  __int64 v36; // rdx
  __int64 v37; // r8
  void *v38; // r8
  _QWORD *v39; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h]
  PERESOURCE Resource; // [rsp+48h] [rbp-B8h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+50h] [rbp-B0h]
  struct _MDL TargetMdl; // [rsp+60h] [rbp-A0h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v6 = 0LL;
  v40 = a1;
  v7 = a1;
  v39 = 0LL;
  v9 = a3 + 32;
  v10 = *(_QWORD *)(a3 + 32);
  v11 = 0LL;
  Resource = *(PERESOURCE *)(a3 + 40);
  v12 = 0;
  ResourceThreadId = *(_QWORD *)(a3 + 48);
  if ( v10 )
  {
    v12 = 1;
    if ( *(_BYTE *)v4 == 3 )
    {
      v33 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v33 <= 0x40000009 || v33 >= 1073741836 )
      {
        v34 = NtfsCopyAlignedMdlDataForRead();
        v35 = v34;
        if ( v34 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v34, 800609LL);
          v11 = v39;
          *(_DWORD *)(a2 + 48) = v35;
        }
        v7 = v40;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
    v36 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
    *(_QWORD *)(a2 + 112) = v36;
    NtfsCleanupAlignedMdlContext(a3 + 32, v36, v6, a4);
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v13 <= 0x40000009 || v13 >= 1073741836 )
  {
    if ( !v12 )
    {
      v14 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v14 == 3 )
      {
        v15 = *(_DWORD *)(a3 + 56);
        v16 = -*(_DWORD *)(*(_QWORD *)(v14 + 40) + 692LL) & (*(_DWORD *)(*(_QWORD *)(v14 + 40) + 692LL) + v15 - 1);
        if ( v16 > v15 )
        {
          v31 = *(struct _MDL **)(a2 + 8);
          TargetMdl.Next = 0LL;
          TargetMdl.StartVa = 0LL;
          *(_DWORD *)&TargetMdl.Size = 176;
          *(_QWORD *)&TargetMdl.ByteCount = 0x10000LL;
          IoBuildPartialMdl(v31, &TargetMdl, (char *)v31->StartVa + v15 + v31->ByteOffset, v16 - v15);
          if ( (TargetMdl.MdlFlags & 5) != 0 )
            MappedSystemVa = TargetMdl.MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(&TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787322LL);
            v11 = v39;
            *(_DWORD *)(a2 + 48) = -1073741670;
            goto LABEL_8;
          }
          memset(MappedSystemVa, 0, v16 - *(_DWORD *)(a3 + 56));
          if ( (TargetMdl.MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        }
      }
    }
    *(_QWORD *)(a2 + 56) = *(unsigned int *)(a3 + 56);
    if ( (*(_DWORD *)a3 & 2) == 0 )
    {
      v30 = *(_QWORD *)(v4 + 48);
      if ( v30 )
      {
        v17 = 1;
        if ( *(_BYTE *)v4 == 3 )
          *(_DWORD *)(v30 + 80) |= 0x80000u;
        else
          *(_DWORD *)(v30 + 80) |= 0x1000u;
        goto LABEL_9;
      }
    }
LABEL_8:
    v17 = 1;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)a3 & 0x42) == 0 && (v13 == -2147483626 || !FsRtlIsTotalDeviceFailure(v13)) )
  {
    if ( !*(_DWORD *)(a2 + 24) )
      NtfsTelemetryPostFileObjectError(v7, a2, 0, 0, *(_DWORD *)(a2 + 48));
    NtfsInitializeIrpContext(a2, 1, 0, (void **)&v39);
    v11 = v39;
    if ( v39 )
    {
      v39[21] = a3;
      v17 = 0;
      *((_DWORD *)v11 + 2) = *((_DWORD *)v11 + 2) & 0x7FFFFFEF | 0x10;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( (*(_DWORD *)a3 & 2) == 0 || *(_DWORD *)(a2 + 48) != -1073741670 )
    goto LABEL_8;
  v17 = 1;
  if ( *(_BYTE *)v4 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_9:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
    if ( NtfsStatusDebugFlags )
    {
      v37 = 800714LL;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, v37);
    }
    return 3221225494LL;
  }
  v18 = *(_QWORD *)(a3 + 64);
  if ( v18 )
  {
    if ( v11 )
      v19 = *((_QWORD *)v11 + 8);
    else
      v19 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v18 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v18 + 40);
      NtfsDeleteMdlAndBuffer(v19, *(_QWORD *)(a2 + 8), *(void **)(v18 + 32));
    }
    else if ( *(_QWORD *)(v18 + 32) && !NtfsFreeReservedBuffer(v19, *(_QWORD *)(v18 + 32)) )
    {
      ExFreePoolWithTag(v38, 0);
    }
    v20 = *(_QWORD *)(v18 + 48);
    if ( v20 )
    {
      *(_QWORD *)(a2 + 8) = v20;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v18 + 56);
    }
    v21 = *(void **)(v18 + 96);
    if ( v21 )
      NtfsDeleteMdlAndBuffer(v19, 0LL, v21);
    v22 = *(_DWORD *)(v18 + 88) == 8;
    *(_QWORD *)(v18 + 48) = 0LL;
    *(_QWORD *)(v18 + 56) = 0LL;
    *(_QWORD *)(v18 + 32) = 0LL;
    *(_QWORD *)(v18 + 96) = 0LL;
    *(_DWORD *)(v18 + 40) = 0;
    if ( !v22 )
      ExFreePoolWithTag(*(PVOID *)(v18 + 80), 0);
    if ( (*(_DWORD *)(v18 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v18 + 112);
    v23 = *(_QWORD *)(a3 + 64);
    v24 = *(_DWORD *)(v23 - 8);
    if ( v24 >= NtfsNumberProcessors )
      v24 %= (unsigned int)NtfsNumberProcessors;
    v25 = NtfsCompressCtxLookasideList + ((unsigned __int64)v24 << 7);
    ++*(_DWORD *)(v25 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v25) >= *(_WORD *)(v25 + 16) )
    {
      ++*(_DWORD *)(v25 + 32);
      (*(void (__fastcall **)(__int64))(v25 + 56))(v23 - 8);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, (PSLIST_ENTRY)(v23 - 8));
    }
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  if ( Resource )
    ExReleaseResourceForThreadLite(Resource, ResourceThreadId);
  if ( !v17 )
  {
    NtfsPostRequest(v11);
    if ( NtfsStatusDebugFlags )
    {
      v37 = 800795LL;
      goto LABEL_84;
    }
    return 3221225494LL;
  }
  v26 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v26 <= 0x40000009 || v26 >= 1073741836) && *(_QWORD *)(v40 + 8784) )
    NtfsTelemetryCollectReadWritePerfData(v40 + 336, a2);
  v27 = *(_DWORD *)(a3 - 8);
  if ( v27 >= NtfsNumberProcessors )
    v27 %= (unsigned int)NtfsNumberProcessors;
  v28 = NtfsIoContextLookasideList + ((unsigned __int64)v27 << 7);
  ++*(_DWORD *)(v28 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v28) >= *(_WORD *)(v28 + 16) )
  {
    ++*(_DWORD *)(v28 + 32);
    (*(void (__fastcall **)(__int64))(v28 + 56))(a3 - 8);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v28, (PSLIST_ENTRY)(a3 - 8));
  }
  return 0LL;
}
