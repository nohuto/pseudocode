/*
 * XREFs of NtfsOffloadRead @ 0x1C00FD9FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsQuerySupportedFeatures @ 0x1C001A838 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C001A8D8 (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C001A90C (NtfsClearSupportedFeatures.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0039B70 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C003B8C0 (NtfsSetSupportedFeatures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FD0C4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD90C (NtfsDeviceIoControl2.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned __int32 v7; // ebx
  __int64 v8; // r8
  __int64 v10; // rbx
  __int64 v11; // rsi
  int v12; // ebx
  BOOLEAN v13; // r10
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r14
  BOOLEAN v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  signed __int32 v22; // ebx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rax
  __int64 *v26; // r14
  int v27; // eax
  signed __int64 v28; // r9
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // al
  PEPROCESS RequestorProcess; // rax
  __int64 v34; // r15
  signed __int64 v35; // r13
  unsigned __int64 v36; // r8
  __int64 v37; // rbx
  unsigned __int64 v38; // rdx
  __int64 v39; // r8
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // r8
  struct _ERESOURCE *v43; // rdx
  char *v44; // rax
  char *v45; // rbx
  int v46; // r14d
  unsigned __int64 v47; // r12
  char v48; // al
  char v49; // r9
  __int64 v50; // r8
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  int v53; // eax
  unsigned __int64 v54; // rax
  _OWORD *v55; // rdi
  _OWORD *v56; // rbx
  __int64 v57; // rax
  PERESOURCE *v58; // rax
  PERESOURCE *v59; // rsi
  unsigned __int64 CurrentThread; // rdx
  __int64 v61; // r10
  int v62; // eax
  __int64 v63; // rax
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-100h]
  __int64 v65; // [rsp+30h] [rbp-F8h]
  PVOID v66; // [rsp+38h] [rbp-F0h]
  unsigned int v67; // [rsp+60h] [rbp-C8h]
  NTSTATUS v68; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v69; // [rsp+60h] [rbp-C8h]
  BOOLEAN v70; // [rsp+64h] [rbp-C4h]
  char v71; // [rsp+65h] [rbp-C3h]
  int v72; // [rsp+68h] [rbp-C0h]
  __int64 v73; // [rsp+70h] [rbp-B8h]
  struct _ERESOURCE *Entry; // [rsp+80h] [rbp-A8h]
  PERESOURCE *v75; // [rsp+88h] [rbp-A0h]
  __int64 v76; // [rsp+98h] [rbp-90h]
  int v77[2]; // [rsp+A0h] [rbp-88h] BYREF
  int v78[2]; // [rsp+A8h] [rbp-80h]
  struct _ERESOURCE *v79; // [rsp+B0h] [rbp-78h]
  int v80[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-68h]
  __int64 v82; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  __int64 v84; // [rsp+D8h] [rbp-50h]
  __int64 v85; // [rsp+E0h] [rbp-48h]
  signed __int64 v86; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v89; // [rsp+140h] [rbp+18h]
  __int64 v90; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (PVOID)a1;
  v84 = (__int64)a2;
  v4 = 0LL;
  v76 = 0LL;
  *(_QWORD *)v78 = 0LL;
  v81 = 0LL;
  v72 = 0;
  Entry = 0LL;
  v79 = 0LL;
  v71 = 1;
  v75 = 0LL;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  if ( !NtfsDecodeFileObjectForRead((__int64)FileObject) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1217728LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217729LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = *(_QWORD *)(v6 + 24);
  v73 = v10;
  if ( v10 )
  {
    v4 = *(_QWORD *)(v10 + 176);
    v76 = v4;
    *(_QWORD *)v78 = v4;
    v11 = *(_QWORD *)(v6 + 32);
    v81 = *(_QWORD *)(v10 + 168);
    if ( v11 )
      v12 = *(unsigned __int8 *)(v11 + 88);
    else
      v12 = 5;
  }
  else
  {
    v11 = 0LL;
    v12 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v4, a1, v6, 0) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1217744LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217745LL;
    goto LABEL_6;
  }
  if ( v12 != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1217754LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217755LL;
    goto LABEL_6;
  }
  v85 = v73;
  if ( (*(_DWORD *)(v73 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 1217764LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217765LL;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
  {
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 1217778LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217779LL;
    goto LABEL_6;
  }
  v13 = *(_BYTE *)(a1 + 8) & 1;
  v89 = v13;
  if ( *(_DWORD *)(v5 + 16) < 0x20u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1217797LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217798LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x210u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1217803LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217804LL;
    goto LABEL_6;
  }
  v14 = *((_QWORD *)Irp + 3);
  if ( *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v4 + 356) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1217816LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217817LL;
    goto LABEL_6;
  }
  v15 = *(_QWORD *)(v14 + 24);
  if ( v15 % *(unsigned int *)(v4 + 356) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1217822LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217823LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)v14 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1217828LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217829LL;
    goto LABEL_6;
  }
  if ( *(_QWORD *)(v14 + 16) + v15 < *(_QWORD *)(v14 + 16) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1217840LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217841LL;
    goto LABEL_6;
  }
  if ( !v15 )
  {
    memset(*((void **)Irp + 3), 0, 0x210uLL);
    *(_DWORD *)v14 = 528;
    *(_DWORD *)(v14 + 16) = 16842751;
    *(_WORD *)(v14 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, 1u, 1);
    return 0LL;
  }
  v82 = v73;
  if ( *(_QWORD *)(v73 + 512) )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 1217871LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217872LL;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v73 + 240) != 128 )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 1217881LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217882LL;
    goto LABEL_6;
  }
  v16 = *(_QWORD *)(v73 + 168);
  if ( *(_DWORD *)(v16 + 8) < 0x10u )
  {
    v7 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 1217891LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1217892LL;
    goto LABEL_6;
  }
  v17 = v73 + 272;
  v18 = v13;
  if ( *(_QWORD *)(*(_QWORD *)(v73 + 272) + 16LL) )
    goto LABEL_84;
  v70 = NtfsAcquirePagingResourceShared(v16, v73, v13);
  if ( v70 && *(_QWORD *)(*(_QWORD *)v17 + 16LL) )
  {
    NtfsReleasePagingResourcePriv(v20, v73);
    v18 = v89;
LABEL_84:
    v70 = NtfsAcquirePagingResourceExclusive(v16, v73, v18);
  }
  if ( !v70 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1217934LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1217934LL);
  }
  v21 = *(unsigned __int16 *)(v73 + 444);
  if ( (_BYTE)v21 )
  {
    v22 = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v23 = 1217945LL;
LABEL_217:
      NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    }
  }
  else if ( (v21 & 0x4000) != 0 )
  {
    v22 = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v23 = 1217951LL;
      goto LABEL_217;
    }
  }
  else if ( (v21 & 0x8000u) == 0LL )
  {
    v24 = *(_DWORD *)(v73 + 496);
    if ( (v24 & 0x10000) != 0 )
    {
      v22 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1217967LL;
        goto LABEL_217;
      }
    }
    else if ( (v24 & 0x4000000) != 0 )
    {
      v22 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1217973LL;
        goto LABEL_217;
      }
    }
    else
    {
      v25 = *(_QWORD *)v17;
      v26 = (__int64 *)(v14 + 16);
      if ( *(_QWORD *)(v25 + 16) )
      {
        if ( !*(_DWORD *)(v73 + 528) )
        {
          v22 = NtfsCacheCoherencyFlush(a1, v19, v73, *v26, *(_QWORD *)(v14 + 24), 0, *(_DWORD *)(v73 + 204) == 0);
          v67 = v22;
          if ( v22 < 0 )
            goto LABEL_219;
        }
      }
      if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
      {
        v22 = -1073741528;
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1218011LL;
          goto LABEL_217;
        }
      }
      else
      {
        v27 = *(_DWORD *)(v73 + 496);
        if ( (v27 & 0x1000000) != 0 )
        {
          v22 = -1073741816;
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1218017LL;
            goto LABEL_217;
          }
        }
        else
        {
          v67 = (v27 & 0x10000) != 0 ? 0xC000026E : 0;
          v22 = v67;
          if ( NtfsStatusDebugFlags && v67 )
            NtfsStatusTraceAndDebugInternal(0LL, v67, 1218027LL);
          if ( (*(_DWORD *)(v73 + 496) & 0x40) != 0 )
          {
            v22 = -1073741533;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1218031LL);
            v67 = -1073741533;
          }
          if ( v22 < 0 )
            goto LABEL_219;
          if ( (*(_DWORD *)(v73 + 184) & 0x20) == 0 )
          {
            NtfsAcquireResourceShared(v21, v73, 1u);
            NtfsUpdateScbFromAttribute((__int64)Context, v73, 0LL, v28);
            if ( *(_WORD *)v73 == 1794 )
              v29 = (struct _ERESOURCE *)(*(_QWORD *)(v73 + 96) + 64LL);
            else
              v29 = *(struct _ERESOURCE **)(v73 + 8);
            ExReleaseResourceLite(v29);
          }
          v68 = FsRtlCheckOplock(
                  (POPLOCK)(v73 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          if ( v68 )
          {
            Irp = 0LL;
            Context = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v68, 1218068LL);
            v22 = v68;
            goto LABEL_218;
          }
          if ( !*(_BYTE *)(v73 + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v73 + 176) + 4LL) & 0x4000005) == 1
              && *(_WORD *)v73 == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(v73 + 88)) )
            {
              if ( *(_DWORD *)(v73 + 436)
                || (v30 = *(_QWORD *)(v73 + 544)) != 0 && *(_BYTE *)(v30 + 16)
                || (v31 = *(_QWORD *)(v73 + 176), (*(_DWORD *)(v31 + 4) & 0x2000000) != 0)
                || (*(_DWORD *)(v73 + 496) & 0x4000000) != 0
                || *(_QWORD *)(v82 + 512)
                || *(_QWORD *)(v31 + 40) )
              {
                v32 = 2;
              }
              else
              {
                v32 = 1;
              }
            }
            else
            {
              v32 = 0;
            }
            *(_BYTE *)(v73 + 5) = v32;
          }
          if ( !*(_QWORD *)(v73 + 544)
            || (RequestorProcess = IoGetRequestorProcess(Irp),
                FsRtlFastCheckLockForRead(
                  *(PFILE_LOCK *)(v73 + 544),
                  (PLARGE_INTEGER)(v14 + 16),
                  (PLARGE_INTEGER)(v14 + 24),
                  0,
                  FileObject,
                  RequestorProcess)) )
          {
            v34 = *(_QWORD *)v78;
            v35 = *v26 / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v78 + 348LL);
            FsRtlAcquireHeaderMutex(v73 + 104, v73 + 144);
            v36 = *(_QWORD *)(v73 + 40);
            v37 = *(_QWORD *)(v73 + 32);
            v90 = v37 >> *(_BYTE *)(*(_QWORD *)v78 + 480LL);
            if ( v35 <= v90 )
            {
              if ( v35 >= 0 )
              {
                v38 = *(_QWORD *)(v14 + 16);
                if ( v38 < v37 )
                {
                  if ( v38 >= v36 )
                  {
                    FsRtlReleaseHeaderMutex(v73 + 104, v73 + 144);
                    if ( NtfsQuerySupportedFeatures(*(__int64 *)v78, (__int64)Context, v39, 1) )
                    {
                      v40 = v37 - *(_QWORD *)(v14 + 16);
                      v41 = *(_QWORD *)(v14 + 24);
                      if ( v40 <= v41 )
                        *(_QWORD *)(v14 + 8) = v40;
                      else
                        *(_QWORD *)(v14 + 8) = v41;
                      *(_QWORD *)(v14 + 8) = -*(_DWORD *)(v76 + 356) & (*(_QWORD *)(v14 + 8) + *(_DWORD *)(v76 + 356)
                                                                                             - 1);
                      *(_DWORD *)v14 = 528;
                      *(_DWORD *)(v14 + 4) = 1;
                      memset((void *)(v14 + 16), 0, 0x200uLL);
                      *(_DWORD *)(v14 + 16) = 16842751;
                      *(_WORD *)(v14 + 22) = -2047;
                      v21 = v84;
                      *(_QWORD *)(v84 + 56) = 528LL;
                      v22 = 0;
LABEL_166:
                      v67 = v22;
                      goto LABEL_219;
                    }
                    v22 = -1073700189;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_218;
                    v23 = 1218170LL;
                    goto LABEL_217;
                  }
                  if ( v38 + *(_QWORD *)(v14 + 24) >= v36 )
                  {
                    v42 = v36 - v38;
                    *(_QWORD *)(v14 + 24) = v42;
                    v43 = (struct _ERESOURCE *)(-*(_DWORD *)(v76 + 356) & (v42 + *(_DWORD *)(v76 + 356) - 1));
                    *(_QWORD *)(v14 + 24) = v43;
                    v79 = v43;
                    v72 = 1;
                  }
                  FsRtlReleaseHeaderMutex(v73 + 104, v73 + 144);
                  if ( (*(_DWORD *)(v73 + 184) & 8) != 0 || (*(_DWORD *)(v85 + 496) & 0x4000) != 0 )
                  {
                    v22 = -1073700189;
                    if ( NtfsStatusDebugFlags )
                    {
                      v23 = 1218247LL;
                      goto LABEL_217;
                    }
                  }
                  else
                  {
                    NtfsPreloadAllocationInternal((_DWORD)Context, v73, 0, v35, v90, 0LL);
                    v44 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                    v45 = v44;
                    Entry = (struct _ERESOURCE *)v44;
                    if ( v44 )
                    {
                      memset(v44, 0, 0x1000uLL);
                      *(_DWORD *)v45 = 28;
                      *((_DWORD *)v45 + 1) = -2147483645;
                      *((_DWORD *)v45 + 3) = 32;
                      *((_DWORD *)v45 + 4) = 16;
                      *((_DWORD *)v45 + 8) = *(_DWORD *)(v14 + 4);
                      *((_DWORD *)v45 + 9) = *(_DWORD *)(v14 + 8);
                      *((_DWORD *)v45 + 5) = 48;
                      v46 = 0;
                      v86 = v35;
                      v47 = 0LL;
                      while ( 1 )
                      {
                        v48 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                v73 + 384,
                                v35,
                                (LONGLONG *)v80,
                                (LONGLONG *)v77,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                        v49 = v48;
                        if ( !v48 && !v46 )
                        {
                          v22 = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_218;
                          v23 = 1218346LL;
                          goto LABEL_217;
                        }
                        if ( v48 )
                        {
                          if ( *(_QWORD *)v80 == -1LL )
                          {
                            v22 = -1073741566;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_218;
                            v23 = 1218356LL;
                            goto LABEL_217;
                          }
                          v50 = 2LL * v46;
                          *(_QWORD *)&v45[8 * v50 + 48] = *(_QWORD *)v80 << *(_BYTE *)(v34 + 480);
                          *(_QWORD *)&v45[8 * v50 + 56] = *(_QWORD *)v77 << *(_BYTE *)(v34 + 480);
                          v47 += *(_QWORD *)v77 << *(_BYTE *)(v34 + 480);
                          if ( !v46 )
                          {
                            v51 = *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v34 + 348);
                            if ( v51 )
                            {
                              *((_QWORD *)v45 + 6) += v51;
                              *((_QWORD *)v45 + 7) -= *(_QWORD *)(v14 + 16)
                                                    % (unsigned __int64)*(unsigned int *)(v34 + 348);
                              v47 = *((_QWORD *)v45 + 7);
                            }
                          }
                          v52 = *(_QWORD *)(v14 + 24);
                          if ( v47 >= v52 )
                          {
                            *(_QWORD *)&v45[16 * v46 + 56] += v52 - v47;
                            v47 = *(_QWORD *)(v14 + 24);
                          }
                          ++v46;
                        }
                        if ( v46 >= 253 || !v49 && v46 > 0 || v47 >= *(_QWORD *)(v14 + 24) )
                          break;
                        v35 += *(_QWORD *)v77;
                        v86 = v35;
                      }
                      *((_DWORD *)v45 + 6) = 16 * v46;
                      if ( v89 )
                      {
                        LODWORD(ProcessId) = 536;
                        v53 = NtfsDeviceIoControl2(
                                *(_QWORD *)(v34 + 216),
                                v34,
                                2987012,
                                v45,
                                16 * v46 + 48,
                                ProcessId,
                                v65);
                        v69 = v53;
                        if ( v53 < 0 )
                        {
                          if ( v53 == -1073741637 || v53 == -1073740701 )
                            NtfsClearSupportedFeatures(v34);
                          else
                            NtfsSetSupportedFeatures(v34);
                        }
                        else
                        {
                          v54 = *((_QWORD *)v45 + 1);
                          *(_QWORD *)(v14 + 8) = v54;
                          if ( (v72 & 1) != 0 && v54 < (unsigned __int64)v79 )
                            v72 &= ~1u;
                          *(_DWORD *)v14 = 528;
                          *(_DWORD *)(v14 + 4) = v72;
                          v55 = (_OWORD *)(v14 + 16);
                          v56 = v45 + 20;
                          v57 = 4LL;
                          v21 = 128LL;
                          do
                          {
                            *v55 = *v56;
                            v55[1] = v56[1];
                            v55[2] = v56[2];
                            v55[3] = v56[3];
                            v55[4] = v56[4];
                            v55[5] = v56[5];
                            v55[6] = v56[6];
                            v55 += 8;
                            *(v55 - 1) = v56[7];
                            v56 += 8;
                            --v57;
                          }
                          while ( v57 );
                        }
                        if ( NtfsStatusDebugFlags && v69 )
                          NtfsStatusTraceAndDebugInternal(0LL, v69, 1218487LL);
                        v22 = v69;
                        goto LABEL_166;
                      }
                      v58 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
                      v59 = v58;
                      v75 = v58;
                      if ( v58 )
                      {
                        *v58 = (PERESOURCE)Irp;
                        *((_DWORD *)v58 + 2) = 0;
                        v58[2] = *(PERESOURCE *)(v81 + 104);
                        CurrentThread = (unsigned __int64)KeGetCurrentThread();
                        v58[3] = (PERESOURCE)CurrentThread;
                        CurrentThread |= 3uLL;
                        v58[3] = (PERESOURCE)CurrentThread;
                        ExSetResourceOwnerPointerEx(v58[2], (PVOID)CurrentThread, 1u);
                        v70 = 0;
                        v75[4] = Entry;
                        v61 = *(_QWORD *)v78;
                        v75[5] = *(PERESOURCE *)v78;
                        *((_DWORD *)v75 + 12) = v72;
                        v75[7] = v79;
                        *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                        v71 = 0;
                        LODWORD(v66) = 536;
                        v62 = NtfsDeviceIoControlAsync3(
                                *(_QWORD *)(v61 + 216),
                                v61,
                                (__int64)Entry,
                                (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                (__int64)v75,
                                (__int64)Entry,
                                *((_DWORD *)v45 + 6) + 48,
                                v66,
                                3,
                                0LL,
                                0LL);
                        v22 = v62;
                        v67 = v62;
                        if ( v62 < 0 )
                        {
                          *((_DWORD *)v59 + 2) = v62;
                          NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v75);
                        }
                        goto LABEL_219;
                      }
                      v22 = -1073741670;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_218;
                      v23 = 1218499LL;
                      goto LABEL_217;
                    }
                    v22 = -1073741670;
                    if ( NtfsStatusDebugFlags )
                    {
                      v23 = 1218270LL;
                      goto LABEL_217;
                    }
                  }
                }
                else
                {
                  FsRtlReleaseHeaderMutex(v73 + 104, v73 + 144);
                  v22 = -1073741807;
                  if ( NtfsStatusDebugFlags )
                  {
                    v23 = 1218151LL;
                    goto LABEL_217;
                  }
                }
              }
              else
              {
                FsRtlReleaseHeaderMutex(v73 + 104, v73 + 144);
                v22 = -1073741811;
                if ( NtfsStatusDebugFlags )
                {
                  v23 = 1218140LL;
                  goto LABEL_217;
                }
              }
            }
            else
            {
              FsRtlReleaseHeaderMutex(v73 + 104, v73 + 144);
              v22 = -1073741807;
              if ( NtfsStatusDebugFlags )
              {
                v23 = 1218128LL;
                goto LABEL_217;
              }
            }
          }
          else
          {
            v22 = -1073741740;
            if ( NtfsStatusDebugFlags )
            {
              v23 = 1218092LL;
              goto LABEL_217;
            }
          }
        }
      }
    }
  }
  else
  {
    v22 = -1073700189;
    if ( NtfsStatusDebugFlags )
    {
      v23 = 1217957LL;
      goto LABEL_217;
    }
  }
LABEL_218:
  v67 = v22;
LABEL_219:
  if ( v71 )
  {
    if ( v70 )
      NtfsReleasePagingResourcePriv(v21, v73);
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v75 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v75);
  }
  if ( Irp )
  {
    if ( v71 )
    {
      v63 = 0LL;
      if ( v22 >= 0 )
        v63 = 528LL;
      *((_QWORD *)Irp + 7) = v63;
    }
    else
    {
      Irp = 0LL;
      v67 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v67 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v67, 1218608LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v67, Irp != 0LL, (v67 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v67 )
    NtfsStatusTraceAndDebugInternal(0LL, v67, 1218610LL);
  return v67;
}
