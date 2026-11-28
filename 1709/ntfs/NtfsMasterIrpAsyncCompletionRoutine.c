/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0004FD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0003E54 (NtfsFreeReservedBuffer.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0005340 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003EDD0 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C003EE48 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C004B534 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  ERESOURCE_THREAD v3; // rax
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // r10d
  struct _ERESOURCE *v7; // r15
  char v8; // bp
  __int64 v10; // rcx
  __int64 v11; // rsi
  char v12; // r12
  __int64 v13; // r13
  NTSTATUS v14; // ecx
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // ebp
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // rax
  void *v22; // r8
  bool v23; // zf
  __int64 v24; // r14
  unsigned int v25; // eax
  unsigned __int64 v26; // rbx
  int v27; // eax
  unsigned int v28; // eax
  unsigned __int64 v29; // rbx
  struct _MDL *v31; // rcx
  PVOID MappedSystemVa; // rax
  int v33; // eax
  int v34; // eax
  int v35; // r12d
  __int64 v36; // r8
  void *v37; // r8
  __int64 v38; // [rsp+38h] [rbp-120h] BYREF
  __int64 v39; // [rsp+40h] [rbp-118h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+48h] [rbp-110h]
  _MDL TargetMdl; // [rsp+50h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a3 + 48);
  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = a1;
  v7 = *(struct _ERESOURCE **)(a3 + 40);
  v8 = 0;
  v39 = a1;
  v10 = *(_QWORD *)(a3 + 32);
  v11 = a2;
  v38 = 0LL;
  v12 = 1;
  ResourceThreadId = v3;
  v13 = 0LL;
  if ( v10 )
  {
    v8 = 1;
    if ( *(_BYTE *)v5 == 3 )
    {
      v33 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v33 <= 0x40000009 || v33 >= 1073741836 )
      {
        v34 = NtfsCopyAlignedMdlDataForRead();
        v35 = v34;
        if ( v34 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v34, 800767LL);
          v13 = v38;
          *(_DWORD *)(v11 + 48) = v35;
        }
        v12 = 1;
      }
    }
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL);
    *(_QWORD *)(v11 + 112) = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 32);
    v6 = v39;
    v4 = 0LL;
  }
  v14 = *(_DWORD *)(v11 + 48);
  if ( v14 >= 1073741836 || (unsigned int)v14 <= 0x40000009 )
  {
    if ( v8
      || (v15 = *(_QWORD *)(v11 + 184), *(_BYTE *)v15 != 3)
      || (v16 = *(_DWORD *)(a3 + 56),
          v17 = -*(_DWORD *)(*(_QWORD *)(v15 + 40) + 692LL) & (*(_DWORD *)(*(_QWORD *)(v15 + 40) + 692LL) + v16 - 1),
          v17 <= v16) )
    {
LABEL_7:
      *(_QWORD *)(v11 + 56) = *(unsigned int *)(a3 + 56);
      if ( (*(_DWORD *)a3 & 2) == 0 )
      {
        v18 = *(_QWORD *)(v5 + 48);
        if ( v18 )
        {
          if ( *(_BYTE *)v5 == 3 )
            *(_DWORD *)(v18 + 80) |= 0x80000u;
          else
            *(_DWORD *)(v18 + 80) |= 0x1000u;
        }
      }
      goto LABEL_11;
    }
    v31 = *(struct _MDL **)(v11 + 8);
    TargetMdl.Next = 0LL;
    TargetMdl.StartVa = 0LL;
    *(_DWORD *)&TargetMdl.Size = 176;
    *(_QWORD *)&TargetMdl.ByteCount = 0x10000LL;
    IoBuildPartialMdl(v31, &TargetMdl, (char *)v31->StartVa + v16 + v31->ByteOffset, v17 - v16);
    if ( (TargetMdl.MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl.MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(&TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v17 - *(_DWORD *)(a3 + 56));
      if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
      v4 = 0LL;
      goto LABEL_7;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787328LL);
    v13 = v38;
    *(_DWORD *)(v11 + 48) = -1073741670;
LABEL_77:
    v4 = 0LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)a3 & 0x42) == 0 )
  {
    if ( v14 == -2147483626 )
    {
LABEL_65:
      if ( !*(_DWORD *)(v11 + 24) )
        NtfsTelemetryPostFileObjectError(v6, v11, 0, 0, *(_DWORD *)(v11 + 48));
      LOBYTE(a2) = 1;
      NtfsInitializeIrpContext(v11, a2, 0LL, &v38);
      v13 = v38;
      if ( v38 )
      {
        *(_QWORD *)(v38 + 168) = a3;
        v12 = 0;
        *(_DWORD *)(v13 + 8) = *(_DWORD *)(v13 + 8) & 0x7FFFFFEF | 0x10;
      }
      goto LABEL_77;
    }
    if ( !FsRtlIsTotalDeviceFailure(v14) )
    {
      v6 = v39;
      goto LABEL_65;
    }
    v4 = 0LL;
  }
  if ( (*(_DWORD *)a3 & 2) != 0 && *(_DWORD *)(v11 + 48) == -1073741670 && *(_BYTE *)v5 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_11:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v36 = 800872LL;
LABEL_87:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, v36);
    }
    return 3221225494LL;
  }
  v19 = *(_QWORD *)(a3 + 64);
  if ( v19 )
  {
    if ( v13 )
      v20 = *(_QWORD *)(v13 + 64);
    else
      v20 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v19 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(v11 + 8) + 40LL) = *(_DWORD *)(v19 + 40);
      NtfsDeleteMdlAndBuffer(v20, *(_QWORD *)(v11 + 8), *(void **)(v19 + 32));
    }
    else
    {
      if ( !*(_QWORD *)(v19 + 32) || NtfsFreeReservedBuffer(v20, *(_QWORD *)(v19 + 32)) )
        goto LABEL_17;
      ExFreePoolWithTag(v37, 0);
    }
    v4 = 0LL;
LABEL_17:
    v21 = *(_QWORD *)(v19 + 48);
    if ( v21 )
    {
      *(_QWORD *)(v11 + 8) = v21;
      *(_QWORD *)(v11 + 112) = *(_QWORD *)(v19 + 56);
    }
    v22 = *(void **)(v19 + 96);
    if ( v22 )
    {
      NtfsDeleteMdlAndBuffer(v20, 0LL, v22);
      v4 = 0LL;
    }
    v23 = *(_DWORD *)(v19 + 88) == 8;
    *(_QWORD *)(v19 + 48) = v4;
    *(_QWORD *)(v19 + 56) = v4;
    *(_QWORD *)(v19 + 32) = v4;
    *(_QWORD *)(v19 + 96) = v4;
    *(_DWORD *)(v19 + 40) = v4;
    if ( !v23 )
      ExFreePoolWithTag(*(PVOID *)(v19 + 80), 0);
    if ( (*(_DWORD *)(v19 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal((int *)(v19 + 112));
    v24 = *(_QWORD *)(a3 + 64);
    v25 = *(_DWORD *)(v24 - 8);
    if ( v25 >= NtfsNumberProcessors )
      v25 %= (unsigned int)NtfsNumberProcessors;
    v26 = NtfsCompressCtxLookasideList + ((unsigned __int64)v25 << 7);
    ++*(_DWORD *)(v26 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v26) >= *(_WORD *)(v26 + 16) )
    {
      ++*(_DWORD *)(v26 + 32);
      (*(void (__fastcall **)(__int64))(v26 + 56))(v24 - 8);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v26, (PSLIST_ENTRY)(v24 - 8));
    }
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  if ( v7 )
    ExReleaseResourceForThreadLite(v7, ResourceThreadId);
  if ( !v12 )
  {
    NtfsPostRequest((PVOID)v13);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v36 = 800953LL;
      goto LABEL_87;
    }
    return 3221225494LL;
  }
  v27 = *(_DWORD *)(v11 + 48);
  if ( (v27 >= 1073741836 || (unsigned int)v27 <= 0x40000009) && *(_QWORD *)(v39 + 8784) )
    NtfsTelemetryCollectReadWritePerfData(v39 + 336, v11, a3);
  v28 = *(_DWORD *)(a3 - 8);
  if ( v28 >= NtfsNumberProcessors )
    v28 %= (unsigned int)NtfsNumberProcessors;
  v29 = NtfsIoContextLookasideList + ((unsigned __int64)v28 << 7);
  ++*(_DWORD *)(v29 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v29) >= *(_WORD *)(v29 + 16) )
  {
    ++*(_DWORD *)(v29 + 32);
    (*(void (__fastcall **)(__int64))(v29 + 56))(a3 - 8);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, (PSLIST_ENTRY)(a3 - 8));
  }
  return 0LL;
}
