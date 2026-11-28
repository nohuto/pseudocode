/*
 * XREFs of NtfsFileLevelTrim @ 0x1C0159024
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A890 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C015A02C (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  __int64 v3; // r12
  char v4; // bl
  __int64 v5; // r9
  __int64 v6; // r13
  int v7; // ecx
  __int64 v8; // r14
  unsigned int v9; // r8d
  ULONG v10; // eax
  unsigned __int64 v11; // rcx
  PVOID v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  LARGE_INTEGER v16; // r9
  LARGE_INTEGER v17; // r8
  __int64 v18; // r10
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // r8
  PVOID v21; // rcx
  __int64 v22; // rbx
  LARGE_INTEGER v23; // rax
  char v24; // cl
  LONGLONG v25; // r14
  LARGE_INTEGER v26; // rbx
  PVOID v27; // rax
  _DWORD *v28; // r14
  char *v29; // r14
  char *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r12
  __int64 v36; // r13
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  char v40; // al
  int v41; // eax
  __int64 v42; // r13
  PVOID v43; // r12
  NTSTATUS v44; // eax
  ULONG *v45; // rbx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r8
  _QWORD *v49; // rbx
  LARGE_INTEGER v50; // rcx
  LARGE_INTEGER v51; // r11
  LARGE_INTEGER v52; // rax
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v54; // rbx
  ULONG LowPart; // r14d
  __int64 v56; // r8
  _DWORD *v57; // rbx
  LONGLONG v58; // rax
  LARGE_INTEGER v59; // r8
  int v60; // ebx
  int *v61; // rbx
  PVOID v62; // rbx
  unsigned int v64; // ebx
  __int64 v65; // r8
  int v66; // [rsp+40h] [rbp-F8h]
  char v67; // [rsp+50h] [rbp-E8h]
  char v68; // [rsp+50h] [rbp-E8h]
  char v69; // [rsp+51h] [rbp-E7h]
  LARGE_INTEGER Length; // [rsp+58h] [rbp-E0h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v73; // [rsp+70h] [rbp-C8h]
  __int64 v74; // [rsp+78h] [rbp-C0h] BYREF
  int v75; // [rsp+80h] [rbp-B8h]
  int v76; // [rsp+84h] [rbp-B4h]
  __int64 v77; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v78; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v81[2]; // [rsp+A8h] [rbp-90h] BYREF
  ULONG *v82; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER v84; // [rsp+C8h] [rbp-70h] BYREF
  char *v85; // [rsp+D0h] [rbp-68h]
  LONGLONG v86; // [rsp+D8h] [rbp-60h]
  LARGE_INTEGER v87; // [rsp+E0h] [rbp-58h]
  LONGLONG v88; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v89; // [rsp+F0h] [rbp-48h]
  LONGLONG QuadPart; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  unsigned int v93; // [rsp+150h] [rbp+18h]
  int v94; // [rsp+150h] [rbp+18h]
  unsigned int v95; // [rsp+158h] [rbp+20h] BYREF

  Context = (PVOID)a1;
  v3 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v3 + 48);
  Entry = 0LL;
  v73 = 0LL;
  v75 = 0;
  v4 = v67 & 0xFC;
  v68 = v67 & 0xFC;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v74, &v77, (__int64)&v80, (__int64)&v79, 0) != 2 )
  {
    v64 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1215849LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215850LL;
    goto LABEL_263;
  }
  v6 = v74;
  v7 = *(_DWORD *)(v74 + 4);
  if ( (v7 & 0xA000021) != 1 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 1215871LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1215872LL);
      return 3221225865LL;
    }
    if ( (v7 & 0x8000000) != 0 || (v7 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1215883LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1215884LL);
      return 3221226094LL;
    }
    if ( (v7 & 0x2000000) != 0 )
    {
      v64 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 1215893LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v64;
      v65 = 1215894LL;
      goto LABEL_263;
    }
  }
  v8 = v80;
  if ( (*(_DWORD *)(v80 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1215900LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1215901LL);
    return 3221225480LL;
  }
  if ( v79 && (*(_DWORD *)(v79 + 4) & 0x2000) != 0 )
  {
    v64 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1215912LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215913LL;
    goto LABEL_263;
  }
  if ( (*(_WORD *)(v80 + 444) & 0x40FF) != 0 )
  {
    v64 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1215922LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215923LL;
    goto LABEL_263;
  }
  v9 = *(_DWORD *)(v3 + 16);
  if ( v9 < 0x18 )
  {
    v64 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1215932LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215933LL;
    goto LABEL_263;
  }
  v82 = (ULONG *)*((_QWORD *)a2 + 3);
  v10 = v82[1];
  if ( !v10
    || (v11 = 16LL * (v10 - 1), v5 = 0xFFFFFFFFLL, v11 > 0xFFFFFFFF)
    || (int)v11 + 24 < (unsigned int)v11
    || v9 < (int)v11 + 24 )
  {
    v64 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1215952LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215953LL;
    goto LABEL_263;
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 8) - 1) <= 2 )
  {
    v64 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1215964LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215965LL;
LABEL_263:
    NtfsStatusTraceAndDebugInternal(0LL, v64, v65);
    return v64;
  }
  if ( *(_BYTE *)(v74 + 5561) )
  {
    if ( (*(_DWORD *)(v74 + 24) & 0x40000) != 0 )
    {
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, 0, v5, 1);
      return 0LL;
    }
    v64 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1215986LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v64;
    v65 = 1215987LL;
    goto LABEL_263;
  }
  v12 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v81[1] = (LONGLONG)v12;
  if ( !v12 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225626LL, 1215999LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, v13, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1216000LL);
    return 3221225626LL;
  }
  *(_WORD *)v12 = 1862;
  *((_QWORD *)v12 + 1) = v6;
  *((_QWORD *)v12 + 2) = a2;
  *((_QWORD *)v12 + 6) = 1LL;
  *((_DWORD *)v12 + 14) = 0;
  *((_QWORD *)v12 + 3) = 0LL;
  *((_QWORD *)v12 + 4) = 0LL;
  if ( *(_DWORD *)(v3 + 8) )
    v14 = *((_QWORD *)a2 + 3);
  else
    v14 = 0LL;
  *((_QWORD *)v12 + 5) = v14;
  v85 = 0LL;
  v95 = 0;
  v78 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v8 + 184) & 0x10) != 0
    && ((v33 = *(_QWORD *)(v8 + 168), (v34 = *(_QWORD *)(v33 + 304)) == 0) || !*(_QWORD *)(v34 + 24))
    && (*(_DWORD *)(v33 + 4) & 0x20020100) == 0x20000000 )
  {
    v35 = a1;
    v36 = v77;
    if ( !NtfsAcquirePagingResourceExclusive(a1, v77, *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1216076LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216076LL);
    }
  }
  else
  {
    v35 = a1;
    v36 = v77;
    if ( !NtfsAcquirePagingResourceShared(a1, v77, *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1216083LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216083LL);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) == 0
      || (v37 = *(_QWORD *)(v8 + 168), (v38 = *(_QWORD *)(v37 + 304)) != 0) && *(_QWORD *)(v38 + 24)
      || (v39 = *(_DWORD *)(v37 + 4), (v39 & 0x20100) != 0)
      || (v39 & 0x20000000) == 0 && ((v39 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v37)) )
    {
      if ( *(_DWORD *)(v8 + 432) || (v40 = 0, (*(_WORD *)(v8 + 444) & 0x80FF) == 0x8000) )
        v40 = 2;
      v68 = v40 | v4 & 0xFD;
    }
    else
    {
      v47 = v36;
      if ( *(_WORD *)v36 != 1794 )
        v47 = *(_QWORD *)(v36 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v47 + 104));
      if ( !NtfsAcquirePagingResourceExclusive(a1, v36, *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1216092LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216092LL);
      }
    }
  }
  *((_QWORD *)v12 + 3) = *(_QWORD *)(v36 + 104);
  *((_QWORD *)v12 + 4) = KeGetCurrentThread();
  if ( (v68 & 2) != 0 && (*(_BYTE *)(v35 + 8) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1216124LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216124LL);
  }
  v41 = *(_DWORD *)(v8 + 496);
  if ( (v41 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1216134LL);
    *((_DWORD *)v12 + 14) = -1073741431;
    goto LABEL_185;
  }
  if ( (v41 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1216145LL);
    *((_DWORD *)v12 + 14) = -1073741533;
    goto LABEL_185;
  }
  if ( (v41 & 0x10000) != 0 )
  {
    v93 = -1073741202;
    goto LABEL_110;
  }
  if ( (v41 & 0x1000000) != 0 )
  {
    v93 = -1073741816;
LABEL_110:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v48 = 1216156LL;
      goto LABEL_112;
    }
    goto LABEL_113;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1216170LL);
    *((_DWORD *)v12 + 14) = -1073741811;
    goto LABEL_185;
  }
  v42 = v80;
  v43 = Context;
  v44 = FsRtlCheckOplockEx(
          (POPLOCK)(v80 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v93 = v44;
  if ( v44 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v48 = 1216193LL;
      goto LABEL_112;
    }
LABEL_113:
    *((_DWORD *)v12 + 14) = v93;
    goto LABEL_185;
  }
  if ( v44 == 259 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_185;
  }
  if ( (*(_DWORD *)(v42 + 184) & 8) == 0 )
  {
    if ( (v68 & 2) != 0 )
    {
      v73 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !v73 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1216240LL);
        *((_DWORD *)v12 + 14) = -1073741670;
        goto LABEL_185;
      }
      v49 = v73;
      *(_WORD *)v73 = 1863;
      v49[1] = v12;
      *((_DWORD *)v49 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v42, 1u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v12 + 4) |= 3uLL;
    v68 |= 1u;
    v32 = 0LL;
    v76 = 0;
    LODWORD(v79) = v75;
    while ( 1 )
    {
      v45 = v82;
      if ( (unsigned int)v32 >= v82[1] )
        goto LABEL_71;
      v15 = 2 * v32;
      v16 = *(LARGE_INTEGER *)&v82[2 * v15 + 2];
      StartingByte = v16;
      v17 = *(LARGE_INTEGER *)&v82[2 * v15 + 4];
      Length = v17;
      v18 = v16.LowPart & 0xFFF;
      if ( (v16.LowPart & 0xFFF) != 0 )
      {
        v50 = v16;
        v51.QuadPart = 4096 - v18 + v16.QuadPart;
        v52.QuadPart = -1LL;
        if ( v51.QuadPart >= (unsigned __int64)v16.QuadPart )
          v52.QuadPart = 4096 - v18 + v16.QuadPart;
        v16 = v52;
        StartingByte = v52;
        v93 = v51.QuadPart < (unsigned __int64)v50.QuadPart ? 0xC0000095 : 0;
        if ( v51.QuadPart < (unsigned __int64)v50.QuadPart )
        {
          if ( *((int *)v12 + 14) < 0 )
            break;
          if ( (_BYTE)NtfsStatusDebugFlags && v51.QuadPart < (unsigned __int64)v50.QuadPart )
          {
            v48 = 1216320LL;
LABEL_112:
            NtfsStatusTraceAndDebugInternal(0LL, v93, v48);
          }
          goto LABEL_113;
        }
        v45 = v82;
        if ( v17.QuadPart < (unsigned __int64)(4096 - v18) )
        {
          v17.QuadPart = 0LL;
          Length.QuadPart = 0LL;
        }
        else
        {
          v17.QuadPart = v18 + v17.QuadPart - 4096;
          Length = v17;
        }
      }
      v19 = *(LARGE_INTEGER *)(v42 + 24);
      if ( v16.QuadPart < (unsigned __int64)v19.QuadPart )
      {
        if ( v17.QuadPart + v16.QuadPart < (unsigned __int64)v16.QuadPart )
        {
          if ( *((int *)v12 + 14) >= 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, 1216358LL);
            *((_DWORD *)v12 + 14) = -1073741675;
          }
          break;
        }
        if ( v17.QuadPart + v16.QuadPart > (unsigned __int64)v19.QuadPart )
        {
          v17.QuadPart = v19.QuadPart - v16.QuadPart;
          Length.QuadPart = v19.QuadPart - v16.QuadPart;
        }
        v20.QuadPart = v17.QuadPart - (v17.LowPart & 0xFFF);
        Length = v20;
        if ( v20.QuadPart )
        {
          if ( *(_QWORD *)(v42 + 552) )
          {
            RequestorProcess = IoGetRequestorProcess(a2);
            if ( !FsRtlFastCheckLockForWrite(
                    *(PFILE_LOCK *)(v42 + 552),
                    &StartingByte,
                    &Length,
                    *v45,
                    FileObject,
                    RequestorProcess) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1216407LL);
              if ( *((int *)v12 + 14) >= 0 )
                *((_DWORD *)v12 + 14) = -1073741740;
              v43 = Context;
              v42 = v80;
LABEL_71:
              if ( v95 )
              {
                LOBYTE(v66) = 0;
                v94 = NtfsSendTrimRequestToStorage(v43, v74, v42, &Entry, &v78, &v95, v12, v73, v66);
                if ( v94 < 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    v56 = 1216852LL;
                    goto LABEL_184;
                  }
                }
              }
              break;
            }
            v16 = StartingByte;
            v20 = Length;
          }
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v42, 1u, 0, v16.QuadPart, v20.QuadPart, 0LL);
          v21 = FileObject;
          if ( **((_QWORD **)FileObject + 5) )
          {
            v84 = StartingByte;
            v54 = Length;
            v87 = Length;
            while ( v54.QuadPart )
            {
              LowPart = v54.LowPart;
              if ( v54.QuadPart > 0xFFFFF000uLL )
                LowPart = -4096;
              if ( !NtfsPurgeCacheSection((__int64)v21, v42, &v84, LowPart, 2u) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 1216464LL);
                if ( *((int *)v12 + 14) >= 0 )
                  *((_DWORD *)v12 + 14) = -1073740747;
                goto LABEL_185;
              }
              v84.QuadPart += LowPart;
              v54.QuadPart -= LowPart;
              v87 = v54;
            }
          }
          v22 = v74;
          NtfsPreloadAllocation(
            (__int64)Context,
            v42,
            StartingByte.QuadPart >> *(_BYTE *)(v74 + 480),
            (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v74 + 472)) >> *(_BYTE *)(v74 + 480));
          if ( (v68 & 2) != 0 )
          {
            if ( Entry )
            {
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                 * (v95
                                                                  + 1
                                                                  + 2
                                                                  * (unsigned __int64)(unsigned int)(*((_DWORD *)v73 + 4) + 1))
                                                                 + 40 )
              {
                LOBYTE(v66) = 0;
                v94 = NtfsSendTrimRequestToStorage(Context, v74, v42, &Entry, &v78, &v95, v12, v73, v66);
                if ( v94 < 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    v56 = 1216539LL;
                    goto LABEL_184;
                  }
                  break;
                }
              }
            }
            v57 = v73;
            NtfsAcquireRange(
              (__int64)Context,
              v42,
              StartingByte.QuadPart,
              Length.QuadPart,
              v79 | 0x14,
              (__int64)v73 + 32 * *((unsigned int *)v73 + 4) + 24);
            LODWORD(v79) = 32;
            v75 = 32;
            ++v57[4];
            v22 = v74;
          }
          v69 = 0;
          v23 = Length;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !v23.QuadPart )
                goto LABEL_43;
              v81[0] = 0LL;
              if ( NtfsLookupAllocation(
                     (__int64)Context,
                     v42,
                     StartingByte.QuadPart >> *(_BYTE *)(v22 + 480),
                     &v88,
                     v81) )
              {
                break;
              }
              v58 = v81[0];
              v59.QuadPart = v81[0] << *(_BYTE *)(v22 + 480);
              if ( *(__int16 *)(v42 + 444) >= 0 )
              {
                v60 = v77 + 8;
                NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)Context, 2, 1216762, v16.LowPart, v77 + 8, v77, 0);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E001290FALL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 1216762LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741566, v60, v77, 1216762LL);
              }
              if ( !v81[0] )
                v58 = 1LL;
              v81[0] = v58;
              if ( v59.QuadPart >= (unsigned __int64)Length.QuadPart )
              {
                StartingByte.QuadPart += Length.QuadPart;
                Length.QuadPart = 0LL;
LABEL_43:
                if ( v69 )
                {
                  ++*((_DWORD *)v12 + 13);
                }
                else if ( (v68 & 2) != 0 )
                {
                  v61 = (int *)v73;
                  --*((_DWORD *)v73 + 4);
                  NtfsReleaseRangeInternal(&v61[8 * v61[4] + 6]);
                }
                goto LABEL_45;
              }
              v23.QuadPart = Length.QuadPart - v59.QuadPart;
              Length.QuadPart -= v59.QuadPart;
              StartingByte.QuadPart += v59.QuadPart;
            }
            v24 = *(_BYTE *)(v22 + 480);
            v25 = v88 << v24;
            v86 = v88 << v24;
            v26.QuadPart = v81[0] << v24;
            QuadPart = v81[0] << v24;
            v89 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v74 + 348);
            if ( !Entry )
              goto LABEL_32;
            if ( (v68 & 2) != 0 )
              v46 = 32LL * *((unsigned int *)v73 + 4) + 40;
            else
              v46 = 16LL;
            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v46 + 16 * (unsigned __int64)(v95 + 1) )
            {
              LOBYTE(v66) = 1;
              v94 = NtfsSendTrimRequestToStorage(Context, v74, v42, &Entry, &v78, &v95, v12, v73, v66);
              if ( v94 < 0 )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_185;
                v56 = 1216638LL;
LABEL_184:
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v94, v56);
                goto LABEL_185;
              }
            }
            if ( Entry )
            {
              v30 = v85;
            }
            else
            {
LABEL_32:
              v27 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
              Entry = v27;
              if ( !v27 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1216658LL);
                *((_DWORD *)v12 + 14) = -1073741670;
                goto LABEL_185;
              }
              v28 = v27;
              memset(v27, 0, 0x400uLL);
              *v28 = 28;
              v28[1] = 1;
              if ( (*(_DWORD *)(v77 + 4) & 4) != 0 )
                v28[2] |= 0x80000000;
              v29 = (char *)Entry;
              *((_DWORD *)Entry + 5) = 32;
              v30 = v29 + 32;
              v85 = v29 + 32;
              v25 = v86;
            }
            if ( v89 )
            {
              v25 += v89;
              v86 = v25;
              v26.QuadPart -= v89;
              QuadPart = v26.QuadPart;
            }
            if ( v26.QuadPart < (unsigned __int64)Length.QuadPart )
            {
              v23.QuadPart = Length.QuadPart - v26.QuadPart;
            }
            else
            {
              v26 = Length;
              v23.QuadPart = 0LL;
            }
            Length = v23;
            StartingByte.QuadPart += v26.QuadPart;
            if ( v26.QuadPart )
            {
              v31 = 2LL * v95;
              *(_QWORD *)&v30[8 * v31] = v25;
              *(LARGE_INTEGER *)&v30[8 * v31 + 8] = v26;
              v78 += v26.QuadPart;
              ++v95;
              v69 = 1;
              v23 = Length;
            }
            v22 = v74;
          }
        }
      }
LABEL_45:
      v32 = (unsigned int)++v76;
    }
  }
LABEL_185:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v12 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v68 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v12 + 3), *((PVOID *)v12 + 4), 1u);
  v62 = v73;
  if ( v73 )
    v12 = v73;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v12, v16.QuadPart);
  if ( v62 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v62);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1216934LL);
  if ( Context )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 259LL, 1216945LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1216948LL);
  return 259LL;
}
