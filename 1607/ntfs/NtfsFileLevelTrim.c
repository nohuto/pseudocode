/*
 * XREFs of NtfsFileLevelTrim @ 0x1C01431F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     RtlULongLongAdd @ 0x1C001A934 (RtlULongLongAdd.c)
 *     NtfsAcquireRange @ 0x1C001F26C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0025BF0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0144190 (NtfsSendTrimRequestToStorage.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(LARGE_INTEGER a1, _IRP *a2)
{
  __int64 v3; // r12
  _QWORD *v4; // rax
  char v5; // bl
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // edx
  ULONG v12; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  PVOID v15; // rdi
  __int64 v16; // rax
  ULONGLONG v17; // rcx
  ULONGLONG v18; // r9
  __int64 v19; // rcx
  ULONGLONG v20; // r9
  ULONGLONG v21; // r10
  LARGE_INTEGER v22; // r9
  PVOID v23; // rcx
  __int64 v24; // rbx
  LARGE_INTEGER v25; // rax
  char v26; // cl
  LONGLONG v27; // r14
  LARGE_INTEGER v28; // rbx
  PVOID v29; // rax
  _DWORD *v30; // r14
  char *v31; // r14
  char *v32; // rcx
  __int64 v33; // rax
  ULONG v34; // r14d
  ULONG *v35; // rbx
  __int64 v36; // rax
  LARGE_INTEGER v37; // r12
  __int64 v38; // r13
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  bool v42; // al
  int v43; // eax
  __int64 v44; // r13
  PVOID v45; // r12
  NTSTATUS v46; // eax
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r8
  _QWORD *v51; // rbx
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r9
  __int64 v54; // r10
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v56; // rbx
  ULONG LowPart; // r14d
  __int64 v58; // r8
  _DWORD *v59; // rbx
  LONGLONG v60; // r9
  LARGE_INTEGER v61; // r8
  int v62; // ebx
  int *v63; // rbx
  PVOID v64; // rbx
  unsigned __int32 v66; // ebx
  __int64 v67; // r8
  int v68; // [rsp+40h] [rbp-108h]
  char v69; // [rsp+50h] [rbp-F8h]
  char v70; // [rsp+50h] [rbp-F8h]
  char v71; // [rsp+51h] [rbp-F7h]
  ULONGLONG ullAugend; // [rsp+58h] [rbp-F0h] BYREF
  LARGE_INTEGER Length; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-E0h] BYREF
  PVOID v75; // [rsp+70h] [rbp-D8h]
  __int64 v76; // [rsp+78h] [rbp-D0h]
  LARGE_INTEGER v77; // [rsp+80h] [rbp-C8h] BYREF
  int v78; // [rsp+88h] [rbp-C0h]
  int v79; // [rsp+8Ch] [rbp-BCh]
  ULONG v80; // [rsp+90h] [rbp-B8h]
  __int64 v81; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-A8h]
  LONGLONG v83[2]; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+B8h] [rbp-90h]
  PVOID FileObject; // [rsp+C0h] [rbp-88h]
  char *v86; // [rsp+C8h] [rbp-80h]
  LONGLONG v87; // [rsp+D0h] [rbp-78h]
  ULONG *v88; // [rsp+D8h] [rbp-70h]
  ULONGLONG pullResult; // [rsp+E0h] [rbp-68h] BYREF
  LARGE_INTEGER i; // [rsp+E8h] [rbp-60h]
  LONGLONG v91; // [rsp+F0h] [rbp-58h] BYREF
  ULONGLONG v92; // [rsp+F8h] [rbp-50h]
  LONGLONG QuadPart; // [rsp+100h] [rbp-48h]
  PVOID Context; // [rsp+150h] [rbp+8h]
  __int64 v95; // [rsp+160h] [rbp+18h]
  NTSTATUS v96; // [rsp+160h] [rbp+18h]
  signed __int32 v97; // [rsp+160h] [rbp+18h]
  unsigned int v98; // [rsp+168h] [rbp+20h] BYREF

  Context = (PVOID)a1.QuadPart;
  v77 = a1;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_QWORD **)(v3 + 48);
  FileObject = v4;
  Entry = 0LL;
  v75 = 0LL;
  v79 = 0;
  v5 = v69 & 0xFC;
  v70 = v69 & 0xFC;
  v6 = v4[3];
  v84 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v76 = v7;
    v8 = v4[4];
    v95 = *(_QWORD *)(v6 + 168);
    v82 = v95;
    if ( !v8 )
    {
LABEL_205:
      v66 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214652LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v66;
      v67 = 1214653LL;
      goto LABEL_261;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v95 = v82;
    v7 = v76;
  }
  if ( v9 != 2 )
    goto LABEL_205;
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 0xA000021) != 1 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 1214674LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1214675LL);
      return 3221225865LL;
    }
    if ( (v10 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 1214686LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1214687LL);
      return 3221226094LL;
    }
    if ( (v10 & 0x2000000) != 0 )
    {
      v66 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 1214696LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v66;
      v67 = 1214697LL;
      goto LABEL_261;
    }
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 1214703LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1214704LL);
    return 3221225480LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v66 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214715LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v66;
    v67 = 1214716LL;
    goto LABEL_261;
  }
  if ( (*(_WORD *)(v6 + 444) & 0x40FF) != 0 )
  {
    v66 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214725LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v66;
    v67 = 1214726LL;
    goto LABEL_261;
  }
  v11 = *(_DWORD *)(v3 + 16);
  if ( v11 < 0x18 )
  {
    v66 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214735LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v66;
    v67 = 1214736LL;
    goto LABEL_261;
  }
  v88 = (ULONG *)*((_QWORD *)a2 + 3);
  v12 = v88[1];
  if ( !v12 || (v13 = 16LL * (v12 - 1), v13 > 0xFFFFFFFF) || (int)v13 + 24 < (unsigned int)v13 || v11 < (int)v13 + 24 )
  {
    v66 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214755LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v66;
    v67 = 1214756LL;
    goto LABEL_261;
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 8) - 1) <= 2 )
  {
    v66 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214767LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v66;
    v67 = 1214768LL;
    goto LABEL_261;
  }
  if ( *(_BYTE *)(v7 + 5577) )
  {
    v66 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1214777LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v66;
    v67 = 1214778LL;
LABEL_261:
    NtfsStatusTraceAndDebugInternal(0LL, v66, v67);
    return v66;
  }
  v15 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v83[1] = (LONGLONG)v15;
  if ( !v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000009A, 1214789LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1214790LL);
    return 3221225626LL;
  }
  *(_WORD *)v15 = 1862;
  *((_QWORD *)v15 + 1) = v7;
  *((_QWORD *)v15 + 2) = a2;
  *((_QWORD *)v15 + 6) = 1LL;
  *((_DWORD *)v15 + 14) = 0;
  *((_QWORD *)v15 + 3) = 0LL;
  *((_QWORD *)v15 + 4) = 0LL;
  if ( *(_DWORD *)(v3 + 8) )
    v16 = *((_QWORD *)a2 + 3);
  else
    v16 = 0LL;
  *((_QWORD *)v15 + 5) = v16;
  v86 = 0LL;
  v98 = 0;
  v81 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v6 + 184) & 0x10) != 0
    && ((v14 = *(_QWORD *)(v6 + 168), (v36 = *(_QWORD *)(v14 + 296)) == 0) || !*(_QWORD *)(v36 + 24))
    && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
  {
    v37 = v77;
    v38 = v95;
    if ( !NtfsAcquirePagingResourceExclusive(v14, v95, *(_BYTE *)(v77.QuadPart + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1214866LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214866LL);
    }
  }
  else
  {
    v37 = v77;
    v38 = v95;
    if ( !NtfsAcquirePagingResourceShared(v14, v95, *(_BYTE *)(v77.QuadPart + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1214873LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214873LL);
    }
    if ( (*(_DWORD *)(v6 + 184) & 0x10) == 0
      || (v39 = *(_QWORD *)(v6 + 168), (v40 = *(_QWORD *)(v39 + 296)) != 0) && *(_QWORD *)(v40 + 24)
      || (v41 = *(_DWORD *)(v39 + 4), (v41 & 0x20100) != 0)
      || (v41 & 0x20000000) == 0 && ((v41 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v39)) )
    {
      v42 = *(_DWORD *)(v6 + 432) || (*(_WORD *)(v6 + 444) & 0x80FF) == 0x8000;
      v70 = (v5 ^ (2 * v42)) & 2 ^ v5;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v39, v95);
      if ( !NtfsAcquirePagingResourceExclusive(v48, v95, *(_BYTE *)(v77.QuadPart + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1214882LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214882LL);
      }
    }
  }
  *((_QWORD *)v15 + 3) = *(_QWORD *)(v38 + 104);
  *((_QWORD *)v15 + 4) = KeGetCurrentThread();
  if ( (v70 & 2) != 0 && (*(_DWORD *)(v37.QuadPart + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1214914LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214914LL);
  }
  v43 = *(_DWORD *)(v6 + 496);
  if ( (v43 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1214924LL);
    *((_DWORD *)v15 + 14) = -1073741431;
    goto LABEL_185;
  }
  if ( (v43 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1214935LL);
    *((_DWORD *)v15 + 14) = -1073741533;
    goto LABEL_185;
  }
  if ( (v43 & 0x10000) != 0 )
  {
    v96 = -1073741202;
    goto LABEL_113;
  }
  if ( (v43 & 0x1000000) != 0 )
  {
    v96 = -1073741816;
LABEL_113:
    if ( NtfsStatusDebugFlags )
    {
      v49 = 1214946LL;
      goto LABEL_138;
    }
    goto LABEL_139;
  }
  if ( (*(_WORD *)(v6 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1214960LL);
    *((_DWORD *)v15 + 14) = -1073741811;
    goto LABEL_185;
  }
  v44 = v84;
  v45 = Context;
  v46 = FsRtlCheckOplockEx(
          (POPLOCK)(v84 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v96 = v46;
  if ( v46 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v49 = 1214983LL;
      goto LABEL_138;
    }
    goto LABEL_139;
  }
  if ( v46 == 259 )
  {
    *((_QWORD *)v15 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_185;
  }
  if ( (*(_DWORD *)(v84 + 184) & 8) != 0 )
    goto LABEL_185;
  if ( (v70 & 2) != 0 )
  {
    v75 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
    if ( !v75 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v50 = 1215030LL;
        goto LABEL_169;
      }
LABEL_170:
      *((_DWORD *)v15 + 14) = -1073741670;
      goto LABEL_185;
    }
    v51 = v75;
    *(_WORD *)v75 = 1863;
    v51[1] = v15;
    *((_DWORD *)v51 + 4) = 0;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v44, 1, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)Context);
  *((_QWORD *)v15 + 4) |= 3uLL;
  v70 |= 1u;
  v34 = 0;
  v80 = 0;
  v78 = v79;
  v35 = v88;
  while ( 1 )
  {
    if ( v34 >= v35[1] )
      goto LABEL_76;
    v17 = *(_QWORD *)&v35[4 * v34 + 2];
    ullAugend = v17;
    v18 = *(_QWORD *)&v35[4 * v34 + 4];
    Length.QuadPart = v18;
    if ( (v17 & 0xFFF) != 0 )
    {
      v96 = RtlULongLongAdd(v17, 4096 - (v17 & 0xFFF), &ullAugend);
      if ( v96 < 0 )
      {
        if ( *((int *)v15 + 14) < 0 )
          goto LABEL_185;
        if ( NtfsStatusDebugFlags )
        {
          v49 = 1215110LL;
          goto LABEL_138;
        }
LABEL_139:
        *((_DWORD *)v15 + 14) = v96;
        goto LABEL_185;
      }
      if ( v53 < v52 )
        v18 = 0LL;
      else
        v18 = v54 + v53 - 4096;
      Length.QuadPart = v18;
    }
    if ( ullAugend >= *(_QWORD *)(v44 + 24) )
      goto LABEL_49;
    v96 = RtlULongLongAdd(ullAugend, v18, &pullResult);
    if ( v96 < 0 )
    {
      if ( *((int *)v15 + 14) < 0 )
        goto LABEL_185;
      if ( NtfsStatusDebugFlags )
      {
        v49 = 1215148LL;
LABEL_138:
        NtfsStatusTraceAndDebugInternal(0LL, v96, v49);
      }
      goto LABEL_139;
    }
    if ( pullResult > v21 )
    {
      v20 = v21 - v19;
      Length.QuadPart = v21 - v19;
    }
    v22.QuadPart = v20 - (v20 & 0xFFF);
    Length = v22;
    if ( v22.QuadPart )
      break;
LABEL_49:
    v80 = ++v34;
  }
  if ( !*(_QWORD *)(v44 + 544) )
    goto LABEL_29;
  RequestorProcess = IoGetRequestorProcess(a2);
  if ( !FsRtlFastCheckLockForWrite(
          *(PFILE_LOCK *)(v44 + 544),
          (PLARGE_INTEGER)&ullAugend,
          &Length,
          *v35,
          FileObject,
          RequestorProcess) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 1215197LL);
    if ( *((int *)v15 + 14) >= 0 )
      *((_DWORD *)v15 + 14) = -1073741740;
    v45 = Context;
    v44 = v84;
LABEL_76:
    if ( v98 )
    {
      LOBYTE(v68) = 0;
      v97 = NtfsSendTrimRequestToStorage(v45, v76, v44, &Entry, &v81, &v98, v15, v75, v68);
      if ( v97 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v58 = 1215642LL;
LABEL_184:
          NtfsStatusTraceAndDebugInternal(0LL, v97, v58);
        }
      }
    }
    goto LABEL_185;
  }
  v22 = Length;
LABEL_29:
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v44, 1, 0, ullAugend, v22.QuadPart, 0LL);
  v23 = FileObject;
  if ( **((_QWORD **)FileObject + 5) )
  {
    v77.QuadPart = ullAugend;
    v56 = Length;
    for ( i = Length; ; i = v56 )
    {
      if ( !v56.QuadPart )
        goto LABEL_30;
      LowPart = v56.LowPart;
      if ( v56.QuadPart > 0xFFFFF000uLL )
        LowPart = -4096;
      if ( !NtfsPurgeCacheSection((__int64)v23, v44, &v77, LowPart, 2u) )
        break;
      v77.QuadPart += LowPart;
      v56.QuadPart -= LowPart;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 1215254LL);
    if ( *((int *)v15 + 14) >= 0 )
      *((_DWORD *)v15 + 14) = -1073740747;
    goto LABEL_185;
  }
LABEL_30:
  v24 = v76;
  NtfsPreloadAllocationInternal(
    (_DWORD)Context,
    v44,
    0,
    (__int64)ullAugend >> *(_BYTE *)(v76 + 480),
    (__int64)(ullAugend + Length.QuadPart + *(unsigned int *)(v76 + 472)) >> *(_BYTE *)(v76 + 480),
    0LL);
  if ( (v70 & 2) == 0 )
  {
LABEL_31:
    v71 = 0;
    v25 = Length;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v25.QuadPart )
          goto LABEL_46;
        v83[0] = 0LL;
        if ( NtfsLookupAllocation((__int64)Context, v44, (__int64)ullAugend >> *(_BYTE *)(v24 + 480), &v91, v83) )
          break;
        v60 = v83[0];
        v61.QuadPart = v83[0] << *(_BYTE *)(v24 + 480);
        if ( *(__int16 *)(v44 + 444) >= 0 )
        {
          v62 = v82 + 8;
          NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 1215552, v83[0], v82 + 8, v82);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E00128C40LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 1215552LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741566, v62, v82, 1215552LL);
        }
        if ( !v83[0] )
          v60 = 1LL;
        v83[0] = v60;
        if ( v61.QuadPart >= (unsigned __int64)Length.QuadPart )
        {
          ullAugend += Length.QuadPart;
          Length.QuadPart = 0LL;
LABEL_46:
          if ( v71 )
          {
            ++*((_DWORD *)v15 + 13);
          }
          else if ( (v70 & 2) != 0 )
          {
            v63 = (int *)v75;
            --*((_DWORD *)v75 + 4);
            NtfsReleaseRangeInternal(&v63[8 * v63[4] + 6]);
          }
          v34 = v80;
          v35 = v88;
          goto LABEL_49;
        }
        v25.QuadPart = Length.QuadPart - v61.QuadPart;
        Length.QuadPart -= v61.QuadPart;
        ullAugend += v61.QuadPart;
      }
      v26 = *(_BYTE *)(v24 + 480);
      v27 = v91 << v26;
      v87 = v91 << v26;
      v28.QuadPart = v83[0] << v26;
      QuadPart = v83[0] << v26;
      v92 = ullAugend % *(unsigned int *)(v76 + 348);
      if ( !Entry )
        goto LABEL_35;
      if ( (v70 & 2) != 0 )
        v47 = 32LL * *((unsigned int *)v75 + 4) + 24;
      else
        v47 = 0LL;
      if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v47 + 16 * ((unsigned __int64)(v98 + 1) + 1) )
      {
        LOBYTE(v68) = 1;
        v97 = NtfsSendTrimRequestToStorage(Context, v76, v44, &Entry, &v81, &v98, v15, v75, v68);
        if ( v97 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_185;
          v58 = 1215428LL;
          goto LABEL_184;
        }
      }
      if ( Entry )
      {
        v32 = v86;
      }
      else
      {
LABEL_35:
        v29 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
        Entry = v29;
        if ( !v29 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_170;
          v50 = 1215448LL;
LABEL_169:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v50);
          goto LABEL_170;
        }
        v30 = v29;
        memset(v29, 0, 0x400uLL);
        *v30 = 28;
        v30[1] = 1;
        if ( (*(_DWORD *)(v82 + 4) & 4) != 0 )
          v30[2] |= 0x80000000;
        v31 = (char *)Entry;
        *((_DWORD *)Entry + 5) = 32;
        v32 = v31 + 32;
        v86 = v31 + 32;
        v27 = v87;
      }
      if ( v92 )
      {
        v27 += v92;
        v87 = v27;
        v28.QuadPart -= v92;
        QuadPart = v28.QuadPart;
      }
      if ( v28.QuadPart < (unsigned __int64)Length.QuadPart )
      {
        v25.QuadPart = Length.QuadPart - v28.QuadPart;
      }
      else
      {
        v28 = Length;
        v25.QuadPart = 0LL;
      }
      Length = v25;
      ullAugend += v28.QuadPart;
      if ( v28.QuadPart )
      {
        v33 = 2LL * v98;
        *(_QWORD *)&v32[8 * v33] = v27;
        *(LARGE_INTEGER *)&v32[8 * v33 + 8] = v28;
        v81 += v28.QuadPart;
        ++v98;
        v71 = 1;
        v25 = Length;
      }
      v24 = v76;
    }
  }
  if ( !Entry
    || (unsigned int)(1024 - *((_DWORD *)Entry + 5)) >= 16
                                                      * (v98
                                                       + 1
                                                       + 2 * (unsigned __int64)(unsigned int)(*((_DWORD *)v75 + 4) + 1))
                                                      + 40
    || (LOBYTE(v68) = 0,
        v97 = NtfsSendTrimRequestToStorage(Context, v76, v44, &Entry, &v81, &v98, v15, v75, v68),
        v97 >= 0) )
  {
    v59 = v75;
    NtfsAcquireRange(
      (__int64)Context,
      v44,
      ullAugend,
      Length.QuadPart,
      v78 | 0x14,
      (__int64)v75 + 32 * *((unsigned int *)v75 + 4) + 24);
    v78 = 32;
    v79 = 32;
    ++v59[4];
    v24 = v76;
    goto LABEL_31;
  }
  if ( NtfsStatusDebugFlags )
  {
    v58 = 1215329LL;
    goto LABEL_184;
  }
LABEL_185:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v15 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v70 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v15 + 3), *((PVOID *)v15 + 4), 1u);
  v64 = v75;
  if ( v75 )
    v15 = v75;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v15);
  if ( v64 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v64);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 1215724LL);
  if ( Context )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0x103u, 1215735LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0, 1);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 1215738LL);
  return 259LL;
}
