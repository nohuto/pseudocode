/*
 * XREFs of NtfsFileLevelTrim @ 0x1C0120A7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     RtlULongLongAdd @ 0x1C000B21C (RtlULongLongAdd.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001DA6C (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001DC10 (NtfsAcquireRange.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023E20 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0121998 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(_BYTE *a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  _QWORD *v6; // rax
  char v7; // bl
  __int64 v8; // r14
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r13
  int v12; // eax
  int v13; // edx
  unsigned int v14; // edx
  ULONG v15; // eax
  unsigned __int64 v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // r9
  PVOID v19; // rdi
  __int64 v20; // rax
  ULONGLONG v21; // rcx
  LARGE_INTEGER v22; // r9
  __int64 v23; // rcx
  ULONGLONG v24; // r10
  PVOID v25; // rcx
  __int64 v26; // rbx
  LARGE_INTEGER v27; // rax
  char v28; // cl
  LONGLONG v29; // r14
  LARGE_INTEGER v30; // rbx
  PVOID v31; // rax
  _DWORD *v32; // r14
  char *v33; // r14
  char *v34; // rcx
  __int64 v35; // rax
  ULONG v36; // r14d
  ULONG *v37; // rbx
  _BYTE *v38; // r12
  __int64 v39; // rcx
  int v40; // eax
  bool v41; // al
  int v42; // eax
  __int64 v43; // r13
  int v44; // r12d
  NTSTATUS v45; // eax
  __int64 v46; // r8
  __int64 v47; // rcx
  int v48; // r8d
  int v49; // r8d
  _QWORD *v50; // rbx
  LARGE_INTEGER v51; // rdx
  __int64 v52; // r10
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v54; // rbx
  ULONG LowPart; // r14d
  int v56; // r8d
  _DWORD *v57; // rbx
  LARGE_INTEGER v58; // r8
  int v59; // ebx
  int *v60; // rbx
  PVOID v61; // rbx
  unsigned __int32 v63; // ebx
  int v64; // r8d
  char v65; // [rsp+50h] [rbp-F8h]
  char v66; // [rsp+50h] [rbp-F8h]
  char v67; // [rsp+51h] [rbp-F7h]
  ULONGLONG ullAugend; // [rsp+58h] [rbp-F0h] BYREF
  LARGE_INTEGER Length; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-E0h] BYREF
  PVOID Src; // [rsp+70h] [rbp-D8h]
  int v72[2]; // [rsp+78h] [rbp-D0h]
  ULONG v73; // [rsp+80h] [rbp-C8h]
  int v74; // [rsp+84h] [rbp-C4h]
  int v75; // [rsp+88h] [rbp-C0h]
  __int64 v76; // [rsp+90h] [rbp-B8h] BYREF
  LARGE_INTEGER v77; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-A8h]
  _WORD *v79; // [rsp+A8h] [rbp-A0h]
  __int64 v80; // [rsp+B0h] [rbp-98h]
  PVOID FileObject; // [rsp+B8h] [rbp-90h]
  LARGE_INTEGER v82; // [rsp+C0h] [rbp-88h] BYREF
  LONGLONG v83; // [rsp+C8h] [rbp-80h]
  char *v84; // [rsp+D0h] [rbp-78h]
  ULONG *v85; // [rsp+D8h] [rbp-70h]
  LARGE_INTEGER i; // [rsp+E0h] [rbp-68h]
  LONGLONG v87; // [rsp+E8h] [rbp-60h] BYREF
  ULONGLONG v88; // [rsp+F0h] [rbp-58h]
  ULONGLONG pullResult; // [rsp+F8h] [rbp-50h] BYREF
  LONGLONG QuadPart; // [rsp+100h] [rbp-48h]
  PVOID Context; // [rsp+150h] [rbp+8h]
  int v93; // [rsp+160h] [rbp+18h]
  NTSTATUS v94; // [rsp+160h] [rbp+18h]
  __int64 v95; // [rsp+168h] [rbp+20h] BYREF

  Context = a1;
  v5 = *((_QWORD *)a2 + 23);
  v95 = v5;
  v6 = *(_QWORD **)(v5 + 48);
  FileObject = v6;
  Entry = 0LL;
  Src = 0LL;
  v75 = 0;
  v7 = v65 & 0xFC;
  v66 = v65 & 0xFC;
  v8 = v6[3];
  v80 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    *(_QWORD *)v72 = v9;
    v10 = v6[4];
    v11 = *(_QWORD *)(v8 + 168);
    v78 = v11;
    if ( !v10 )
    {
LABEL_196:
      v63 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1213833);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v63;
      v64 = 1213834;
      goto LABEL_252;
    }
    v12 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v12 = 1;
    v11 = v78;
    v9 = *(_QWORD *)v72;
  }
  if ( v12 != 2 )
    goto LABEL_196;
  v13 = *(_DWORD *)(v9 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741431, 1213855);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741431, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1213856);
      return 3221225865LL;
    }
    if ( (v13 & 0x8000001) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 1213867);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741202, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1213868);
      return 3221226094LL;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v63 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 1213877);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741662, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v63;
      v64 = 1213878;
      goto LABEL_252;
    }
  }
  if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 1213884);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741816, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1213885);
    return 3221225480LL;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v63 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1213896);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v63;
    v64 = 1213897;
    goto LABEL_252;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    v63 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1213906);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v63;
    v64 = 1213907;
    goto LABEL_252;
  }
  v14 = *(_DWORD *)(v5 + 16);
  if ( v14 < 0x18 )
  {
    v63 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1213916);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v63;
    v64 = 1213917;
    goto LABEL_252;
  }
  v85 = (ULONG *)*((_QWORD *)a2 + 3);
  v15 = v85[1];
  if ( !v15 || (v16 = 16LL * (v15 - 1), v16 > 0xFFFFFFFF) || (int)v16 + 24 < (unsigned int)v16 || v14 < (int)v16 + 24 )
  {
    v63 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1213936);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v63;
    v64 = 1213937;
    goto LABEL_252;
  }
  if ( (unsigned int)(*(_DWORD *)(v5 + 8) - 1) <= 2 )
  {
    v63 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1213948);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v63;
    v64 = 1213949;
    goto LABEL_252;
  }
  if ( *(_BYTE *)(v9 + 5569) )
  {
    v63 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1213958);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741637, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v63;
    v64 = 1213959;
LABEL_252:
    NtfsStatusTraceAndDebugInternal(0LL, v63, v64);
    return v63;
  }
  v17 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v19 = v17;
  v79 = v17;
  if ( !v17 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741670, 1213970);
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741670, v18, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 1213971);
    return 3221225626LL;
  }
  *v17 = 1862;
  *((_QWORD *)v17 + 1) = v9;
  *((_QWORD *)v17 + 2) = a2;
  *((_QWORD *)v17 + 6) = 1LL;
  *((_DWORD *)v17 + 14) = 0;
  *((_QWORD *)v17 + 3) = 0LL;
  *((_QWORD *)v17 + 4) = 0LL;
  if ( *(_DWORD *)(v95 + 8) )
    v20 = *((_QWORD *)a2 + 3);
  else
    v20 = 0LL;
  *((_QWORD *)v19 + 5) = v20;
  v84 = 0LL;
  LODWORD(v95) = 0;
  v76 = 0LL;
  if ( **((_QWORD **)FileObject + 5) || (*(_DWORD *)(v11 + 4) & 0x20000000) != 0 )
  {
    v38 = a1;
    if ( !NtfsAcquirePagingResourceExclusive(0LL, v11, a1[8] & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1214047);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214047LL);
    }
  }
  else
  {
    v38 = a1;
    if ( !NtfsAcquirePagingResourceShared(0LL, v11, a1[8] & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1214054);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214054LL);
    }
    v40 = *(_DWORD *)(v11 + 4);
    if ( (v40 & 0x20000000) != 0 || (v40 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v11) )
    {
      NtfsReleasePagingResourcePriv(v39, v11);
      if ( !NtfsAcquirePagingResourceExclusive(v47, v11, a1[8] & 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1214065);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214065LL);
      }
    }
    else
    {
      v41 = *(_DWORD *)(v8 + 432) || (*(_WORD *)(v8 + 444) & 0x80FF) == 0x8000;
      v66 = (v7 ^ (2 * v41)) & 2 ^ v7;
    }
  }
  *((_QWORD *)v19 + 3) = *(_QWORD *)(v11 + 104);
  *((_QWORD *)v19 + 4) = KeGetCurrentThread();
  if ( (v66 & 2) != 0 && (*((_DWORD *)v38 + 2) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1214097);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1214097LL);
  }
  v42 = *(_DWORD *)(v8 + 496);
  if ( (v42 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1214107);
    *((_DWORD *)v19 + 14) = -1073741431;
    goto LABEL_176;
  }
  if ( (v42 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1214118);
    *((_DWORD *)v19 + 14) = -1073741533;
    goto LABEL_176;
  }
  if ( (v42 & 0x10000) != 0 )
  {
    v93 = -1073741202;
    goto LABEL_104;
  }
  if ( (v42 & 0x1000000) != 0 )
  {
    v93 = -1073741816;
LABEL_104:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v48 = 1214129;
      goto LABEL_129;
    }
    goto LABEL_130;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1214143);
    *((_DWORD *)v19 + 14) = -1073741811;
    goto LABEL_176;
  }
  v43 = v80;
  v44 = (int)Context;
  v45 = FsRtlCheckOplockEx(
          (POPLOCK)(v80 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v93 = v45;
  if ( v45 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v48 = 1214166;
      goto LABEL_129;
    }
    goto LABEL_130;
  }
  if ( v45 == 259 )
  {
    *((_QWORD *)v19 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_176;
  }
  if ( (*(_DWORD *)(v80 + 184) & 8) != 0 )
    goto LABEL_176;
  if ( (v66 & 2) != 0 )
  {
    Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
    if ( !Src )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v49 = 1214213;
        goto LABEL_160;
      }
LABEL_161:
      *((_DWORD *)v19 + 14) = -1073741670;
      goto LABEL_176;
    }
    v50 = Src;
    *(_WORD *)Src = 1863;
    v50[1] = v19;
    *((_DWORD *)v50 + 4) = 0;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v43, 1u, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)Context);
  *((_QWORD *)v19 + 4) |= 3uLL;
  v66 |= 1u;
  v36 = 0;
  v73 = 0;
  v74 = v75;
  v37 = v85;
  while ( 1 )
  {
    if ( v36 >= v37[1] )
      goto LABEL_71;
    v21 = *(_QWORD *)&v37[4 * v36 + 2];
    ullAugend = v21;
    v22 = *(LARGE_INTEGER *)&v37[4 * v36 + 4];
    Length = v22;
    if ( (v21 & 0xFFF) != 0 )
    {
      v93 = RtlULongLongAdd(v21, 4096 - (v21 & 0xFFF), &ullAugend);
      if ( v93 < 0 )
      {
        if ( *((int *)v19 + 14) < 0 )
          goto LABEL_176;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v48 = 1214293;
          goto LABEL_129;
        }
LABEL_130:
        *((_DWORD *)v19 + 14) = v93;
        goto LABEL_176;
      }
      if ( v22.QuadPart < (unsigned __int64)v51.QuadPart )
        v22.QuadPart = 0LL;
      else
        v22.QuadPart = v52 + v22.QuadPart - 4096;
      Length = v22;
    }
    if ( ullAugend >= *(_QWORD *)(v43 + 24) )
      goto LABEL_49;
    v93 = RtlULongLongAdd(ullAugend, v22.QuadPart, &pullResult);
    if ( v93 < 0 )
    {
      if ( *((int *)v19 + 14) < 0 )
        goto LABEL_176;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v48 = 1214331;
LABEL_129:
        NtfsStatusTraceAndDebugInternal(0LL, v93, v48);
      }
      goto LABEL_130;
    }
    if ( pullResult > v24 )
    {
      v22.QuadPart = v24 - v23;
      Length.QuadPart = v24 - v23;
    }
    v22.QuadPart -= v22.LowPart & 0xFFF;
    Length = v22;
    if ( v22.QuadPart )
      break;
LABEL_49:
    v73 = ++v36;
  }
  if ( !*(_QWORD *)(v43 + 544) )
    goto LABEL_29;
  RequestorProcess = IoGetRequestorProcess(a2);
  if ( !FsRtlFastCheckLockForWrite(
          *(PFILE_LOCK *)(v43 + 544),
          (PLARGE_INTEGER)&ullAugend,
          &Length,
          *v37,
          FileObject,
          RequestorProcess) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 1214380);
    if ( *((int *)v19 + 14) >= 0 )
      *((_DWORD *)v19 + 14) = -1073741740;
    v44 = (int)Context;
    LODWORD(v43) = v80;
LABEL_71:
    if ( (_DWORD)v95 )
    {
      v94 = NtfsSendTrimRequestToStorage(
              v44,
              v72[0],
              v43,
              (int)&Entry,
              (__int64)&v76,
              (__int64)&v95,
              (__int64)v19,
              Src,
              0);
      if ( v94 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v56 = 1214825;
LABEL_175:
          NtfsStatusTraceAndDebugInternal(0LL, v94, v56);
        }
      }
    }
    goto LABEL_176;
  }
  v22 = Length;
LABEL_29:
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v43, 1u, 0, ullAugend, v22.QuadPart, 0LL);
  v25 = FileObject;
  if ( **((_QWORD **)FileObject + 5) )
  {
    v82.QuadPart = ullAugend;
    v54 = Length;
    for ( i = Length; ; i = v54 )
    {
      if ( !v54.QuadPart )
        goto LABEL_30;
      LowPart = v54.LowPart;
      if ( v54.QuadPart > 0xFFFFF000uLL )
        LowPart = -4096;
      if ( !NtfsPurgeCacheSection((__int64)v25, v43, &v82, LowPart, 2u) )
        break;
      v82.QuadPart += LowPart;
      v54.QuadPart -= LowPart;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073740747, 1214437);
    if ( *((int *)v19 + 14) >= 0 )
      *((_DWORD *)v19 + 14) = -1073740747;
    goto LABEL_176;
  }
LABEL_30:
  v26 = *(_QWORD *)v72;
  NtfsPreloadAllocation(
    (__int64)Context,
    v43,
    (__int64)ullAugend >> *(_BYTE *)(*(_QWORD *)v72 + 472LL),
    (__int64)(ullAugend + Length.QuadPart + *(unsigned int *)(*(_QWORD *)v72 + 464LL)) >> *(_BYTE *)(*(_QWORD *)v72 + 472LL));
  if ( (v66 & 2) == 0 )
  {
LABEL_31:
    v67 = 0;
    v27 = Length;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v27.QuadPart )
          goto LABEL_46;
        v77.QuadPart = 0LL;
        if ( NtfsLookupAllocation(
               (__int64)Context,
               v43,
               (__int64)ullAugend >> *(_BYTE *)(v26 + 472),
               &v87,
               (LONGLONG *)&v77) )
        {
          break;
        }
        v22 = v77;
        v58.QuadPart = v77.QuadPart << *(_BYTE *)(v26 + 472);
        if ( *(__int16 *)(v43 + 444) >= 0 )
        {
          v59 = v78 + 8;
          NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 1214735, v77.LowPart, v78 + 8, v78);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E0012890FLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741566, 1214735);
          NtfsRaiseStatusInternal((__int64)Context, -1073741566, v59, v78, 1214735LL);
        }
        if ( !v77.QuadPart )
          v22.QuadPart = 1LL;
        v77 = v22;
        if ( v58.QuadPart >= (unsigned __int64)Length.QuadPart )
        {
          ullAugend += Length.QuadPart;
          Length.QuadPart = 0LL;
LABEL_46:
          if ( v67 )
          {
            ++*((_DWORD *)v19 + 13);
          }
          else if ( (v66 & 2) != 0 )
          {
            v60 = (int *)Src;
            --*((_DWORD *)Src + 4);
            NtfsReleaseRangeInternal(&v60[8 * v60[4] + 6]);
          }
          v36 = v73;
          v37 = v85;
          goto LABEL_49;
        }
        v27.QuadPart = Length.QuadPart - v58.QuadPart;
        Length.QuadPart -= v58.QuadPart;
        ullAugend += v58.QuadPart;
      }
      v28 = *(_BYTE *)(v26 + 472);
      v29 = v87 << v28;
      v83 = v87 << v28;
      v30.QuadPart = v77.QuadPart << v28;
      QuadPart = v77.QuadPart << v28;
      v88 = ullAugend % *(unsigned int *)(*(_QWORD *)v72 + 340LL);
      if ( !Entry )
        goto LABEL_35;
      if ( (v66 & 2) != 0 )
        v46 = 32LL * *((unsigned int *)Src + 4) + 24;
      else
        v46 = 0LL;
      if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v46 + 16 * ((unsigned __int64)(unsigned int)(v95 + 1) + 1) )
      {
        v94 = NtfsSendTrimRequestToStorage(
                (int)Context,
                v72[0],
                v43,
                (int)&Entry,
                (__int64)&v76,
                (__int64)&v95,
                (__int64)v19,
                Src,
                1);
        if ( v94 < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_176;
          v56 = 1214611;
          goto LABEL_175;
        }
      }
      if ( Entry )
      {
        v34 = v84;
      }
      else
      {
LABEL_35:
        v31 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
        Entry = v31;
        if ( !v31 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_161;
          v49 = 1214631;
LABEL_160:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v49);
          goto LABEL_161;
        }
        v32 = v31;
        memset(v31, 0, 0x400uLL);
        *v32 = 28;
        v32[1] = 1;
        if ( (*(_DWORD *)(v78 + 4) & 4) != 0 )
          v32[2] |= 0x80000000;
        v33 = (char *)Entry;
        *((_DWORD *)Entry + 5) = 32;
        v34 = v33 + 32;
        v84 = v33 + 32;
        v29 = v83;
      }
      if ( v88 )
      {
        v29 += v88;
        v83 = v29;
        v30.QuadPart -= v88;
        QuadPart = v30.QuadPart;
      }
      if ( v30.QuadPart < (unsigned __int64)Length.QuadPart )
      {
        v27.QuadPart = Length.QuadPart - v30.QuadPart;
      }
      else
      {
        v30 = Length;
        v27.QuadPart = 0LL;
      }
      Length = v27;
      ullAugend += v30.QuadPart;
      if ( v30.QuadPart )
      {
        v35 = 2LL * (unsigned int)v95;
        *(_QWORD *)&v34[8 * v35] = v29;
        *(LARGE_INTEGER *)&v34[8 * v35 + 8] = v30;
        v76 += v30.QuadPart;
        LODWORD(v95) = v95 + 1;
        v67 = 1;
        v27 = Length;
      }
      v26 = *(_QWORD *)v72;
    }
  }
  if ( !Entry
    || (unsigned int)(1024 - *((_DWORD *)Entry + 5)) >= 16
                                                      * ((unsigned int)(v95 + 1)
                                                       + 2 * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                      + 40
    || (v94 = NtfsSendTrimRequestToStorage(
                (int)Context,
                v72[0],
                v43,
                (int)&Entry,
                (__int64)&v76,
                (__int64)&v95,
                (__int64)v19,
                Src,
                0),
        v94 >= 0) )
  {
    v57 = Src;
    NtfsAcquireRange(
      (__int64)Context,
      v43,
      ullAugend,
      Length.QuadPart,
      v74 | 0x14,
      (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
    v74 = 32;
    v75 = 32;
    ++v57[4];
    v26 = *(_QWORD *)v72;
    goto LABEL_31;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v56 = 1214512;
    goto LABEL_175;
  }
LABEL_176:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v19 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v66 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v19 + 3), *((PVOID *)v19 + 4), 1u);
  v61 = Src;
  if ( Src )
    v19 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v19, v22.QuadPart);
  if ( v61 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v61);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 1214907);
  if ( Context )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 259, 1214918);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 1214921);
  return 259LL;
}
