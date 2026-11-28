/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00F9428
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00F8E80 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0017A34 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0021238 (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F664C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F6F4C (NtfsPerformOptimisticFlush.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushBootCritical @ 0x1C01135A4 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C0113758 (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, char *Irp)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // r8
  struct _ERESOURCE *v7; // rdx
  _DWORD *v8; // r15
  char v9; // al
  __int64 v10; // r12
  __int64 v11; // r14
  int v12; // eax
  struct _KTHREAD *v13; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v16; // esi
  __int64 v17; // rcx
  unsigned __int16 *v18; // rsi
  int v19; // eax
  __int64 v20; // r15
  __int64 v21; // rax
  char v22; // al
  __int64 v23; // rdx
  _DWORD *v24; // r15
  bool v25; // al
  signed int v26; // r15d
  int v27; // edx
  int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rsi
  int v32; // eax
  __int64 v33; // rax
  int v34; // esi
  int v35; // esi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // eax
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rsi
  __int64 v43; // rax
  _DWORD *v44; // rax
  _DWORD *v45; // rdi
  __int64 v46; // rax
  unsigned __int32 v47; // esi
  __int64 v49; // r8
  __int64 v50; // rsi
  unsigned int i; // eax
  __int64 v52; // rcx
  char v53; // [rsp+A8h] [rbp-C8h]
  char v54; // [rsp+A9h] [rbp-C7h]
  char v55; // [rsp+AAh] [rbp-C6h]
  char v56; // [rsp+ABh] [rbp-C5h]
  unsigned __int32 v57; // [rsp+ACh] [rbp-C4h]
  char v58; // [rsp+B0h] [rbp-C0h]
  __int64 v59; // [rsp+B8h] [rbp-B8h] BYREF
  char v60; // [rsp+C0h] [rbp-B0h]
  int v61; // [rsp+C4h] [rbp-ACh]
  int v62; // [rsp+C8h] [rbp-A8h]
  _SLIST_ENTRY *v63; // [rsp+D0h] [rbp-A0h] BYREF
  unsigned __int16 *v64; // [rsp+E0h] [rbp-90h] BYREF
  TABLE_SEARCH_RESULT SearchResult[2]; // [rsp+E8h] [rbp-88h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-80h]
  int v67; // [rsp+F8h] [rbp-78h]
  unsigned int v68; // [rsp+FCh] [rbp-74h]
  __int64 v69; // [rsp+100h] [rbp-70h] BYREF
  __int64 v70; // [rsp+108h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-60h]
  _QWORD v72[2]; // [rsp+118h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-48h] BYREF
  char v74; // [rsp+188h] [rbp+18h]
  char v75; // [rsp+190h] [rbp+20h]

  v63 = 0LL;
  v56 = 0;
  v55 = 0;
  v60 = 0;
  v54 = 0;
  v53 = 0;
  v74 = 1;
  v75 = 0;
  v58 = 0;
  v62 = 0;
  v4 = *((_QWORD *)Irp + 23);
  v66 = v4;
  v72[1] = v4;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v59, SearchResult, (__int64)&v64, (__int64)&v69, 1);
  if ( v5 != 1 )
  {
    v7 = (struct _ERESOURCE *)v59;
    v8 = (_DWORD *)(v59 + 4);
    if ( (*(_DWORD *)(v59 + 4) & 0x2000000) != 0 )
    {
      v47 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 1114932LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_179;
      v49 = 1114933LL;
      goto LABEL_178;
    }
    v9 = *(_BYTE *)(v4 + 1);
    if ( v9 == 1 && Irp[64] )
    {
      v47 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1114953LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_179;
      v49 = 1114954LL;
LABEL_178:
      NtfsStatusTraceAndDebugInternal(a1, v47, v49);
LABEL_179:
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v47, 1u, 0);
      return v47;
    }
    if ( v9 == 2 )
    {
      if ( v5 != 2
        || (v11 = *(_QWORD *)SearchResult, (*(_DWORD *)(*(_QWORD *)SearchResult + 4LL) & 0x20100) != 0)
        || (v10 = v69, (*(_DWORD *)(v69 + 4) & 0x10000) != 0) )
      {
        v47 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1114984LL);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_179;
        v49 = 1114985LL;
        goto LABEL_178;
      }
    }
    else
    {
      v10 = v69;
      v11 = *(_QWORD *)SearchResult;
    }
    if ( v5 == 2 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      if ( (v12 & 0x100) != 0 || (v12 & 0x20000) != 0 )
        v5 = 4;
    }
    v61 = 0;
    v57 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v13 = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      if ( !v13 || IoIsSystemThread(v13) )
      {
        CurrentThread = KeGetCurrentThread();
        v10 = v69;
        v11 = *(_QWORD *)SearchResult;
      }
      else
      {
        CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v7 = (struct _ERESOURCE *)v59;
    }
    v16 = v5 - 2;
    if ( !v16 )
    {
      v62 = 1;
      NtfsAcquireSharedVcb(a1, v7, 1);
      v56 = 1;
      if ( (*v8 & 1) != 0 )
      {
        v18 = v64;
        v19 = *((_DWORD *)v64 + 60);
        if ( (v19 & 0xFFFFF000) == 0 && v19 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v11, (__int64)v64, 1);
          v55 = 1;
          v26 = 0;
LABEL_74:
          v31 = v59;
          goto LABEL_75;
        }
        v20 = v66;
        if ( *(_BYTE *)(v66 + 1) == 1 )
          goto LABEL_19;
        v21 = *((_QWORD *)v64 + 34);
        if ( *(_QWORD *)(v21 + 16) )
          goto LABEL_19;
        if ( *(_QWORD *)(v21 + 24) )
          goto LABEL_19;
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
          goto LABEL_19;
        v17 = *((unsigned int *)v64 + 46);
        if ( (v17 & 8) != 0 || *((_BYTE *)v64 + 444) )
          goto LABEL_19;
        if ( (v17 & 0x10) != 0 )
        {
          v17 = *((_QWORD *)v64 + 21);
          v36 = *(_QWORD *)(v17 + 296);
          if ( (!v36 || !*(_QWORD *)(v36 + 24)) && (*(_DWORD *)(v17 + 4) & 0x20020100) == 0x20000000 )
            goto LABEL_19;
        }
        if ( (*(_DWORD *)(v10 + 4) & 0x10000) != 0
          || *((_QWORD *)v64 + 61)
          || *((_QWORD *)v64 + 64)
          || (NtfsAcquirePagingResourceSharedStarveExclusive(v17, v11, 1u),
              v53 = 1,
              v37 = *((_QWORD *)v18 + 34),
              !*(_QWORD *)(v37 + 16))
          && !*(_QWORD *)(v37 + 24)
          && (v17 = *((unsigned int *)v18 + 46), (v17 & 8) == 0)
          && !*((_BYTE *)v18 + 444)
          && ((v17 & 0x10) == 0
           || (v17 = *((_QWORD *)v18 + 21), (v38 = *(_QWORD *)(v17 + 296)) != 0) && *(_QWORD *)(v38 + 24)
           || (v39 = *(_DWORD *)(v17 + 4), (v39 & 0x20100) != 0)
           || (v39 & 0x20000000) == 0 && ((v39 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v17)))
          && (*(_DWORD *)(v10 + 4) & 0x10000) == 0
          && (!*((_QWORD *)v18 + 61) || *((int *)v18 + 46) < 0)
          && !*((_QWORD *)v18 + 64) )
        {
LABEL_19:
          v22 = v53;
        }
        else
        {
          NtfsReleasePagingResourcePriv(v17, v11);
          v22 = 0;
          v53 = 0;
        }
        if ( v22 )
        {
          LOBYTE(v17) = 0;
        }
        else
        {
          if ( *(_BYTE *)(v20 + 1) != 1 && !*((_BYTE *)v18 + 444) )
            NtfsPerformOptimisticFlush(a1, (__int64)v18);
          NtfsAcquirePagingResourceExclusive(v17, v11, 1u);
          v17 = 0LL;
          v67 = 0;
          while ( (unsigned int)v17 < 2 )
          {
            v23 = *(_QWORD *)(a1 + 8LL * (unsigned int)v17 + 40);
            if ( !v23 || v23 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)v17 + 40) = v11;
              break;
            }
            v17 = (unsigned int)(v17 + 1);
            v67 = v17;
          }
          LOBYTE(v17) = 1;
          v54 = 1;
        }
        if ( (*((_DWORD *)v18 + 124) & 0x1000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1115226LL);
          v57 = -1073741816;
          goto LABEL_151;
        }
        if ( *(_BYTE *)(v20 + 1) == 1 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v18, 0);
          v55 = 1;
          v32 = NtfsFlushAndPurgeScb(a1);
          v61 = v32;
          if ( v32 && v32 != 277 )
          {
            *((_DWORD *)Irp + 12) = v32;
            v61 = 0;
          }
          CcUninitializeCacheMap(FileObject, 0LL, 0LL);
        }
        else
        {
          v24 = Irp + 48;
          if ( (_BYTE)v17 )
            *v24 = NtfsFlushUserStream(a1, (__int64)v18, 0LL, 0, 0);
          else
            *v24 = 0;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)Irp + 12);
          v20 = v66;
        }
        if ( !v55 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v18, 0);
          v55 = 1;
        }
        if ( (*((_DWORD *)v18 + 46) & 0x200) != 0 && v54 )
          NtfsWriteFileSizes(a1, (__int64)v18, 0LL, 1, 1, 1);
        NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v18, 1);
        if ( *(_BYTE *)(v20 + 1) == 4 )
        {
          v25 = (*(_DWORD *)(v11 + 168) & 0x5FFFFF8F) != 0;
          v74 = v25;
        }
        else
        {
          v25 = 1;
        }
        if ( v25 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v11);
          v75 = 1;
        }
        if ( (*((_DWORD *)v18 + 46) & 8) != 0 )
        {
          v26 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v18 + 21));
          v57 = v26;
        }
        else
        {
          v26 = 0;
        }
        if ( v74 )
        {
          if ( (*(_DWORD *)(v11 + 168) & 0xD00000FC) != 0 )
          {
            v70 = *(_QWORD *)(v10 + 72);
            NtfsPrepareForUpdateDuplicate((_QWORD *)a1, v11, &v70, (__int64 *)&v63, 1, 0);
            if ( !NtfsUpdateDuplicateInfo(a1, v11, v70, v63) )
            {
              if ( v63 )
              {
                v27 = *(_DWORD *)(v11 + 168);
                if ( (v27 & 0xD00000FC) != 0 && (*(_DWORD *)(v10 + 4) & 8) == 0 )
                {
                  v28 = (v27 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 168) & 0x1F4 | 8 : *(_DWORD *)(v11 + 168) & 0x1FC;
                  if ( v28 )
                    NtfsReportDirNotify(
                      a1,
                      *(_QWORD *)(v10 + 72),
                      *(_QWORD *)(v11 + 88),
                      (unsigned __int16 *)(v10 + 16),
                      *(unsigned __int16 *)(v10 + 32),
                      0LL,
                      v28,
                      3,
                      *((_QWORD *)&v63[10].Next + 1));
                }
              }
              if ( *(_WORD *)(v11 + 174) <= 1u )
                *(_DWORD *)(v11 + 168) &= 0x2FFFFE03u;
              NtfsUpdateLcbDuplicateInfo(v11, v70);
            }
          }
        }
        if ( v75 )
          *(_DWORD *)(v11 + 4) &= ~0x10u;
        if ( v54 && (*(_DWORD *)(v10 + 4) & 0x10000) != 0 )
        {
          if ( v26 < 0 )
            goto LABEL_74;
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseAllResources(a1);
          v54 = 0;
          v55 = 0;
          if ( !v63 )
          {
            v33 = *(_QWORD *)(v10 + 72);
            if ( v33 )
              v63 = *(_SLIST_ENTRY **)(v33 + 24);
          }
          v18 = v64;
          v26 = NtfsFlushBootCritical(a1);
          v57 = v26;
          v11 = *(_QWORD *)SearchResult;
        }
        if ( v26 >= 0 )
        {
          NtfsCleanupTransaction(a1, v26, 0);
          NtfsCheckpointCurrentTransaction(a1);
          if ( v54 )
          {
            NtfsReleasePagingResourcePriv(v29, v11);
            if ( a1 )
            {
              v30 = 0;
              v68 = 0;
              while ( v30 < 2 )
              {
                if ( *(_QWORD *)(a1 + 8LL * v30 + 40) == v11 )
                  *(_QWORD *)(a1 + 8LL * v30 + 40) = 0LL;
                v68 = ++v30;
              }
            }
            v54 = 0;
          }
          else if ( v53 )
          {
            NtfsReleasePagingResourcePriv(v29, (__int64)v18);
            v53 = 0;
          }
          if ( v55 )
          {
            NtfsReleaseFcb(a1, *((_QWORD *)v18 + 21));
            v55 = 0;
          }
        }
        goto LABEL_74;
      }
      if ( NtfsStatusDebugFlags )
      {
        v41 = 1115065LL;
        goto LABEL_132;
      }
      goto LABEL_133;
    }
    v34 = v16 - 1;
    if ( !v34 )
      goto LABEL_123;
    v35 = v34 - 1;
    if ( !v35 )
      goto LABEL_95;
    if ( v35 == 2 )
    {
LABEL_123:
      if ( v64 )
        v40 = *v64;
      else
        v40 = 0;
      if ( v40 == 1796 )
      {
LABEL_95:
        v62 = 0;
        LOBYTE(v6) = 1;
        NtfsAcquireExclusiveVcb(a1, v7, v6);
        v56 = 1;
        if ( (*v8 & 1) != 0 )
        {
          v31 = v59;
          NtfsFlushVolume(a1, v59, 5LL);
          v26 = 0;
LABEL_75:
          NtfsCleanupTransaction(a1, v26, 0);
          v20 = v66;
          if ( *(_BYTE *)(v66 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v31 + 224), NtfsLargeMax, 0LL, v72);
            v58 = 1;
          }
          goto LABEL_151;
        }
        if ( NtfsStatusDebugFlags )
        {
          v41 = 1115554LL;
LABEL_132:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v41);
        }
LABEL_133:
        v57 = -1073741202;
        v20 = v66;
LABEL_151:
        if ( NtfsDebugDiskFlush )
          RtlInitUnicodeString(&DestinationString, L"<unavailable>");
        if ( v56 )
          ExReleaseResourceLite((PERESOURCE)(v59 + 2184));
        if ( v53 )
          NtfsReleasePagingResourcePriv(v17, (__int64)v64);
        if ( v54 )
        {
          v50 = *(_QWORD *)SearchResult;
          NtfsReleasePagingResourcePriv(v17, *(__int64 *)SearchResult);
          if ( a1 )
          {
            for ( i = 0; i < 2; ++i )
            {
              if ( *(_QWORD *)(a1 + 8LL * i + 40) == v50 )
                *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
            }
          }
        }
        if ( v55 )
          NtfsReleaseFcb(a1, *((_QWORD *)v64 + 21));
        if ( (unsigned __int8)(*(_BYTE *)(v20 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v59 + 8448) )
            NtfsTelemetryCollectFlushPerfData(v59, v62, *(_QWORD *)(a1 + 448));
          v47 = v57;
          if ( NtfsStatusDebugFlags && v57 )
            NtfsStatusTraceAndDebugInternal(a1, v57, 1115849LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v57, Irp != 0LL, (v57 & 0x80000000) == 0);
        }
        else
        {
          v42 = *(_QWORD *)(a1 + 448);
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
          v43 = *((_QWORD *)Irp + 23);
          *(_OWORD *)(v43 - 72) = *(_OWORD *)v20;
          *(_OWORD *)(v43 - 56) = *(_OWORD *)(v20 + 16);
          *(_OWORD *)(v43 - 40) = *(_OWORD *)(v20 + 32);
          *(_OWORD *)(v43 - 24) = *(_OWORD *)(v20 + 48);
          *(_QWORD *)(v43 - 8) = *(_QWORD *)(v20 + 64);
          v44 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
          v45 = v44;
          if ( v44 )
          {
            memset(v44, 0, 0x50uLL);
            v45[8] = v61;
            *((_QWORD *)v45 + 8) = v42;
            v45[18] = v62;
            if ( v58 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v59 + 272), 1u);
              *((_QWORD *)v45 + 2) = v59;
              *((_QWORD *)v45 + 3) = v72[0];
            }
            v46 = *((_QWORD *)Irp + 23);
            *(_QWORD *)(v46 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v46 - 8) = v45;
            *(_BYTE *)(v46 - 69) = -32;
          }
          else
          {
            v52 = *((_QWORD *)Irp + 23);
            *(_QWORD *)(v52 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v52 - 8) = v61;
            *(_BYTE *)(v52 - 69) = -32;
          }
          v47 = IofCallDriver(*(PDEVICE_OBJECT *)(v59 + 216), (PIRP)Irp);
          if ( v47 == -1073741808 )
            return v57;
        }
        return v47;
      }
    }
    v26 = 0;
    goto LABEL_74;
  }
  v47 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1114909LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1114910LL);
  return v47;
}
