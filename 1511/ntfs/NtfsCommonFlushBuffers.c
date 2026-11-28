/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00A4DE4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00A2B10 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00018C4 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0016A80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00A2DCC (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00BF774 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FC1D8 (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushBootCritical @ 0x1C0103708 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01038BC (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // r15
  char v10; // al
  __int64 v11; // r12
  __int64 v12; // r14
  int v13; // eax
  struct _KTHREAD *v14; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int16 *v20; // rsi
  int v21; // eax
  __int64 v22; // r15
  __int64 v23; // rax
  char v24; // al
  __int64 v25; // rdx
  _DWORD *v26; // r15
  int v27; // r9d
  char v28; // r15
  char v29; // r15
  int v30; // edx
  int v31; // edx
  signed int v32; // edx
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // eax
  int v40; // esi
  int v41; // esi
  int v42; // ecx
  int v43; // r8d
  __int64 v44; // rax
  _DWORD *v45; // rax
  _DWORD *v46; // rdi
  __int64 v47; // rax
  unsigned __int32 v48; // esi
  int v50; // r8d
  __int64 v51; // rsi
  unsigned int i; // eax
  __int64 v53; // rcx
  int v54; // [rsp+78h] [rbp-E8h]
  char v55; // [rsp+A8h] [rbp-B8h]
  char v56; // [rsp+A9h] [rbp-B7h]
  char v57; // [rsp+AAh] [rbp-B6h]
  char v58; // [rsp+ABh] [rbp-B5h]
  int v59; // [rsp+ACh] [rbp-B4h]
  char v60; // [rsp+B0h] [rbp-B0h]
  int v61; // [rsp+B4h] [rbp-ACh]
  __int64 v62; // [rsp+B8h] [rbp-A8h] BYREF
  unsigned __int16 *v63; // [rsp+C8h] [rbp-98h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-90h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-88h]
  unsigned int v66; // [rsp+E0h] [rbp-80h]
  __int64 v67; // [rsp+E8h] [rbp-78h] BYREF
  int v68; // [rsp+F0h] [rbp-70h]
  __int64 v69; // [rsp+F8h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+100h] [rbp-60h]
  _QWORD v71[2]; // [rsp+108h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-48h] BYREF
  __int64 v73; // [rsp+180h] [rbp+20h] BYREF

  v62 = 0LL;
  v58 = 0;
  v57 = 0;
  v56 = 0;
  v55 = 0;
  v60 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v65 = v4;
  v71[1] = v4;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v73, &v64, (__int64)&v63, (__int64)&v67, 1);
  if ( v5 != 1 )
  {
    v8 = v73;
    v9 = (_DWORD *)(v73 + 4);
    if ( (*(_DWORD *)(v73 + 4) & 0x2000000) != 0 )
    {
      v48 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1114865);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v50 = 1114866;
      goto LABEL_159;
    }
    v10 = *(_BYTE *)(v4 + 1);
    if ( v10 == 1 && *(_BYTE *)(a2 + 64) )
    {
      v48 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1114873);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_160;
      v50 = 1114874;
LABEL_159:
      NtfsStatusTraceAndDebugInternal(a1, v48, v50);
LABEL_160:
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v48, v7, 0);
      return v48;
    }
    if ( v10 == 2 )
    {
      if ( v5 != 2
        || (v12 = v64, (*(_DWORD *)(v64 + 4) & 0x20100) != 0)
        || (v11 = v67, (*(_DWORD *)(v67 + 4) & 0x10000) != 0) )
      {
        v48 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1114891);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_160;
        v50 = 1114892;
        goto LABEL_159;
      }
    }
    else
    {
      v11 = v67;
      v12 = v64;
    }
    if ( v5 == 2 )
    {
      v13 = *(_DWORD *)(v12 + 4);
      if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
        v5 = 4;
    }
    v61 = 0;
    v59 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v14 = *(struct _KTHREAD **)(a2 + 152);
      if ( !v14 || IoIsSystemThread(v14) )
      {
        CurrentThread = KeGetCurrentThread();
        v11 = v67;
        v12 = v64;
      }
      else
      {
        CurrentThread = *(struct _KTHREAD **)(a2 + 152);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v8 = v73;
    }
    v17 = v5 - 2;
    if ( !v17 )
    {
      NtfsAcquireSharedVcb(a1, v8, 1LL);
      v58 = 1;
      if ( (*v9 & 1) != 0 )
      {
        v20 = v63;
        v21 = *((_DWORD *)v63 + 60);
        if ( (v21 & 0xFFFFF000) == 0 && v21 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v12, (__int64)v63, 1);
          v57 = 1;
LABEL_68:
          v35 = v73;
          goto LABEL_69;
        }
        v22 = v65;
        if ( *(_BYTE *)(v65 + 1) == 1
          || (v23 = *((_QWORD *)v63 + 34), *(_QWORD *)(v23 + 16))
          || *(_QWORD *)(v23 + 24)
          || (*(_DWORD *)(a1 + 396) & 0x80008) != 0
          || (*((_DWORD *)v63 + 46) & 8) != 0
          || *((_BYTE *)v63 + 444)
          || (v18 = *(unsigned int *)(*((_QWORD *)v63 + 21) + 4LL), (v18 & 0x20000000) != 0)
          || (*(_DWORD *)(v11 + 4) & 0x10000) != 0
          || *((_QWORD *)v63 + 61)
          || *((_QWORD *)v63 + 64)
          || (NtfsAcquirePagingResourceSharedStarveExclusive(v18, v12, 1u),
              v55 = 1,
              v38 = *((_QWORD *)v20 + 34),
              !*(_QWORD *)(v38 + 16))
          && !*(_QWORD *)(v38 + 24)
          && (*((_DWORD *)v20 + 46) & 8) == 0
          && !*((_BYTE *)v20 + 444)
          && (v18 = *((_QWORD *)v20 + 21), v39 = *(_DWORD *)(v18 + 4), (v39 & 0x20000000) == 0)
          && ((v39 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v18))
          && (*(_DWORD *)(v11 + 4) & 0x10000) == 0
          && (!*((_QWORD *)v20 + 61) || *((int *)v20 + 46) < 0)
          && !*((_QWORD *)v20 + 64) )
        {
          v24 = v55;
        }
        else
        {
          NtfsReleasePagingResourcePriv(v18, v12);
          v24 = 0;
          v55 = 0;
        }
        if ( v24 )
        {
          LOBYTE(v18) = 0;
        }
        else
        {
          if ( *(_BYTE *)(v22 + 1) != 1 && !*((_BYTE *)v20 + 444) )
            NtfsPerformOptimisticFlush(a1, v20);
          NtfsAcquirePagingResourceExclusive(v18, v12, 1u);
          v18 = 0LL;
          v68 = 0;
          while ( (unsigned int)v18 < 2 )
          {
            v25 = *(_QWORD *)(a1 + 8LL * (unsigned int)v18 + 40);
            if ( !v25 || v25 == v12 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)v18 + 40) = v12;
              break;
            }
            v18 = (unsigned int)(v18 + 1);
            v68 = v18;
          }
          LOBYTE(v18) = 1;
          v56 = 1;
        }
        if ( (*((_DWORD *)v20 + 124) & 0x1000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1115129);
          v59 = -1073741816;
          goto LABEL_132;
        }
        if ( *(_BYTE *)(v22 + 1) == 1 )
        {
          NtfsAcquireExclusiveScbEx(a1, (__int64)v20, 0);
          v28 = 1;
          v57 = 1;
          v36 = NtfsFlushAndPurgeScb(a1, v20);
          v61 = v36;
          if ( v36 && v36 != 277 )
          {
            *(_DWORD *)(a2 + 48) = v36;
            v61 = 0;
          }
          CcUninitializeCacheMap(FileObject, 0LL, 0LL);
        }
        else
        {
          v26 = (_DWORD *)(a2 + 48);
          if ( (_BYTE)v18 )
          {
            LOBYTE(v54) = 0;
            *v26 = NtfsFlushUserStream(a1, v20, 0LL, 0LL, v54);
          }
          else
          {
            *v26 = 0;
          }
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v28 = 0;
        }
        if ( !v28 )
        {
          NtfsAcquireExclusiveScbEx(a1, (__int64)v20, 0);
          v57 = 1;
        }
        v29 = v56;
        if ( (*((_DWORD *)v20 + 46) & 0x200) != 0 && v56 )
        {
          LOBYTE(v27) = 1;
          NtfsWriteFileSizes(a1, (_DWORD)v20, 0, v27, 1, 1);
        }
        NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v20, 1);
        if ( (*(_DWORD *)(v12 + 4) & 0x10) != 0 )
          NtfsUpdateStandardInformation(a1, v12);
        if ( (*((_DWORD *)v20 + 46) & 8) != 0 )
          v59 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v20 + 21), 1LL);
        if ( (*(_DWORD *)(v12 + 168) & 0xD00000FC) != 0 )
        {
          v69 = *(_QWORD *)(v11 + 72);
          NtfsPrepareForUpdateDuplicate(a1, v12, (unsigned int)&v69, (unsigned int)&v62, 1, 0);
          if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v12) )
          {
            if ( v62 )
            {
              v30 = *(_DWORD *)(v12 + 168);
              if ( (v30 & 0xD00000FC) != 0 && (*(_DWORD *)(v11 + 4) & 8) == 0 )
              {
                v31 = (v30 & 0x40000000) != 0 ? *(_DWORD *)(v12 + 168) & 0x1F4 | 8 : *(_DWORD *)(v12 + 168) & 0x1FC;
                if ( v31 )
                  NtfsReportDirNotify(
                    a1,
                    *(_QWORD *)(v11 + 72),
                    *(_QWORD *)(v12 + 88),
                    v11 + 16,
                    *(unsigned __int16 *)(v11 + 32),
                    0LL,
                    v31,
                    3,
                    *(_QWORD *)(v62 + 168));
              }
            }
            if ( *(_WORD *)(v12 + 174) <= 1u )
              *(_DWORD *)(v12 + 168) &= 0x2FFFFE03u;
            NtfsUpdateLcbDuplicateInfo(v12, v69);
          }
        }
        v32 = v59;
        if ( v56 && (*(_DWORD *)(v11 + 4) & 0x10000) != 0 )
        {
          if ( v59 < 0 )
            goto LABEL_68;
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseAllResources(a1);
          v56 = 0;
          v57 = 0;
          if ( !v62 )
          {
            v37 = *(_QWORD *)(v11 + 72);
            if ( v37 )
              v62 = *(_QWORD *)(v37 + 24);
          }
          v20 = v63;
          v59 = NtfsFlushBootCritical(a1, v63, v62);
          v12 = v64;
          v29 = 0;
          v32 = v59;
        }
        if ( v32 >= 0 )
        {
          NtfsCleanupTransaction(a1, v32, 0);
          NtfsCheckpointCurrentTransaction(a1);
          if ( v29 )
          {
            NtfsReleasePagingResourcePriv(v33, v12);
            if ( a1 )
            {
              v34 = 0;
              v66 = 0;
              while ( v34 < 2 )
              {
                if ( *(_QWORD *)(a1 + 8LL * v34 + 40) == v12 )
                  *(_QWORD *)(a1 + 8LL * v34 + 40) = 0LL;
                v66 = ++v34;
              }
            }
            v56 = 0;
          }
          else if ( v55 )
          {
            NtfsReleasePagingResourcePriv(v33, (__int64)v20);
            v55 = 0;
          }
          if ( v57 )
          {
            NtfsReleaseFcb(a1, *((_QWORD *)v20 + 21));
            v57 = 0;
          }
        }
        goto LABEL_68;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v43 = 1114966;
        goto LABEL_119;
      }
      goto LABEL_120;
    }
    v40 = v17 - 1;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( !v41 )
        goto LABEL_105;
      if ( v41 != 2 )
        goto LABEL_68;
    }
    if ( v63 )
      v42 = *v63;
    else
      v42 = 0;
    if ( v42 != 1796 )
      goto LABEL_68;
LABEL_105:
    LOBYTE(v6) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v6);
    v58 = 1;
    if ( (*v9 & 1) != 0 )
    {
      v35 = v73;
      NtfsFlushVolume(a1, v73, 5LL);
LABEL_69:
      NtfsCleanupTransaction(a1, v59, 0);
      v22 = v65;
      if ( *(_BYTE *)(v65 + 1) != 2 )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v35 + 216), NtfsLargeMax, 0, v71);
        v60 = 1;
      }
      goto LABEL_132;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v43 = 1115428;
LABEL_119:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v43);
    }
LABEL_120:
    v59 = -1073741202;
    v22 = v65;
LABEL_132:
    if ( NtfsDebugDiskFlush )
      RtlInitUnicodeString(&DestinationString, L"<unavailable>");
    if ( v58 )
      ExReleaseResourceLite((PERESOURCE)(v73 + 2176));
    if ( v55 )
      NtfsReleasePagingResourcePriv(v18, (__int64)v63);
    if ( v56 )
    {
      v51 = v64;
      NtfsReleasePagingResourcePriv(v18, v64);
      if ( a1 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( *(_QWORD *)(a1 + 8LL * i + 40) == v51 )
            *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
        }
      }
    }
    if ( v57 )
      NtfsReleaseFcb(a1, *((_QWORD *)v63 + 21));
    if ( (unsigned __int8)(*(_BYTE *)(v22 + 1) - 2) <= 1u )
    {
      v48 = v59;
      if ( (_BYTE)NtfsStatusDebugFlags && v59 )
        NtfsStatusTraceAndDebugInternal(a1, v59, 1115683);
      LOBYTE(v19) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v59, v19, v59 >= 0);
    }
    else
    {
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v19, 1);
      v44 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v44 - 72) = *(_OWORD *)v22;
      *(_OWORD *)(v44 - 56) = *(_OWORD *)(v22 + 16);
      *(_OWORD *)(v44 - 40) = *(_OWORD *)(v22 + 32);
      *(_OWORD *)(v44 - 24) = *(_OWORD *)(v22 + 48);
      *(_QWORD *)(v44 - 8) = *(_QWORD *)(v22 + 64);
      v45 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
      v46 = v45;
      if ( v45 )
      {
        memset(v45, 0, 0x40uLL);
        v46[8] = v61;
        if ( v60 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v73 + 264), 1u);
          *((_QWORD *)v46 + 2) = v73;
          *((_QWORD *)v46 + 3) = v71[0];
        }
        v47 = *(_QWORD *)(a2 + 184);
        *(_QWORD *)(v47 - 16) = NtfsFlushCompletionRoutine;
        *(_QWORD *)(v47 - 8) = v46;
        *(_BYTE *)(v47 - 69) = -32;
      }
      else
      {
        v53 = *(_QWORD *)(a2 + 184);
        *(_QWORD *)(v53 - 16) = NtfsFlushCompletionRoutine;
        *(_QWORD *)(v53 - 8) = v61;
        *(_BYTE *)(v53 - 69) = -32;
      }
      v48 = IofCallDriver(*(PDEVICE_OBJECT *)(v73 + 208), (PIRP)a2);
      if ( v48 == -1073741808 )
        return (unsigned __int32)v59;
    }
    return v48;
  }
  v48 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1114855);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1114856);
  return v48;
}
