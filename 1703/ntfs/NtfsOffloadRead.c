/*
 * XREFs of NtfsOffloadRead @ 0x1C013AAFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0025864 (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0025914 (NtfsDecodeFileObjectForRead.c)
 *     NtfsClearSupportedFeatures @ 0x1C0025950 (NtfsClearSupportedFeatures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C003CE50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C003E8F4 (NtfsSetSupportedFeatures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00A8958 (NtfsDeviceIoControlAsync3.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsDeviceIoControl2 @ 0x1C013BA6C (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // r9
  BOOLEAN v12; // r10
  __int64 v13; // rsi
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  signed __int32 v23; // ebx
  __int64 v24; // r8
  __int64 v25; // r15
  LONGLONG v26; // r13
  unsigned __int64 v27; // r8
  __int64 v28; // rbx
  unsigned __int64 v29; // rdx
  unsigned __int64 *v30; // r9
  unsigned __int64 v31; // r8
  struct _ERESOURCE *v32; // rdx
  char *v33; // rax
  char *v34; // rbx
  int v35; // r14d
  unsigned __int64 v36; // r12
  char v37; // al
  __int64 v38; // r8
  unsigned __int64 *v39; // rcx
  unsigned __int64 v40; // rax
  int v41; // eax
  unsigned __int64 v42; // rdx
  BOOLEAN v43; // al
  __int64 v44; // rcx
  __int64 v45; // r8
  int v46; // r9d
  struct _ERESOURCE *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdx
  char v50; // al
  PEPROCESS RequestorProcess; // rax
  __int64 v52; // r8
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  _OWORD *v56; // rsi
  _OWORD *v57; // rbx
  __int64 v58; // rax
  PERESOURCE *v59; // rax
  PERESOURCE *v60; // rsi
  unsigned __int64 CurrentThread; // rdx
  __int64 v62; // r10
  int v63; // eax
  __int64 v64; // rdi
  __int64 v65; // rax
  unsigned __int32 v67; // ebx
  __int64 v68; // r8
  __int64 v69; // r9
  LARGE_INTEGER *ProcessId; // [rsp+28h] [rbp-100h]
  __int64 v71; // [rsp+30h] [rbp-F8h]
  PVOID v72; // [rsp+38h] [rbp-F0h]
  unsigned int v73; // [rsp+60h] [rbp-C8h]
  NTSTATUS v74; // [rsp+60h] [rbp-C8h]
  unsigned __int32 v75; // [rsp+60h] [rbp-C8h]
  BOOLEAN v76; // [rsp+64h] [rbp-C4h]
  char v77; // [rsp+65h] [rbp-C3h]
  int v78; // [rsp+68h] [rbp-C0h]
  __int64 v79; // [rsp+70h] [rbp-B8h]
  struct _ERESOURCE *Entry; // [rsp+80h] [rbp-A8h]
  PERESOURCE *v81; // [rsp+88h] [rbp-A0h]
  __int64 v82; // [rsp+98h] [rbp-90h]
  int v83[2]; // [rsp+A0h] [rbp-88h] BYREF
  int v84[2]; // [rsp+A8h] [rbp-80h]
  struct _ERESOURCE *v85; // [rsp+B0h] [rbp-78h]
  __int64 v86; // [rsp+B8h] [rbp-70h]
  int v87[2]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-60h]
  __int64 v89; // [rsp+D0h] [rbp-58h]
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp-50h]
  _IRP *v91; // [rsp+E0h] [rbp-48h]
  LONGLONG v92; // [rsp+E8h] [rbp-40h]
  _QWORD *Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v95; // [rsp+140h] [rbp+18h]
  LONGLONG v96; // [rsp+148h] [rbp+20h]

  Irp = a2;
  Context = (_QWORD *)a1;
  v91 = a2;
  v4 = 0LL;
  v5 = 0LL;
  v82 = 0LL;
  *(_QWORD *)v84 = 0LL;
  v88 = 0LL;
  v78 = 0;
  Entry = 0LL;
  v85 = 0LL;
  v77 = 1;
  v81 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v6 + 48);
  if ( !NtfsDecodeFileObjectForRead((__int64)FileObject) )
  {
    v67 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1218028LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, Irp, -1073741811, v8, 0);
    if ( Context && (PIRP)Context[9] == Irp )
      Context[9] = 0LL;
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218029LL;
    goto LABEL_192;
  }
  v9 = *(_QWORD *)(v7 + 24);
  v79 = v9;
  if ( v9 )
  {
    v5 = *(_QWORD *)(v9 + 176);
    v82 = v5;
    *(_QWORD *)v84 = v5;
    v4 = *(_QWORD *)(v7 + 32);
    v88 = *(_QWORD *)(v9 + 168);
    LODWORD(v9) = 0;
    if ( v4 )
      v10 = *(unsigned __int8 *)(v4 + 88);
    else
      v10 = 5;
  }
  else
  {
    v10 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v5, a1, v7, 0) )
  {
    v67 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1218044LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v11, v9);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218045LL;
    goto LABEL_192;
  }
  if ( v10 != 2 )
  {
    v67 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218054LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v11, v9);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218055LL;
    goto LABEL_192;
  }
  v86 = v79;
  if ( (*(_DWORD *)(v79 + 496) & 0x1000000) != 0 )
  {
    v67 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 1218064LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v11, v9);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218065LL;
    goto LABEL_192;
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
  {
    v67 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 1218078LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v11, v9);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218079LL;
    goto LABEL_192;
  }
  v12 = *(_BYTE *)(a1 + 8) & 1;
  v95 = v12;
  if ( *(_DWORD *)(v6 + 16) < 0x20u )
  {
    v67 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1218097LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v11, v9);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218098LL;
    goto LABEL_192;
  }
  if ( *(_DWORD *)(v6 + 8) < 0x210u )
  {
    v67 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 1218103LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v11, v9);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218104LL;
    goto LABEL_192;
  }
  v13 = *((_QWORD *)Irp + 3);
  v14 = *(unsigned int *)(v5 + 356);
  if ( *(_QWORD *)(v13 + 16) % v14 )
  {
    v67 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218116LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218117LL;
    goto LABEL_192;
  }
  v15 = *(_QWORD *)(v13 + 24);
  if ( v15 % v14 )
  {
    v67 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218122LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218123LL;
    goto LABEL_192;
  }
  if ( *(_DWORD *)v13 != 32 )
  {
    v67 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218128LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218129LL;
    goto LABEL_192;
  }
  if ( *(_QWORD *)(v13 + 16) + v15 < *(_QWORD *)(v13 + 16) )
  {
    v67 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1218140LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218141LL;
    goto LABEL_192;
  }
  if ( !v15 )
  {
    memset(*((void **)Irp + 3), 0, 0x210uLL);
    *(_DWORD *)v13 = 528;
    *(_DWORD *)(v13 + 16) = 16842751;
    *(_WORD *)(v13 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    LOBYTE(v69) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v69, 1);
    return 0LL;
  }
  v89 = v79;
  if ( *(_QWORD *)(v79 + 512) )
  {
    v67 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 1218171LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218172LL;
    goto LABEL_192;
  }
  if ( *(_DWORD *)(v79 + 240) != 128 )
  {
    v67 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 1218181LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218182LL;
    goto LABEL_192;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v79 + 168) + 8LL) < 0x10u )
  {
    v67 = -1073700189;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 1218191LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700189, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v67;
    v68 = 1218192LL;
LABEL_192:
    NtfsStatusTraceAndDebugInternal(0LL, v67, v68);
    return v67;
  }
  v16 = v79;
  v17 = v79 + 272;
  if ( *(_QWORD *)(*(_QWORD *)(v79 + 272) + 16LL) )
  {
    v43 = NtfsAcquirePagingResourceExclusive(v15, v79, v12);
LABEL_71:
    v76 = v43;
    goto LABEL_22;
  }
  v76 = NtfsAcquirePagingResourceShared(v15, v79, v12);
  if ( v76 && *(_QWORD *)(*(_QWORD *)v17 + 16LL) )
  {
    if ( *(_WORD *)v79 != 1794 )
      v16 = *(_QWORD *)(v79 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 104));
    v43 = NtfsAcquirePagingResourceExclusive(v44, v79, v95);
    goto LABEL_71;
  }
LABEL_22:
  if ( !v76 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1218234LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1218234LL);
  }
  v20 = *(unsigned __int16 *)(v79 + 444);
  if ( !(_BYTE)v20 )
  {
    if ( (v20 & 0x4000) != 0 )
    {
      v23 = -1073700189;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_68;
      v45 = 1218251LL;
    }
    else if ( (v20 & 0x8000u) != 0LL )
    {
      v23 = -1073700189;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_68;
      v45 = 1218257LL;
    }
    else
    {
      v21 = *(_DWORD *)(v86 + 496);
      if ( (v21 & 0x10000) != 0 )
      {
        v23 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_68;
        v45 = 1218267LL;
      }
      else if ( (v21 & 0x4000000) != 0 )
      {
        v23 = -1073741431;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_68;
        v45 = 1218273LL;
      }
      else
      {
        if ( *(_QWORD *)(*(_QWORD *)v17 + 16LL) )
        {
          if ( !*(_DWORD *)(v79 + 528) )
          {
            v23 = NtfsCacheCoherencyFlush(
                    a1,
                    v18,
                    v79,
                    *(_QWORD *)(v13 + 16),
                    *(_QWORD *)(v13 + 24),
                    0,
                    *(_DWORD *)(v79 + 204) == 0);
            v73 = v23;
            if ( v23 < 0 )
              goto LABEL_163;
          }
        }
        if ( (*(_DWORD *)(v4 + 4) & 0x8000) != 0 )
        {
          v23 = -1073741528;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_68;
          v45 = 1218311LL;
        }
        else
        {
          v22 = *(_DWORD *)(v86 + 496);
          if ( (v22 & 0x1000000) != 0 )
          {
            v23 = -1073741816;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_68;
            v45 = 1218317LL;
          }
          else
          {
            v73 = (v22 & 0x10000) != 0 ? 0xC000026E : 0;
            v23 = v73;
            if ( NtfsStatusDebugFlags && v73 )
              NtfsStatusTraceAndDebugInternal(0LL, v73, 1218327LL);
            if ( (*(_DWORD *)(v86 + 496) & 0x40) != 0 )
            {
              v23 = -1073741533;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1218331LL);
              v73 = -1073741533;
            }
            if ( v23 < 0 )
              goto LABEL_163;
            if ( (*(_DWORD *)(v79 + 184) & 0x20) == 0 )
            {
              NtfsAcquireResourceShared(v20, v79, 1u);
              NtfsUpdateScbFromAttribute((__int64)Context, v79, 0LL, v46);
              if ( *(_WORD *)v79 == 1794 )
                v47 = (struct _ERESOURCE *)(*(_QWORD *)(v79 + 96) + 64LL);
              else
                v47 = *(struct _ERESOURCE **)(v79 + 8);
              ExReleaseResourceLite(v47);
            }
            v74 = FsRtlCheckOplock(
                    (POPLOCK)(v79 + 88),
                    Irp,
                    Context,
                    NtfsOplockComplete,
                    (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
            if ( v74 )
            {
              Irp = 0LL;
              Context = 0LL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, v74, 1218368LL);
              v23 = v74;
              goto LABEL_68;
            }
            if ( !*(_BYTE *)(v79 + 5) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v79 + 176) + 4LL) & 0x4000005) == 1
                && *(_WORD *)v79 == 1797
                && FsRtlOplockIsFastIoPossible((POPLOCK)(v79 + 88)) )
              {
                if ( *(_DWORD *)(v79 + 436)
                  || (v48 = *(_QWORD *)(v79 + 544)) != 0 && *(_BYTE *)(v48 + 16)
                  || (v49 = *(_QWORD *)(v79 + 176),
                      (*(_DWORD *)(v49 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v86 + 496) & 0x4000000) != 0)
                  || *(_QWORD *)(v89 + 512)
                  || *(_QWORD *)(v49 + 40) )
                {
                  v50 = 2;
                }
                else
                {
                  v50 = 1;
                }
              }
              else
              {
                v50 = 0;
              }
              *(_BYTE *)(v79 + 5) = v50;
            }
            if ( !*(_QWORD *)(v79 + 544)
              || (RequestorProcess = IoGetRequestorProcess(Irp),
                  FsRtlFastCheckLockForRead(
                    *(PFILE_LOCK *)(v79 + 544),
                    (PLARGE_INTEGER)(v13 + 16),
                    (PLARGE_INTEGER)(v13 + 24),
                    0,
                    FileObject,
                    RequestorProcess)) )
            {
              v25 = *(_QWORD *)v84;
              v26 = *(_QWORD *)(v13 + 16) / (unsigned __int64)*(unsigned int *)(*(_QWORD *)v84 + 348LL);
              FsRtlAcquireHeaderMutex(v79 + 104, v79 + 144, v24);
              v27 = *(_QWORD *)(v79 + 40);
              v28 = *(_QWORD *)(v79 + 32);
              v96 = v28 >> *(_BYTE *)(*(_QWORD *)v84 + 480LL);
              if ( v26 > v96 )
              {
                FsRtlReleaseHeaderMutex(v79 + 104, v79 + 144);
                v23 = -1073741807;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_68;
                v45 = 1218428LL;
              }
              else if ( v26 < 0 )
              {
                FsRtlReleaseHeaderMutex(v79 + 104, v79 + 144);
                v23 = -1073741811;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_68;
                v45 = 1218440LL;
              }
              else
              {
                v29 = *(_QWORD *)(v13 + 16);
                if ( v29 >= v28 )
                {
                  FsRtlReleaseHeaderMutex(v79 + 104, v79 + 144);
                  v23 = -1073741807;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_68;
                  v45 = 1218451LL;
                }
                else if ( v29 >= v27 )
                {
                  FsRtlReleaseHeaderMutex(v79 + 104, v79 + 144);
                  if ( NtfsQuerySupportedFeatures(*(__int64 *)v84, (__int64)Context, v52, 1) )
                  {
                    v53 = v28 - *(_QWORD *)(v13 + 16);
                    v54 = *(_QWORD *)(v13 + 24);
                    if ( v53 <= v54 )
                      *(_QWORD *)(v13 + 8) = v53;
                    else
                      *(_QWORD *)(v13 + 8) = v54;
                    *(_QWORD *)(v13 + 8) = -*(_DWORD *)(v82 + 356) & (*(_QWORD *)(v13 + 8) + *(_DWORD *)(v82 + 356) - 1);
                    *(_DWORD *)v13 = 528;
                    *(_DWORD *)(v13 + 4) = 1;
                    memset((void *)(v13 + 16), 0, 0x200uLL);
                    *(_DWORD *)(v13 + 16) = 16842751;
                    *(_WORD *)(v13 + 22) = -2047;
                    *((_QWORD *)v91 + 7) = 528LL;
                    v23 = 0;
LABEL_64:
                    v73 = v23;
                    goto LABEL_163;
                  }
                  v23 = -1073700189;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_68;
                  v45 = 1218470LL;
                }
                else
                {
                  v30 = (unsigned __int64 *)(v13 + 24);
                  if ( v29 + *(_QWORD *)(v13 + 24) >= v27 )
                  {
                    v31 = v27 - v29;
                    *v30 = v31;
                    v32 = (struct _ERESOURCE *)(-*(_DWORD *)(v82 + 356) & (v31 + *(_DWORD *)(v82 + 356) - 1));
                    *v30 = (unsigned __int64)v32;
                    v85 = v32;
                    v78 = 1;
                  }
                  FsRtlReleaseHeaderMutex(v79 + 104, v79 + 144);
                  if ( (*(_BYTE *)(v79 + 184) & 8) == 0 && (*(_DWORD *)(v86 + 496) & 0x4000) == 0 )
                  {
                    NtfsPreloadAllocation((__int64)Context, v79, v26, v96);
                    v33 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                    v34 = v33;
                    Entry = (struct _ERESOURCE *)v33;
                    if ( v33 )
                    {
                      memset(v33, 0, 0x1000uLL);
                      *(_DWORD *)v34 = 28;
                      *((_DWORD *)v34 + 1) = -2147483645;
                      *((_DWORD *)v34 + 3) = 32;
                      *((_DWORD *)v34 + 4) = 16;
                      *((_DWORD *)v34 + 8) = *(_DWORD *)(v13 + 4);
                      *((_DWORD *)v34 + 9) = *(_DWORD *)(v13 + 8);
                      *((_DWORD *)v34 + 5) = 48;
                      v35 = 0;
                      v92 = v26;
                      v36 = 0LL;
                      while ( 1 )
                      {
                        v37 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                v79 + 384,
                                v26,
                                (LONGLONG *)v87,
                                (LONGLONG *)v83,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                        LOBYTE(v19) = v37;
                        if ( !v37 && !v35 )
                        {
                          v23 = -1073741566;
                          if ( !NtfsStatusDebugFlags )
                            goto LABEL_68;
                          v45 = 1218646LL;
                          goto LABEL_79;
                        }
                        if ( v37 )
                        {
                          if ( *(_QWORD *)v87 == -1LL )
                          {
                            v23 = -1073741566;
                            if ( !NtfsStatusDebugFlags )
                              goto LABEL_68;
                            v45 = 1218656LL;
                            goto LABEL_79;
                          }
                          v38 = 2LL * v35;
                          *(_QWORD *)&v34[8 * v38 + 48] = *(_QWORD *)v87 << *(_BYTE *)(v25 + 480);
                          *(_QWORD *)&v34[8 * v38 + 56] = *(_QWORD *)v83 << *(_BYTE *)(v25 + 480);
                          v36 += *(_QWORD *)v83 << *(_BYTE *)(v25 + 480);
                          if ( !v35 )
                          {
                            v42 = *(_QWORD *)(v13 + 16) % (unsigned __int64)*(unsigned int *)(v25 + 348);
                            if ( v42 )
                            {
                              *((_QWORD *)v34 + 6) += v42;
                              *((_QWORD *)v34 + 7) -= *(_QWORD *)(v13 + 16)
                                                    % (unsigned __int64)*(unsigned int *)(v25 + 348);
                              v36 = *((_QWORD *)v34 + 7);
                            }
                          }
                          v39 = (unsigned __int64 *)(v13 + 24);
                          v40 = *(_QWORD *)(v13 + 24);
                          if ( v36 >= v40 )
                          {
                            *(_QWORD *)&v34[16 * v35 + 56] += v40 - v36;
                            v36 = *v39;
                          }
                          ++v35;
                        }
                        else
                        {
                          v39 = (unsigned __int64 *)(v13 + 24);
                        }
                        if ( v35 >= 253 || !(_BYTE)v19 && v35 > 0 || v36 >= *v39 )
                          break;
                        v26 += *(_QWORD *)v83;
                        v92 = v26;
                      }
                      *((_DWORD *)v34 + 6) = 16 * v35;
                      if ( v95 )
                      {
                        LODWORD(ProcessId) = 536;
                        v41 = NtfsDeviceIoControl2(*(_QWORD *)(v25 + 216), v25, 16 * v35 + 48, ProcessId, v71);
                        v75 = v41;
                        if ( v41 >= 0 )
                        {
                          v55 = *((_QWORD *)v34 + 1);
                          *(_QWORD *)(v13 + 8) = v55;
                          if ( (v78 & 1) != 0 && v55 < (unsigned __int64)v85 )
                            v78 &= ~1u;
                          *(_DWORD *)v13 = 528;
                          *(_DWORD *)(v13 + 4) = v78;
                          v56 = (_OWORD *)(v13 + 16);
                          v57 = v34 + 20;
                          v58 = 4LL;
                          do
                          {
                            *v56 = *v57;
                            v56[1] = v57[1];
                            v56[2] = v57[2];
                            v56[3] = v57[3];
                            v56[4] = v57[4];
                            v56[5] = v57[5];
                            v56[6] = v57[6];
                            v56 += 8;
                            *(v56 - 1) = v57[7];
                            v57 += 8;
                            --v58;
                          }
                          while ( v58 );
                        }
                        else if ( v41 == -1073740701 || v41 == -1073741637 )
                        {
                          NtfsClearSupportedFeatures(v25);
                        }
                        else
                        {
                          NtfsSetSupportedFeatures(v25);
                        }
                        if ( NtfsStatusDebugFlags && v75 )
                          NtfsStatusTraceAndDebugInternal(0LL, v75, 1218787LL);
                        v23 = v75;
                        goto LABEL_64;
                      }
                      v59 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
                      v60 = v59;
                      v81 = v59;
                      if ( v59 )
                      {
                        *v59 = (PERESOURCE)Irp;
                        *((_DWORD *)v59 + 2) = 0;
                        v59[2] = *(PERESOURCE *)(v88 + 104);
                        CurrentThread = (unsigned __int64)KeGetCurrentThread();
                        v59[3] = (PERESOURCE)CurrentThread;
                        CurrentThread |= 3uLL;
                        v59[3] = (PERESOURCE)CurrentThread;
                        ExSetResourceOwnerPointerEx(v59[2], (PVOID)CurrentThread, 1u);
                        v76 = 0;
                        v81[4] = Entry;
                        v62 = *(_QWORD *)v84;
                        v81[5] = *(PERESOURCE *)v84;
                        *((_DWORD *)v81 + 12) = v78;
                        v81[7] = v85;
                        *(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) |= 1u;
                        v77 = 0;
                        LODWORD(v72) = 536;
                        v63 = NtfsDeviceIoControlAsync3(
                                *(_QWORD *)(v62 + 216),
                                v62,
                                (__int64)Entry,
                                (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                (__int64)v81,
                                (__int64)Entry,
                                *((_DWORD *)v34 + 6) + 48,
                                v72,
                                3,
                                0LL,
                                0LL);
                        v23 = v63;
                        v73 = v63;
                        if ( v63 < 0 )
                        {
                          *((_DWORD *)v60 + 2) = v63;
                          NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v81);
                        }
                        goto LABEL_163;
                      }
                      v23 = -1073741670;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_68;
                      v45 = 1218799LL;
                    }
                    else
                    {
                      v23 = -1073741670;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_68;
                      v45 = 1218570LL;
                    }
                  }
                  else
                  {
                    v23 = -1073700189;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_68;
                    v45 = 1218547LL;
                  }
                }
              }
            }
            else
            {
              v23 = -1073741740;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_68;
              v45 = 1218392LL;
            }
          }
        }
      }
    }
    goto LABEL_79;
  }
  v23 = -1073700189;
  if ( NtfsStatusDebugFlags )
  {
    v45 = 1218245LL;
LABEL_79:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v45);
  }
LABEL_68:
  v73 = v23;
LABEL_163:
  if ( v77 )
  {
    if ( v76 )
    {
      v64 = v79;
      if ( *(_WORD *)v79 != 1794 )
        v64 = *(_QWORD *)(v79 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v64 + 104));
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v81 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v81);
  }
  if ( Irp )
  {
    if ( v77 )
    {
      v65 = 0LL;
      if ( v23 >= 0 )
        v65 = 528LL;
      *((_QWORD *)Irp + 7) = v65;
    }
    else
    {
      Irp = 0LL;
      v73 = 259;
    }
  }
  if ( NtfsStatusDebugFlags && v73 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v73, 1218908LL);
  LOBYTE(v19) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v73, v19, (v73 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v73 )
      NtfsStatusTraceAndDebugInternal(0LL, v73, 1218910LL);
  }
  return v73;
}
