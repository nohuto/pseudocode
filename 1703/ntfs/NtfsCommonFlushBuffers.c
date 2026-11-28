/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00AC4AC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00AB1D0 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0018E60 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C00211C0 (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AA760 (NtfsPerformOptimisticFlush.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00FADC8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushBootCritical @ 0x1C0114A88 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0114C44 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, char *Irp)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // r15
  char v10; // al
  __int64 v11; // r14
  __int64 v12; // r12
  int v13; // eax
  struct _KTHREAD *v14; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int16 *v21; // rsi
  int v22; // eax
  __int64 v23; // rax
  char v24; // al
  __int64 v25; // r12
  unsigned int v26; // ecx
  __int64 v27; // rdx
  char v28; // cl
  _DWORD *v29; // r12
  int v30; // r9d
  bool v31; // r12
  bool v32; // zf
  __int64 v33; // r12
  int v34; // edx
  int v35; // edx
  signed int v36; // edx
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // rsi
  __int64 v41; // r14
  int v42; // eax
  __int64 v43; // rax
  int v44; // esi
  int v45; // esi
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rcx
  PERESOURCE *v54; // rcx
  __int64 v55; // rsi
  __int64 v56; // rax
  _DWORD *v57; // rax
  _DWORD *v58; // rdi
  __int64 v59; // rax
  unsigned __int32 v60; // esi
  __int64 v62; // r8
  PERESOURCE *v63; // rcx
  __int64 v64; // rsi
  __int64 v65; // rcx
  unsigned int i; // eax
  __int64 v67; // rcx
  char v68; // [rsp+A8h] [rbp-C8h]
  char v69; // [rsp+A9h] [rbp-C7h]
  char v70; // [rsp+AAh] [rbp-C6h]
  char v71; // [rsp+ABh] [rbp-C5h]
  int v72; // [rsp+ACh] [rbp-C4h]
  char v73; // [rsp+B0h] [rbp-C0h]
  __int64 v74; // [rsp+B8h] [rbp-B8h] BYREF
  char v75; // [rsp+C0h] [rbp-B0h]
  int v76; // [rsp+C4h] [rbp-ACh]
  int v77; // [rsp+C8h] [rbp-A8h]
  unsigned __int16 *v78; // [rsp+D0h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+D8h] [rbp-98h]
  __int64 v80; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v81; // [rsp+F0h] [rbp-80h] BYREF
  int v82[2]; // [rsp+F8h] [rbp-78h] BYREF
  unsigned int v83; // [rsp+100h] [rbp-70h]
  unsigned int v84; // [rsp+104h] [rbp-6Ch]
  __int64 v85; // [rsp+108h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-60h]
  _QWORD v87[2]; // [rsp+118h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-48h] BYREF
  char v89; // [rsp+190h] [rbp+20h]

  v80 = 0LL;
  v71 = 0;
  v70 = 0;
  v75 = 0;
  v69 = 0;
  v68 = 0;
  v89 = 0;
  v73 = 0;
  v77 = 0;
  v4 = *((_QWORD *)Irp + 23);
  v79 = v4;
  v87[1] = v4;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v74, v82, (__int64)&v78, (__int64)&v81, 1);
  if ( v5 != 1 )
  {
    v8 = v74;
    v9 = (_DWORD *)(v74 + 4);
    if ( (*(_DWORD *)(v74 + 4) & 0x2000000) != 0 )
    {
      v60 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1114932LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_184;
      v62 = 1114933LL;
      goto LABEL_183;
    }
    v10 = *(_BYTE *)(v4 + 1);
    if ( v10 == 1 && Irp[64] )
    {
      v60 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1114953LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_184;
      v62 = 1114954LL;
LABEL_183:
      NtfsStatusTraceAndDebugInternal(a1, v60, v62);
LABEL_184:
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v60, v7, 0);
      return v60;
    }
    if ( v10 == 2 )
    {
      if ( v5 != 2
        || (v11 = *(_QWORD *)v82, (*(_DWORD *)(*(_QWORD *)v82 + 4LL) & 0x20100) != 0)
        || (v12 = v81, (*(_DWORD *)(v81 + 4) & 0x10000) != 0) )
      {
        v60 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1114984LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_184;
        v62 = 1114985LL;
        goto LABEL_183;
      }
    }
    else
    {
      v11 = *(_QWORD *)v82;
      v12 = v81;
    }
    if ( v5 == 2 )
    {
      v13 = *(_DWORD *)(v11 + 4);
      if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
        v5 = 4;
    }
    v76 = 0;
    v72 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v14 = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      if ( !v14 || IoIsSystemThread(v14) )
      {
        CurrentThread = KeGetCurrentThread();
        v11 = *(_QWORD *)v82;
        v12 = v81;
      }
      else
      {
        CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v8 = v74;
    }
    v17 = v5 - 2;
    if ( !v17 )
    {
      v77 = 1;
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, v8, v6);
      v20 = 1LL;
      v71 = 1;
      if ( (*v9 & 1) != 0 )
      {
        v21 = v78;
        v22 = *((_DWORD *)v78 + 60);
        if ( (v22 & 0xFFFFF000) == 0 && v22 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v11, (__int64)v78, 1);
          v70 = 1;
LABEL_76:
          v40 = v74;
          goto LABEL_77;
        }
        if ( *(_BYTE *)(v79 + 1) == 1 )
          goto LABEL_19;
        v23 = *((_QWORD *)v78 + 34);
        if ( *(_QWORD *)(v23 + 16) )
          goto LABEL_19;
        if ( *(_QWORD *)(v23 + 24) )
          goto LABEL_19;
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
          goto LABEL_19;
        v18 = *((unsigned int *)v78 + 46);
        if ( (v18 & 8) != 0 || *((_BYTE *)v78 + 444) )
          goto LABEL_19;
        if ( (v18 & 0x10) != 0 )
        {
          v18 = *((_QWORD *)v78 + 21);
          v46 = *(_QWORD *)(v18 + 304);
          if ( (!v46 || !*(_QWORD *)(v46 + 24)) && (*(_DWORD *)(v18 + 4) & 0x20020100) == 0x20000000 )
            goto LABEL_19;
        }
        if ( (*(_DWORD *)(v12 + 4) & 0x10000) != 0 || *((_QWORD *)v78 + 61) || *((_QWORD *)v78 + 64) )
          goto LABEL_19;
        NtfsAcquirePagingResourceSharedStarveExclusive(v18, v11, 1u);
        v20 = 1LL;
        v68 = 1;
        v50 = *((_QWORD *)v21 + 34);
        if ( !*(_QWORD *)(v50 + 16) && !*(_QWORD *)(v50 + 24) )
        {
          v18 = *((unsigned int *)v21 + 46);
          if ( (v18 & 8) == 0 && !*((_BYTE *)v21 + 444) )
          {
            if ( (v18 & 0x10) == 0
              || (v18 = *((_QWORD *)v21 + 21), (v51 = *(_QWORD *)(v18 + 304)) != 0) && *(_QWORD *)(v51 + 24)
              || (v52 = *(_DWORD *)(v18 + 4), (v52 & 0x20100) != 0) )
            {
LABEL_138:
              if ( (*(_DWORD *)(v12 + 4) & 0x10000) != 0
                || *((_QWORD *)v21 + 61) && *((int *)v21 + 46) >= 0
                || *((_QWORD *)v21 + 64) )
              {
                goto LABEL_142;
              }
LABEL_19:
              v24 = v68;
LABEL_20:
              v25 = v79;
              if ( v24 )
              {
                v28 = 0;
              }
              else
              {
                if ( *(_BYTE *)(v79 + 1) != 1 && !*((_BYTE *)v21 + 444) )
                {
                  NtfsPerformOptimisticFlush(a1, (__int64)v21);
                  LOBYTE(v20) = 1;
                }
                NtfsAcquirePagingResourceExclusive(v18, v11, v20);
                v26 = 0;
                v83 = 0;
                v20 = 1LL;
                while ( v26 < 2 )
                {
                  v27 = *(_QWORD *)(a1 + 8LL * v26 + 40);
                  if ( !v27 || v27 == v11 )
                  {
                    *(_QWORD *)(a1 + 8LL * v26 + 40) = v11;
                    break;
                  }
                  v83 = ++v26;
                }
                v28 = 1;
                v69 = 1;
              }
              if ( (*((_DWORD *)v21 + 124) & 0x1000000) == 0 )
              {
                if ( *(_BYTE *)(v25 + 1) == 1 )
                {
                  NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
                  v70 = 1;
                  v42 = NtfsFlushAndPurgeScb(a1, (__int64)v21);
                  v76 = v42;
                  if ( v42 && v42 != 277 )
                  {
                    *((_DWORD *)Irp + 12) = v42;
                    v76 = 0;
                  }
                  CcUninitializeCacheMap(FileObject, 0LL, 0LL);
                }
                else
                {
                  v29 = Irp + 48;
                  if ( v28 )
                    *v29 = NtfsFlushUserStream(a1, (_DWORD)v21, 0, 0, 0);
                  else
                    *v29 = 0;
                  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)Irp + 12);
                  v25 = v79;
                }
                if ( !v70 )
                {
                  NtfsAcquireExclusiveScbEx(a1, (__int64)v21, 0);
                  v70 = 1;
                }
                if ( (*((_DWORD *)v21 + 46) & 0x200) != 0 && v69 )
                {
                  LOBYTE(v30) = 1;
                  NtfsWriteFileSizes(a1, (_DWORD)v21, 0, v30, 1, 1);
                }
                NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v21, 1);
                v31 = *(_BYTE *)(v25 + 1) != 4 || (*(_DWORD *)(v11 + 168) & 0x5FFFFF8F) != 0;
                if ( v31 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
                {
                  NtfsUpdateStandardInformation(a1, v11);
                  v89 = 1;
                }
                if ( (*((_DWORD *)v21 + 46) & 8) != 0 )
                  v72 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v21 + 21), 1LL);
                v32 = !v31;
                v33 = v81;
                if ( !v32 && (*(_DWORD *)(v11 + 168) & 0xD00000FC) != 0 )
                {
                  v85 = *(_QWORD *)(v81 + 72);
                  NtfsPrepareForUpdateDuplicate(a1, v11, (unsigned int)&v85, (unsigned int)&v80, 1, 0);
                  if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v11) )
                  {
                    if ( v80 )
                    {
                      v34 = *(_DWORD *)(v11 + 168);
                      if ( (v34 & 0xD00000FC) != 0 && (*(_DWORD *)(v33 + 4) & 8) == 0 )
                      {
                        v35 = (v34 & 0x40000000) != 0
                            ? *(_DWORD *)(v11 + 168) & 0x1F4 | 8
                            : *(_DWORD *)(v11 + 168) & 0x1FC;
                        if ( v35 )
                          NtfsReportDirNotify(
                            a1,
                            *(_QWORD *)(v33 + 72),
                            *(_QWORD *)(v11 + 88),
                            v33 + 16,
                            *(unsigned __int16 *)(v33 + 32),
                            0LL,
                            v35,
                            3,
                            *(_QWORD *)(v80 + 168));
                      }
                    }
                    if ( *(_WORD *)(v11 + 174) <= 1u )
                      *(_DWORD *)(v11 + 168) &= 0x2FFFFE03u;
                    NtfsUpdateLcbDuplicateInfo(v11, v85);
                  }
                }
                if ( v89 )
                  *(_DWORD *)(v11 + 4) &= ~0x10u;
                v36 = v72;
                if ( v69 && (*(_DWORD *)(v33 + 4) & 0x10000) != 0 )
                {
                  if ( v72 < 0 )
                    goto LABEL_76;
                  NtfsCheckpointCurrentTransaction(a1);
                  NtfsReleaseAllResources(a1);
                  v69 = 0;
                  v70 = 0;
                  if ( !v80 )
                  {
                    v43 = *(_QWORD *)(v33 + 72);
                    if ( v43 )
                      v80 = *(_QWORD *)(v43 + 24);
                  }
                  v21 = v78;
                  v72 = NtfsFlushBootCritical(a1, v78, v80);
                  v11 = *(_QWORD *)v82;
                  v36 = v72;
                }
                if ( v36 >= 0 )
                {
                  NtfsCleanupTransaction(a1, v36, 0);
                  NtfsCheckpointCurrentTransaction(a1);
                  if ( v69 )
                  {
                    v38 = v11;
                    if ( *(_WORD *)v11 != 1794 )
                      v38 = *(_QWORD *)(v11 + 168);
                    ExReleaseResourceLite(*(PERESOURCE *)(v38 + 104));
                    if ( a1 )
                    {
                      v39 = 0;
                      v84 = 0;
                      while ( v39 < 2 )
                      {
                        if ( *(_QWORD *)(a1 + 8LL * v39 + 40) == v11 )
                          *(_QWORD *)(a1 + 8LL * v39 + 40) = 0LL;
                        v84 = ++v39;
                      }
                    }
                    v69 = 0;
                  }
                  else if ( v68 )
                  {
                    v54 = (PERESOURCE *)v21;
                    if ( *v21 != 1794 )
                      v54 = (PERESOURCE *)*((_QWORD *)v21 + 21);
                    ExReleaseResourceLite(v54[13]);
                    v68 = 0;
                  }
                  if ( v70 )
                  {
                    NtfsReleaseFcb(a1, *((_QWORD *)v21 + 21), v37);
                    v70 = 0;
                  }
                }
                goto LABEL_76;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1115226LL);
              v72 = -1073741816;
LABEL_121:
              v41 = v79;
LABEL_157:
              if ( NtfsDebugDiskFlush )
                RtlInitUnicodeString(&DestinationString, L"<unavailable>");
              if ( v71 )
                ExReleaseResourceLite((PERESOURCE)(v74 + 2232));
              if ( v68 )
              {
                v63 = (PERESOURCE *)v78;
                if ( *v78 != 1794 )
                  v63 = (PERESOURCE *)*((_QWORD *)v78 + 21);
                ExReleaseResourceLite(v63[13]);
              }
              if ( v69 )
              {
                v64 = *(_QWORD *)v82;
                v65 = *(_QWORD *)v82;
                if ( **(_WORD **)v82 != 1794 )
                  v65 = *(_QWORD *)(*(_QWORD *)v82 + 168LL);
                ExReleaseResourceLite(*(PERESOURCE *)(v65 + 104));
                if ( a1 )
                {
                  for ( i = 0; i < 2; ++i )
                  {
                    if ( *(_QWORD *)(a1 + 8LL * i + 40) == v64 )
                      *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
                  }
                }
              }
              if ( v70 )
                NtfsReleaseFcb(a1, *((_QWORD *)v78 + 21), v20);
              if ( (unsigned __int8)(*(_BYTE *)(v41 + 1) - 2) <= 1u )
              {
                if ( *(_QWORD *)(v74 + 8512) )
                  NtfsTelemetryCollectFlushPerfData(v74, v77, *(_QWORD *)(a1 + 448));
                v60 = v72;
                if ( NtfsStatusDebugFlags && v72 )
                  NtfsStatusTraceAndDebugInternal(a1, v72, 1115849LL);
                LOBYTE(v19) = Irp != 0LL;
                NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v72, v19, v72 >= 0);
              }
              else
              {
                v55 = *(_QWORD *)(a1 + 448);
                LOBYTE(v19) = 1;
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v19, 1);
                v56 = *((_QWORD *)Irp + 23);
                *(_OWORD *)(v56 - 72) = *(_OWORD *)v41;
                *(_OWORD *)(v56 - 56) = *(_OWORD *)(v41 + 16);
                *(_OWORD *)(v56 - 40) = *(_OWORD *)(v41 + 32);
                *(_OWORD *)(v56 - 24) = *(_OWORD *)(v41 + 48);
                *(_QWORD *)(v56 - 8) = *(_QWORD *)(v41 + 64);
                v57 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
                v58 = v57;
                if ( v57 )
                {
                  memset(v57, 0, 0x50uLL);
                  v58[8] = v76;
                  *((_QWORD *)v58 + 8) = v55;
                  v58[18] = v77;
                  if ( v73 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v74 + 272), 1u);
                    *((_QWORD *)v58 + 2) = v74;
                    *((_QWORD *)v58 + 3) = v87[0];
                  }
                  v59 = *((_QWORD *)Irp + 23);
                  *(_QWORD *)(v59 - 16) = NtfsFlushCompletionRoutine;
                  *(_QWORD *)(v59 - 8) = v58;
                  *(_BYTE *)(v59 - 69) = -32;
                }
                else
                {
                  v67 = *((_QWORD *)Irp + 23);
                  *(_QWORD *)(v67 - 16) = NtfsFlushCompletionRoutine;
                  *(_QWORD *)(v67 - 8) = v76;
                  *(_BYTE *)(v67 - 69) = -32;
                }
                v60 = IofCallDriver(*(PDEVICE_OBJECT *)(v74 + 216), (PIRP)Irp);
                if ( v60 == -1073741808 )
                  return (unsigned __int32)v72;
              }
              return v60;
            }
            if ( (v52 & 0x20000000) == 0 )
            {
              if ( (v52 & 0x10000000) != 0 )
                goto LABEL_138;
              if ( !(unsigned __int8)NtfsGetPurgeKernelEAState(v18, v49) )
              {
                v20 = 1LL;
                goto LABEL_138;
              }
            }
          }
        }
LABEL_142:
        v53 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v53 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v53 + 104));
        v24 = 0;
        v68 = 0;
        v20 = 1LL;
        goto LABEL_20;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_119:
        v72 = -1073741202;
        goto LABEL_121;
      }
      v48 = 1115065LL;
LABEL_118:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v48);
      goto LABEL_119;
    }
    v44 = v17 - 1;
    if ( v44 )
    {
      v45 = v44 - 1;
      if ( !v45 )
      {
LABEL_96:
        v77 = 0;
        LOBYTE(v6) = 1;
        NtfsAcquireExclusiveVcb(a1, v8, v6);
        v71 = 1;
        if ( (*v9 & 1) != 0 )
        {
          v40 = v74;
          NtfsFlushVolume(a1, v74, 5LL);
LABEL_77:
          NtfsCleanupTransaction(a1, v72, 0);
          v41 = v79;
          if ( *(_BYTE *)(v79 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v40 + 224), NtfsLargeMax, 0LL, v87);
            v73 = 1;
          }
          goto LABEL_157;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_119;
        v48 = 1115554LL;
        goto LABEL_118;
      }
      if ( v45 != 2 )
        goto LABEL_76;
    }
    if ( v78 )
      v47 = *v78;
    else
      v47 = 0;
    if ( v47 != 1796 )
      goto LABEL_76;
    goto LABEL_96;
  }
  v60 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1114909LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1114910LL);
  return v60;
}
