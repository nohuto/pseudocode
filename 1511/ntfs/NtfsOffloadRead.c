/*
 * XREFs of NtfsOffloadRead @ 0x1C00FD4D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsQuerySupportedFeatures @ 0x1C001A868 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C001A914 (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A948 (NtfsClearSupportedFeatures.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003BBF0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C003CF08 (NtfsSetSupportedFeatures.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // ebx
  __int64 v11; // r9
  unsigned __int32 v12; // ebx
  BOOLEAN v14; // r10
  __int64 v15; // rdi
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r12
  BOOLEAN v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  unsigned __int64 *v27; // r12
  NTSTATUS v28; // ebx
  int v29; // eax
  unsigned __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rdx
  __int64 v35; // r12
  char *v36; // rax
  char *v37; // rbx
  int v38; // esi
  unsigned __int64 v39; // r14
  char v40; // al
  __int64 v41; // r8
  unsigned __int64 v42; // rax
  int v43; // eax
  unsigned __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // r8d
  int v47; // r9d
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  char v51; // al
  PEPROCESS RequestorProcess; // rax
  __int64 v53; // r8
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned int v56; // eax
  _OWORD *v57; // rdi
  _OWORD *v58; // rbx
  __int64 v59; // rax
  PERESOURCE *v60; // rax
  PERESOURCE *v61; // rsi
  unsigned __int64 CurrentThread; // rdx
  __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rax
  int v66; // r8d
  __int64 v67; // r9
  LARGE_INTEGER *PostIrpRoutine; // [rsp+20h] [rbp-108h]
  unsigned int ProcessId; // [rsp+28h] [rbp-100h]
  NTSTATUS v70; // [rsp+50h] [rbp-D8h]
  NTSTATUS v71; // [rsp+50h] [rbp-D8h]
  NTSTATUS v72; // [rsp+50h] [rbp-D8h]
  BOOLEAN v73; // [rsp+54h] [rbp-D4h]
  char v74; // [rsp+55h] [rbp-D3h]
  __int64 v75; // [rsp+58h] [rbp-D0h]
  int v76; // [rsp+60h] [rbp-C8h]
  __int64 v77; // [rsp+68h] [rbp-C0h]
  struct _ERESOURCE *Entry; // [rsp+78h] [rbp-B0h]
  PERESOURCE *v79; // [rsp+80h] [rbp-A8h]
  int v80[2]; // [rsp+88h] [rbp-A0h] BYREF
  int v81; // [rsp+90h] [rbp-98h]
  unsigned __int64 v82; // [rsp+98h] [rbp-90h]
  int v83[2]; // [rsp+A0h] [rbp-88h]
  int v84[2]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v85; // [rsp+B0h] [rbp-78h]
  __int64 v86; // [rsp+B8h] [rbp-70h]
  __int64 v87; // [rsp+C0h] [rbp-68h]
  LONGLONG v88; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  __int64 v90; // [rsp+D8h] [rbp-50h]
  __int64 v91; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v92; // [rsp+E8h] [rbp-40h]
  _QWORD *Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v95; // [rsp+140h] [rbp+18h]

  Irp = a2;
  Context = (_QWORD *)a1;
  v4 = 0LL;
  v77 = 0LL;
  v85 = 0LL;
  v76 = 0;
  Entry = 0LL;
  v82 = 0LL;
  v74 = 1;
  v79 = 0LL;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  if ( !NtfsDecodeFileObjectForRead((__int64)FileObject) )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1216909);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)Irp, -1073741811, v7, 0);
    if ( Context && (PIRP)Context[9] == Irp )
      Context[9] = 0LL;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216910;
    goto LABEL_184;
  }
  v8 = *(_QWORD *)(v6 + 24);
  v75 = v8;
  if ( v8 )
  {
    v4 = *(_QWORD *)(v8 + 176);
    v77 = v4;
    v9 = *(_QWORD *)(v6 + 32);
    v86 = v9;
    v85 = *(_QWORD *)(v8 + 168);
    if ( v9 )
      v10 = *(unsigned __int8 *)(v9 + 88);
    else
      v10 = 5;
  }
  else
  {
    v9 = 0LL;
    v86 = 0LL;
    v10 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v4, a1, v6, 0) )
  {
    v12 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1216925);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216926;
LABEL_184:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v66);
    return v12;
  }
  if ( v10 != 2 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1216935);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216936;
    goto LABEL_184;
  }
  if ( (*(_DWORD *)(v75 + 496) & 0x1000000) != 0 )
  {
    v12 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 1216945);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216946;
    goto LABEL_184;
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
  {
    v12 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 1216959);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216960;
    goto LABEL_184;
  }
  v14 = *(_BYTE *)(a1 + 8) & 1;
  v95 = v14;
  if ( *(_DWORD *)(v5 + 16) < 0x20u )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1216978);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216979;
    goto LABEL_184;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x210u )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1216984);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216985;
    goto LABEL_184;
  }
  v15 = *((_QWORD *)Irp + 3);
  v16 = *(unsigned int *)(v4 + 348);
  if ( *(_QWORD *)(v15 + 16) % v16 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1216997);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1216998;
    goto LABEL_184;
  }
  v17 = *(_QWORD *)(v15 + 24);
  if ( v17 % v16 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1217003);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1217004;
    goto LABEL_184;
  }
  if ( *(_DWORD *)v15 != 32 )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1217009);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1217010;
    goto LABEL_184;
  }
  if ( *(_QWORD *)(v15 + 16) + v17 < *(_QWORD *)(v15 + 16) )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1217021);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1217022;
    goto LABEL_184;
  }
  if ( !v17 )
  {
    memset(*((void **)Irp + 3), 0, 0x210uLL);
    *(_DWORD *)v15 = 528;
    *(_DWORD *)(v15 + 16) = 16842751;
    *(_WORD *)(v15 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    LOBYTE(v67) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v67, 1);
    return 0LL;
  }
  v91 = v75;
  if ( *(_QWORD *)(v75 + 512) )
  {
    v12 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700189, 1217052);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1217053;
    goto LABEL_184;
  }
  if ( *(_DWORD *)(v75 + 240) != 128 )
  {
    v12 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700189, 1217062);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1217063;
    goto LABEL_184;
  }
  v18 = *(_QWORD *)(v75 + 168);
  if ( *(_DWORD *)(v18 + 8) < 0x10u )
  {
    v12 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700189, 1217072);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, v16, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v66 = 1217073;
    goto LABEL_184;
  }
  v19 = v75;
  v20 = v75 + 272;
  v21 = v14;
  if ( *(_QWORD *)(*(_QWORD *)(v75 + 272) + 16LL) )
    goto LABEL_24;
  v19 = v75;
  v73 = NtfsAcquirePagingResourceShared(v18, v75, v14);
  if ( v73 && *(_QWORD *)(*(_QWORD *)v20 + 16LL) )
  {
    NtfsReleasePagingResourcePriv(v45, v75);
    v21 = v95;
LABEL_24:
    v73 = NtfsAcquirePagingResourceExclusive(v18, v19, v21);
  }
  if ( !v73 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1217115);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1217115LL);
  }
  v24 = *(unsigned __int16 *)(v75 + 444);
  if ( (_BYTE)v24 )
  {
    v28 = -1073700189;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217126;
LABEL_159:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v46);
    goto LABEL_160;
  }
  if ( (v24 & 0x4000) != 0 )
  {
    v28 = -1073700189;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217132;
    goto LABEL_159;
  }
  if ( (v24 & 0x8000u) != 0LL )
  {
    v28 = -1073700189;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217138;
    goto LABEL_159;
  }
  v25 = *(_DWORD *)(v75 + 496);
  if ( (v25 & 0x10000) != 0 )
  {
    v28 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217148;
    goto LABEL_159;
  }
  if ( (v25 & 0x4000000) != 0 )
  {
    v28 = -1073741431;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217154;
    goto LABEL_159;
  }
  v26 = *(_QWORD *)v20;
  v27 = (unsigned __int64 *)(v15 + 24);
  if ( *(_QWORD *)(v26 + 16) )
  {
    if ( !*(_DWORD *)(v75 + 528) )
    {
      v28 = NtfsCacheCoherencyFlush(a1, v22, v75, *(_QWORD *)(v15 + 16), *v27, 0, *(_DWORD *)(v75 + 204) == 0);
      v70 = v28;
      if ( v28 < 0 )
        goto LABEL_161;
    }
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
  {
    v28 = -1073741528;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217192;
    goto LABEL_159;
  }
  v29 = *(_DWORD *)(v75 + 496);
  if ( (v29 & 0x1000000) != 0 )
  {
    v28 = -1073741816;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_160;
    v46 = 1217198;
    goto LABEL_159;
  }
  v70 = (v29 & 0x10000) != 0 ? 0xC000026E : 0;
  v28 = v70;
  if ( (_BYTE)NtfsStatusDebugFlags && v70 )
    NtfsStatusTraceAndDebugInternal(0LL, v70, 1217208);
  if ( (*(_DWORD *)(v75 + 496) & 0x40) != 0 )
  {
    v28 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1217212);
    v70 = -1073741533;
  }
  if ( v28 < 0 )
    goto LABEL_161;
  if ( (*(_DWORD *)(v75 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v24, v75, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v75, 0LL, v47);
    if ( *(_WORD *)v75 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v75 + 96) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v75 + 8);
    ExReleaseResourceLite(v48);
  }
  v71 = FsRtlCheckOplock((POPLOCK)(v75 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v71 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v71, 1217249);
    v28 = v71;
    goto LABEL_160;
  }
  if ( !*(_BYTE *)(v75 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v75 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v75 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v75 + 88)) )
    {
      if ( *(_DWORD *)(v75 + 436)
        || (v49 = *(_QWORD *)(v75 + 544)) != 0 && *(_BYTE *)(v49 + 16)
        || (v50 = *(_QWORD *)(v75 + 176),
            (*(_DWORD *)(v50 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v75 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(v91 + 512)
        || *(_QWORD *)(v50 + 40) )
      {
        v51 = 2;
      }
      else
      {
        v51 = 1;
      }
    }
    else
    {
      v51 = 0;
    }
    *(_BYTE *)(v75 + 5) = v51;
  }
  if ( !*(_QWORD *)(v75 + 544)
    || (RequestorProcess = IoGetRequestorProcess(Irp),
        FsRtlFastCheckLockForRead(
          *(PFILE_LOCK *)(v75 + 544),
          (PLARGE_INTEGER)(v15 + 16),
          (PLARGE_INTEGER)(v15 + 24),
          0,
          FileObject,
          RequestorProcess)) )
  {
    *(_QWORD *)v83 = *(_QWORD *)(v15 + 16) / (unsigned __int64)*(unsigned int *)(v77 + 340);
    FsRtlAcquireHeaderMutex(v75 + 104);
    _InterlockedAdd((volatile signed __int32 *)(v75 + 144), 1u);
    v30 = *(_QWORD *)(v75 + 40);
    v92 = v30;
    v31 = *(_QWORD *)(v75 + 32);
    v87 = v31;
    v88 = v31 >> *(_BYTE *)(v77 + 472);
    if ( *(__int64 *)v83 > v88 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v75 + 144), 1u);
      FsRtlReleaseHeaderMutex(v75 + 104);
      v28 = -1073741807;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v46 = 1217309;
        goto LABEL_159;
      }
    }
    else if ( *(__int64 *)v83 < 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v75 + 144), 1u);
      FsRtlReleaseHeaderMutex(v75 + 104);
      v28 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v46 = 1217321;
        goto LABEL_159;
      }
    }
    else
    {
      v32 = *(_QWORD *)(v15 + 16);
      if ( v32 >= v31 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v75 + 144), 1u);
        FsRtlReleaseHeaderMutex(v75 + 104);
        v28 = -1073741807;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v46 = 1217332;
          goto LABEL_159;
        }
      }
      else
      {
        if ( v32 >= v30 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v75 + 144), 1u);
          FsRtlReleaseHeaderMutex(v75 + 104);
          if ( NtfsQuerySupportedFeatures(v77, (__int64)Context, v53, 1) )
          {
            v54 = v87 - *(_QWORD *)(v15 + 16);
            if ( v54 <= *v27 )
              *(_QWORD *)(v15 + 8) = v54;
            else
              *(_QWORD *)(v15 + 8) = *v27;
            *(_QWORD *)(v15 + 8) = -*(_DWORD *)(v4 + 348) & (*(_QWORD *)(v15 + 8) + *(_DWORD *)(v4 + 348) - 1);
            *(_DWORD *)v15 = 528;
            *(_DWORD *)(v15 + 4) = 1;
            memset((void *)(v15 + 16), 0, 0x200uLL);
            *(_DWORD *)(v15 + 16) = 16842751;
            *(_WORD *)(v15 + 22) = -2047;
            *((_QWORD *)a2 + 7) = 528LL;
            v28 = 0;
LABEL_69:
            v70 = v28;
            goto LABEL_161;
          }
          v28 = -1073700189;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_160;
          v46 = 1217351;
          goto LABEL_159;
        }
        if ( v32 + *v27 >= v30 )
        {
          v33 = v30 - v32;
          *v27 = v33;
          v34 = -*(_DWORD *)(v4 + 348) & (v33 + *(_DWORD *)(v4 + 348) - 1);
          *v27 = v34;
          v82 = v34;
          v76 = 1;
        }
        _InterlockedAdd((volatile signed __int32 *)(v75 + 144), 1u);
        FsRtlReleaseHeaderMutex(v75 + 104);
        LOBYTE(v24) = (*(_BYTE *)(v75 + 184) & 8) == 0;
        if ( ((unsigned __int8)v24 & ((*(_DWORD *)(v75 + 496) & 0x4000) == 0)) != 0 )
        {
          v35 = *(_QWORD *)v83;
          NtfsPreloadAllocation((__int64)Context, v75, *(LONGLONG *)v83, v88);
          v36 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
          v37 = v36;
          Entry = (struct _ERESOURCE *)v36;
          if ( v36 )
          {
            memset(v36, 0, 0x1000uLL);
            *(_DWORD *)v37 = 28;
            *((_DWORD *)v37 + 1) = -2147483645;
            *((_DWORD *)v37 + 3) = 32;
            *((_DWORD *)v37 + 4) = 16;
            *((_DWORD *)v37 + 8) = *(_DWORD *)(v15 + 4);
            *((_DWORD *)v37 + 9) = *(_DWORD *)(v15 + 8);
            *((_DWORD *)v37 + 5) = 48;
            v38 = 0;
            v81 = 0;
            v90 = v35;
            v39 = 0LL;
            while ( 1 )
            {
              v40 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                      v75 + 384,
                      v35,
                      (LONGLONG *)v84,
                      (LONGLONG *)v80,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
              LOBYTE(v23) = v40;
              if ( !v40 && !v38 )
              {
                v28 = -1073741566;
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_160;
                v46 = 1217527;
                goto LABEL_159;
              }
              if ( v40 )
              {
                if ( *(_QWORD *)v84 == -1LL )
                {
                  v28 = -1073741566;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    goto LABEL_160;
                  v46 = 1217537;
                  goto LABEL_159;
                }
                v41 = 2LL * v38;
                *(_QWORD *)&v37[8 * v41 + 48] = *(_QWORD *)v84 << *(_BYTE *)(v77 + 472);
                *(_QWORD *)&v37[8 * v41 + 56] = *(_QWORD *)v80 << *(_BYTE *)(v77 + 472);
                v39 += *(_QWORD *)v80 << *(_BYTE *)(v77 + 472);
                if ( !v38 )
                {
                  v44 = *(_QWORD *)(v15 + 16) % (unsigned __int64)*(unsigned int *)(v77 + 340);
                  if ( v44 )
                  {
                    *((_QWORD *)v37 + 6) += v44;
                    *((_QWORD *)v37 + 7) -= *(_QWORD *)(v15 + 16) % (unsigned __int64)*(unsigned int *)(v77 + 340);
                    v39 = *((_QWORD *)v37 + 7);
                  }
                }
                v42 = *(_QWORD *)(v15 + 24);
                if ( v39 >= v42 )
                {
                  *(_QWORD *)&v37[16 * v38 + 56] += v42 - v39;
                  v39 = *(_QWORD *)(v15 + 24);
                }
                v81 = ++v38;
              }
              if ( v38 >= 253 || !(_BYTE)v23 && v38 > 0 || v39 >= *(_QWORD *)(v15 + 24) )
                break;
              v35 += *(_QWORD *)v80;
              v90 = v35;
            }
            *((_DWORD *)v37 + 6) = 16 * v38;
            if ( v95 )
            {
              LODWORD(PostIrpRoutine) = 536;
              v43 = NtfsDeviceIoControl2(*(_QWORD *)(v77 + 208), 2987012, v37, 16 * v38 + 48, PostIrpRoutine, ProcessId);
              v72 = v43;
              if ( v43 >= 0 )
              {
                v55 = *((_QWORD *)v37 + 1);
                *(_QWORD *)(v15 + 8) = v55;
                v56 = v76;
                if ( (v76 & 1) != 0 && v55 < v82 )
                  v56 = v76 & 0xFFFFFFFE;
                *(_DWORD *)v15 = 528;
                *(_DWORD *)(v15 + 4) = v56;
                v57 = (_OWORD *)(v15 + 16);
                v58 = v37 + 20;
                v59 = 4LL;
                v24 = 128LL;
                do
                {
                  *v57 = *v58;
                  v57[1] = v58[1];
                  v57[2] = v58[2];
                  v57[3] = v58[3];
                  v57[4] = v58[4];
                  v57[5] = v58[5];
                  v57[6] = v58[6];
                  v57 += 8;
                  *(v57 - 1) = v58[7];
                  v58 += 8;
                  --v59;
                }
                while ( v59 );
              }
              else if ( v43 == -1073740701 || v43 == -1073741637 )
              {
                NtfsClearSupportedFeatures(v77);
              }
              else
              {
                NtfsSetSupportedFeatures(v77);
              }
              if ( (_BYTE)NtfsStatusDebugFlags && v72 )
                NtfsStatusTraceAndDebugInternal(0LL, v72, 1217667);
              v28 = v72;
              goto LABEL_69;
            }
            v60 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
            v61 = v60;
            v79 = v60;
            if ( v60 )
            {
              *v60 = (PERESOURCE)Irp;
              *((_DWORD *)v60 + 2) = 0;
              v60[2] = *(PERESOURCE *)(v85 + 104);
              CurrentThread = (unsigned __int64)KeGetCurrentThread();
              v60[3] = (PERESOURCE)CurrentThread;
              CurrentThread |= 3uLL;
              v60[3] = (PERESOURCE)CurrentThread;
              ExSetResourceOwnerPointerEx(v60[2], (PVOID)CurrentThread, 1u);
              v73 = 0;
              v79[4] = Entry;
              v79[5] = (PERESOURCE)v77;
              *((_DWORD *)v79 + 12) = v76;
              v79[7] = (PERESOURCE)v82;
              v63 = *((_QWORD *)Irp + 23);
              *(_BYTE *)(v63 + 3) |= 1u;
              v74 = 0;
              v64 = NtfsDeviceIoControlAsync3(
                      *(_QWORD *)(v77 + 208),
                      v63,
                      (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                      (__int64)v79,
                      (__int64)Entry,
                      *((_DWORD *)v37 + 6) + 48,
                      536,
                      3,
                      0LL,
                      0LL);
              v28 = v64;
              v70 = v64;
              if ( v64 < 0 )
              {
                *((_DWORD *)v61 + 2) = v64;
                NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v79);
              }
              goto LABEL_161;
            }
            v28 = -1073741670;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_160;
            v46 = 1217679;
            goto LABEL_159;
          }
          v28 = -1073741670;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v46 = 1217451;
            goto LABEL_159;
          }
        }
        else
        {
          v28 = -1073700189;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v46 = 1217428;
            goto LABEL_159;
          }
        }
      }
    }
  }
  else
  {
    v28 = -1073741740;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v46 = 1217273;
      goto LABEL_159;
    }
  }
LABEL_160:
  v70 = v28;
LABEL_161:
  if ( v74 )
  {
    if ( v73 )
      NtfsReleasePagingResourcePriv(v24, v75);
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v79 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v79);
  }
  if ( Irp )
  {
    if ( v74 )
    {
      v65 = 0LL;
      if ( v28 >= 0 )
        v65 = 528LL;
      *((_QWORD *)Irp + 7) = v65;
    }
    else
    {
      Irp = 0LL;
      v70 = 259;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v70 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v70, 1217787);
  LOBYTE(v23) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v70, v23, v70 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v70 )
    NtfsStatusTraceAndDebugInternal(0LL, v70, 1217789);
  return (unsigned int)v70;
}
