/*
 * XREFs of NtfsOffloadRead @ 0x1C014D70C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     NtfsQuerySupportedFeatures @ 0x1C002935C (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C002940C (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C0029448 (NtfsClearSupportedFeatures.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002DDD0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C002E090 (NtfsSetSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01357AC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C014E658 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r10
  int v7; // esi
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // r12
  __int64 v12; // r13
  int v13; // r10d
  __int64 v14; // rdi
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 *v18; // r15
  BOOLEAN v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  __int64 *v26; // r15
  int v27; // eax
  int v28; // ebx
  __int64 v29; // r14
  __int64 v30; // r13
  LONGLONG v31; // r12
  unsigned __int64 v32; // r8
  __int64 v33; // rbx
  unsigned __int64 v34; // rdx
  unsigned __int64 *v35; // r9
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rdx
  char *v38; // rax
  char *v39; // rbx
  int v40; // esi
  unsigned __int64 v41; // r15
  char v42; // al
  __int64 v43; // r8
  unsigned __int64 *v44; // rcx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rdx
  int v47; // esi
  int v48; // eax
  _QWORD *v49; // rax
  _QWORD *v50; // rsi
  unsigned __int64 CurrentThread; // rdx
  _QWORD *v52; // rdi
  PVOID v53; // r8
  __int64 v54; // rcx
  int v55; // eax
  PEPROCESS RequestorProcess; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // r9d
  struct _ERESOURCE *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r8
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rax
  _OWORD *v67; // rdi
  _OWORD *v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rsi
  __int64 v71; // rax
  unsigned int v73; // ebx
  __int64 v74; // r8
  __int64 v75; // r9
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-100h]
  __int64 v77; // [rsp+30h] [rbp-F8h]
  PULONG v78; // [rsp+38h] [rbp-F0h]
  unsigned int v79; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v80; // [rsp+60h] [rbp-C8h]
  unsigned int v81; // [rsp+60h] [rbp-C8h]
  BOOLEAN v82; // [rsp+64h] [rbp-C4h]
  char v83; // [rsp+65h] [rbp-C3h]
  int v84; // [rsp+68h] [rbp-C0h]
  int v85[2]; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  PVOID v87; // [rsp+88h] [rbp-A0h]
  int v88; // [rsp+90h] [rbp-98h]
  int v89[2]; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v90; // [rsp+A0h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-80h]
  __int64 v92; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-70h]
  int v94[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-58h]
  _IRP *v97; // [rsp+D8h] [rbp-50h]
  __int64 v98; // [rsp+E0h] [rbp-48h]
  LONGLONG v99; // [rsp+E8h] [rbp-40h]
  _QWORD *Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v102; // [rsp+140h] [rbp+18h]
  __int64 v103; // [rsp+148h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_QWORD *)a1;
  v97 = a2;
  *(_QWORD *)v85 = 0LL;
  v95 = 0LL;
  v92 = 0LL;
  v84 = 0;
  Entry = 0LL;
  v90 = 0LL;
  v83 = 1;
  v87 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v103 = NtfsDecodeFileObjectForRead((__int64)FileObject);
  if ( !v103 )
  {
    v73 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1218938LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, Irp, -1073741811, v5, 0);
    if ( Context && (PIRP)Context[9] == Irp )
      Context[9] = 0LL;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1218939LL;
    goto LABEL_191;
  }
  v7 = NtfsDecodeFileObject(a1, v6, (__int64)v85, &v95, (__int64)&v103, (__int64)&v92, 0);
  v8 = *(_QWORD *)v85;
  v93 = *(_QWORD *)v85;
  if ( !NtfsQuerySupportedFeatures(*(__int64 *)v85, a1, v9, 0) )
  {
    v73 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225659LL, 1218954LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1218955LL;
    goto LABEL_191;
  }
  v11 = 2;
  if ( v7 != 2 )
  {
    v73 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1218964LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1218965LL;
    goto LABEL_191;
  }
  v12 = v103;
  v98 = v103;
  if ( (*(_DWORD *)(v103 + 496) & 0x1000000) != 0 )
  {
    v73 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 1218974LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1218975LL;
    goto LABEL_191;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v73 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 1218988LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1218989LL;
    goto LABEL_191;
  }
  v13 = *(_DWORD *)(a1 + 8) & 1;
  v102 = v13;
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
    v73 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1219007LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219008LL;
    goto LABEL_191;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x210u )
  {
    v73 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225507LL, 1219013LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v10, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219014LL;
    goto LABEL_191;
  }
  v14 = *((_QWORD *)Irp + 3);
  v15 = *(unsigned int *)(v8 + 356);
  if ( *(_QWORD *)(v14 + 16) % v15 )
  {
    v73 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219026LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219027LL;
    goto LABEL_191;
  }
  v16 = *(_QWORD *)(v14 + 24);
  if ( v16 % v15 )
  {
    v73 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219032LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219033LL;
    goto LABEL_191;
  }
  if ( *(_DWORD *)v14 != 32 )
  {
    v73 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219038LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219039LL;
    goto LABEL_191;
  }
  if ( v16 + *(_QWORD *)(v14 + 16) < *(_QWORD *)(v14 + 16) )
  {
    v73 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 1219050LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219051LL;
    goto LABEL_191;
  }
  if ( !v16 )
  {
    memset((void *)v14, 0, 0x210uLL);
    *(_DWORD *)v14 = 528;
    *(_DWORD *)(v14 + 16) = 16842751;
    *(_WORD *)(v14 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    LOBYTE(v75) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v75, 1);
    return 0LL;
  }
  v96 = v103;
  if ( *(_QWORD *)(v103 + 512) )
  {
    v73 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1219081LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219082LL;
    goto LABEL_191;
  }
  if ( *(_DWORD *)(v103 + 240) != 128 )
  {
    v73 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1219091LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219092LL;
    goto LABEL_191;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v103 + 168) + 8LL) < 0x10u )
  {
    v73 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221267107LL, 1219101LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v15, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v73;
    v74 = 1219102LL;
LABEL_191:
    NtfsStatusTraceAndDebugInternal(0LL, v73, v74);
    return v73;
  }
  v17 = v103;
  v18 = (__int64 *)(v103 + 272);
  v19 = v13;
  v20 = a1;
  if ( *(_QWORD *)(*(_QWORD *)(v103 + 272) + 16LL) )
  {
    v57 = v103;
LABEL_79:
    v82 = NtfsAcquirePagingResourceExclusive(v20, v57, v19);
    goto LABEL_19;
  }
  v82 = NtfsAcquirePagingResourceShared(a1, v103, v13);
  if ( v82 && *(_QWORD *)(*v18 + 16) )
  {
    if ( *(_WORD *)v12 != 1794 )
      v17 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v17 + 104));
    v19 = v102;
    v57 = v103;
    v20 = a1;
    goto LABEL_79;
  }
LABEL_19:
  if ( !v82 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 1219144LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1219144LL);
  }
  v23 = *(unsigned __int16 *)(v103 + 444);
  if ( (_BYTE)v23 )
  {
    v28 = -1073700189;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219155LL;
LABEL_161:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, v58);
    goto LABEL_77;
  }
  if ( (v23 & 0x4000) != 0 )
  {
    v28 = -1073700189;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219161LL;
    goto LABEL_161;
  }
  if ( (v23 & 0x8000u) != 0LL )
  {
    v28 = -1073700189;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219167LL;
    goto LABEL_161;
  }
  v24 = *(_DWORD *)(v12 + 496);
  if ( (v24 & 0x10000) != 0 )
  {
    v28 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219177LL;
    goto LABEL_161;
  }
  if ( (v24 & 0x4000000) != 0 )
  {
    v28 = -1073741431;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219183LL;
    goto LABEL_161;
  }
  v25 = *v18;
  v26 = (__int64 *)(v14 + 16);
  if ( *(_QWORD *)(v25 + 16) )
  {
    if ( !*(_DWORD *)(v103 + 528) )
    {
      v28 = NtfsCacheCoherencyFlush(a1, v21, v103, *v26, *(_QWORD *)(v14 + 24), 0, *(_DWORD *)(v103 + 204) == 0);
      v79 = v28;
      if ( v28 < 0 )
        goto LABEL_162;
    }
  }
  if ( (*(_DWORD *)(v92 + 4) & 0x8000) != 0 )
  {
    v28 = -1073741528;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219221LL;
    goto LABEL_161;
  }
  v27 = *(_DWORD *)(v12 + 496);
  if ( (v27 & 0x1000000) != 0 )
  {
    v28 = -1073741816;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_77;
    v58 = 1219227LL;
    goto LABEL_161;
  }
  v79 = (v27 & 0x10000) != 0 ? 0xC000026E : 0;
  v28 = v79;
  if ( (_BYTE)NtfsStatusDebugFlags && v79 )
    NtfsStatusTraceAndDebugInternal(0LL, v79, 1219237LL);
  if ( (*(_DWORD *)(v12 + 496) & 0x40) != 0 )
  {
    v28 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1219241LL);
    v79 = -1073741533;
  }
  if ( v28 < 0 )
    goto LABEL_162;
  v29 = v103;
  if ( (*(_DWORD *)(v103 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v23, v103, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v29, 0LL, v59);
    if ( *(_WORD *)v29 == 1794 )
      v60 = (struct _ERESOURCE *)(*(_QWORD *)(v29 + 96) + 64LL);
    else
      v60 = *(struct _ERESOURCE **)(v29 + 8);
    ExReleaseResourceLite(v60);
  }
  v80 = FsRtlCheckOplock((POPLOCK)(v29 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v80 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v80, 1219278LL);
    v28 = v80;
    goto LABEL_77;
  }
  if ( !*(_BYTE *)(v29 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v29 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v29 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v29 + 88)) )
    {
      if ( !*(_DWORD *)(v29 + 436) )
      {
        v61 = *(_QWORD *)(v29 + 552);
        if ( !v61 || !*(_BYTE *)(v61 + 16) )
        {
          v62 = *(_QWORD *)(v29 + 176);
          if ( (*(_DWORD *)(v62 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v12 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v96 + 512)
            && !*(_QWORD *)(v62 + 40) )
          {
            v11 = 1;
          }
        }
      }
    }
    else
    {
      v11 = 0;
    }
    *(_BYTE *)(v29 + 5) = v11;
  }
  if ( !*(_QWORD *)(v29 + 552)
    || (RequestorProcess = IoGetRequestorProcess(Irp),
        FsRtlFastCheckLockForRead(
          *(PFILE_LOCK *)(v29 + 552),
          (PLARGE_INTEGER)(v14 + 16),
          (PLARGE_INTEGER)(v14 + 24),
          0,
          FileObject,
          RequestorProcess)) )
  {
    v30 = *(_QWORD *)v85;
    v31 = *v26 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v85 + 348LL);
    FsRtlAcquireHeaderMutex(v29 + 104, v29 + 144);
    v32 = *(_QWORD *)(v29 + 40);
    v33 = *(_QWORD *)(v29 + 32);
    FileObject = (PFILE_OBJECT)(v33 >> *(_BYTE *)(v30 + 480));
    if ( v31 > (__int64)FileObject )
    {
      FsRtlReleaseHeaderMutex(v29 + 104, v29 + 144);
      v28 = -1073741807;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v58 = 1219338LL;
        goto LABEL_161;
      }
    }
    else if ( v31 < 0 )
    {
      FsRtlReleaseHeaderMutex(v29 + 104, v29 + 144);
      v28 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v58 = 1219350LL;
        goto LABEL_161;
      }
    }
    else
    {
      v34 = *(_QWORD *)(v14 + 16);
      if ( v34 >= v33 )
      {
        FsRtlReleaseHeaderMutex(v29 + 104, v29 + 144);
        v28 = -1073741807;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v58 = 1219361LL;
          goto LABEL_161;
        }
      }
      else
      {
        if ( v34 >= v32 )
        {
          FsRtlReleaseHeaderMutex(v29 + 104, v29 + 144);
          if ( NtfsQuerySupportedFeatures(v30, (__int64)Context, v63, 1) )
          {
            v64 = v33 - *(_QWORD *)(v14 + 16);
            v65 = *(_QWORD *)(v14 + 24);
            if ( v64 <= v65 )
              *(_QWORD *)(v14 + 8) = v64;
            else
              *(_QWORD *)(v14 + 8) = v65;
            *(_QWORD *)(v14 + 8) = -*(_DWORD *)(v93 + 356) & (*(_QWORD *)(v14 + 8) + *(_DWORD *)(v93 + 356) - 1);
            *(_DWORD *)v14 = 528;
            *(_DWORD *)(v14 + 4) = 1;
            memset((void *)(v14 + 16), 0, 0x200uLL);
            *(_DWORD *)(v14 + 16) = 16842751;
            *(_WORD *)(v14 + 22) = -2047;
            *((_QWORD *)v97 + 7) = 528LL;
            v28 = 0;
LABEL_64:
            v79 = v28;
            goto LABEL_162;
          }
          v28 = -1073700189;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_77;
          v58 = 1219380LL;
          goto LABEL_161;
        }
        v35 = (unsigned __int64 *)(v14 + 24);
        if ( v34 + *(_QWORD *)(v14 + 24) >= v32 )
        {
          v36 = v32 - v34;
          *v35 = v36;
          v37 = -*(_DWORD *)(v93 + 356) & (v36 + *(_DWORD *)(v93 + 356) - 1);
          *v35 = v37;
          v90 = v37;
          v84 = 1;
        }
        FsRtlReleaseHeaderMutex(v29 + 104, v29 + 144);
        if ( (*(_DWORD *)(v29 + 184) & 8) != 0 || (*(_DWORD *)(v98 + 496) & 0x4000) != 0 )
        {
          v28 = -1073700189;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v58 = 1219457LL;
            goto LABEL_161;
          }
        }
        else
        {
          NtfsPreloadAllocation((__int64)Context, v29, v31, (LONGLONG)FileObject);
          v38 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
          v39 = v38;
          Entry = v38;
          if ( v38 )
          {
            memset(v38, 0, 0x1000uLL);
            *(_DWORD *)v39 = 28;
            *((_DWORD *)v39 + 1) = -2147483645;
            *((_DWORD *)v39 + 3) = 32;
            *((_DWORD *)v39 + 4) = 16;
            *((_DWORD *)v39 + 8) = *(_DWORD *)(v14 + 4);
            *((_DWORD *)v39 + 9) = *(_DWORD *)(v14 + 8);
            *((_DWORD *)v39 + 5) = 48;
            v40 = 0;
            v88 = 0;
            v99 = v31;
            v41 = 0LL;
            while ( 1 )
            {
              v42 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                      v29 + 384,
                      v31,
                      (LONGLONG *)v94,
                      (LONGLONG *)v89,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
              LOBYTE(v22) = v42;
              if ( !v42 && !v40 )
              {
                v28 = -1073741566;
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_77;
                v58 = 1219556LL;
                goto LABEL_161;
              }
              if ( v42 )
              {
                if ( *(_QWORD *)v94 == -1LL )
                {
                  v28 = -1073741566;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    goto LABEL_77;
                  v58 = 1219566LL;
                  goto LABEL_161;
                }
                v43 = 2LL * v40;
                *(_QWORD *)&v39[8 * v43 + 48] = *(_QWORD *)v94 << *(_BYTE *)(v30 + 480);
                *(_QWORD *)&v39[8 * v43 + 56] = *(_QWORD *)v89 << *(_BYTE *)(v30 + 480);
                v41 += *(_QWORD *)v89 << *(_BYTE *)(v30 + 480);
                if ( !v40 )
                {
                  v46 = *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v30 + 348);
                  if ( v46 )
                  {
                    *((_QWORD *)v39 + 6) += v46;
                    *((_QWORD *)v39 + 7) -= *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v30 + 348);
                    v41 = *((_QWORD *)v39 + 7);
                  }
                }
                v44 = (unsigned __int64 *)(v14 + 24);
                v45 = *(_QWORD *)(v14 + 24);
                if ( v41 >= v45 )
                {
                  *(_QWORD *)&v39[16 * v40 + 56] += v45 - v41;
                  v41 = *v44;
                }
                v88 = ++v40;
              }
              else
              {
                v44 = (unsigned __int64 *)(v14 + 24);
              }
              if ( v40 >= 253 || !(_BYTE)v22 && v40 > 0 || v41 >= *v44 )
                break;
              v31 += *(_QWORD *)v89;
              v99 = v31;
            }
            v47 = 16 * v40;
            *((_DWORD *)v39 + 6) = v47;
            if ( v102 )
            {
              LODWORD(ProcessId) = 536;
              v48 = NtfsDeviceIoControl2(*(_QWORD *)(v30 + 216), v30, v47 + 48, ProcessId, v77);
              v81 = v48;
              if ( v48 >= 0 )
              {
                v66 = *((_QWORD *)v39 + 1);
                *(_QWORD *)(v14 + 8) = v66;
                if ( (v84 & 1) != 0 && v66 < v90 )
                  v84 &= ~1u;
                *(_DWORD *)v14 = 528;
                *(_DWORD *)(v14 + 4) = v84;
                v67 = (_OWORD *)(v14 + 16);
                v68 = v39 + 20;
                v69 = 4LL;
                do
                {
                  *v67 = *v68;
                  v67[1] = v68[1];
                  v67[2] = v68[2];
                  v67[3] = v68[3];
                  v67[4] = v68[4];
                  v67[5] = v68[5];
                  v67[6] = v68[6];
                  v67 += 8;
                  *(v67 - 1) = v68[7];
                  v68 += 8;
                  --v69;
                }
                while ( v69 );
              }
              else if ( v48 == -1073740701 || v48 == -1073741637 )
              {
                NtfsClearSupportedFeatures(v30);
              }
              else
              {
                NtfsSetSupportedFeatures(v30);
              }
              if ( (_BYTE)NtfsStatusDebugFlags && v81 )
                NtfsStatusTraceAndDebugInternal(0LL, v81, 1219697LL);
              v28 = v81;
              goto LABEL_64;
            }
            v49 = ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
            v50 = v49;
            v87 = v49;
            if ( v49 )
            {
              *v49 = Irp;
              *((_DWORD *)v49 + 2) = 0;
              v49[2] = *(_QWORD *)(v95 + 104);
              CurrentThread = (unsigned __int64)KeGetCurrentThread();
              v52 = v87;
              *((_QWORD *)v87 + 3) = CurrentThread;
              CurrentThread |= 3uLL;
              v52[3] = CurrentThread;
              ExSetResourceOwnerPointerEx((PERESOURCE)v49[2], (PVOID)CurrentThread, 1u);
              v82 = 0;
              v53 = Entry;
              v52[4] = Entry;
              v54 = *(_QWORD *)v85;
              v52[5] = *(_QWORD *)v85;
              *((_DWORD *)v52 + 12) = v84;
              v52[7] = v90;
              *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
              v83 = 0;
              LODWORD(v78) = 536;
              v55 = NtfsDeviceIoControlAsync3(
                      *(_QWORD *)(v54 + 216),
                      v54,
                      (__int64)v53,
                      (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                      (__int64)v52,
                      (__int64)v53,
                      *((_DWORD *)v39 + 6) + 48,
                      v78,
                      3,
                      0LL,
                      0LL);
              v28 = v55;
              v79 = v55;
              if ( v55 < 0 )
              {
                *((_DWORD *)v50 + 2) = v55;
                NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v52);
              }
              goto LABEL_162;
            }
            v28 = -1073741670;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_77;
            v58 = 1219709LL;
            goto LABEL_161;
          }
          v28 = -1073741670;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v58 = 1219480LL;
            goto LABEL_161;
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
      v58 = 1219302LL;
      goto LABEL_161;
    }
  }
LABEL_77:
  v79 = v28;
LABEL_162:
  if ( v83 )
  {
    if ( v82 )
    {
      v70 = v103;
      if ( *(_WORD *)v103 != 1794 )
        v70 = *(_QWORD *)(v103 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v70 + 104));
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v87 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v87);
  }
  if ( Irp )
  {
    if ( v83 )
    {
      v71 = 0LL;
      if ( v28 >= 0 )
        v71 = 528LL;
      *((_QWORD *)Irp + 7) = v71;
    }
    else
    {
      Irp = 0LL;
      v79 = 259;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v79 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v79, 1219818LL);
  LOBYTE(v22) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v79, v22, (v79 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v79 )
      NtfsStatusTraceAndDebugInternal(0LL, v79, 1219820LL);
  }
  return v79;
}
