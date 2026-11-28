/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00B0164
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00AF640 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000D530 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000E9B8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0026470 (NtfsTelemetryCollectFlushPerfData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AF1A4 (NtfsPerformOptimisticFlush.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00B1BB0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F5E08 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushBootCritical @ 0x1C013EEE8 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C013F0A4 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, char *Irp)
{
  char v4; // r15
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // r14
  char v10; // al
  __int64 v11; // r12
  __int64 v12; // rsi
  int v13; // eax
  struct _KTHREAD *v14; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v17; // edi
  __int64 v18; // r9
  unsigned __int16 *v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 i; // rax
  __int64 v24; // rcx
  bool v25; // zf
  _DWORD *v26; // r15
  int v27; // r9d
  bool v28; // al
  int v29; // edx
  int v30; // edx
  signed int v31; // edx
  __int64 v32; // rcx
  unsigned int j; // eax
  __int64 v34; // rdi
  __int64 v35; // rsi
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  PERESOURCE *v45; // rcx
  __int64 v46; // rax
  int v47; // edi
  int v48; // edi
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rdi
  __int64 v53; // rax
  _DWORD *v54; // rax
  _DWORD *v55; // rbx
  __int64 v56; // rax
  unsigned __int32 v57; // edi
  int v59; // eax
  __int64 v60; // r8
  PERESOURCE *v61; // rcx
  __int64 v62; // rdi
  __int64 v63; // rcx
  unsigned int k; // eax
  __int64 v65; // rcx
  char v66; // [rsp+A8h] [rbp-C8h]
  char v67; // [rsp+A9h] [rbp-C7h]
  char v68; // [rsp+AAh] [rbp-C6h]
  char v69; // [rsp+ABh] [rbp-C5h]
  int v70; // [rsp+ACh] [rbp-C4h]
  char v71; // [rsp+B0h] [rbp-C0h]
  __int64 v72; // [rsp+B8h] [rbp-B8h] BYREF
  char v73; // [rsp+C0h] [rbp-B0h]
  int v74; // [rsp+C4h] [rbp-ACh]
  int v75; // [rsp+C8h] [rbp-A8h]
  __int64 v76; // [rsp+D0h] [rbp-A0h]
  unsigned __int16 *v77; // [rsp+D8h] [rbp-98h] BYREF
  __int64 v78; // [rsp+E0h] [rbp-90h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-80h] BYREF
  int v80; // [rsp+F8h] [rbp-78h]
  unsigned int v81; // [rsp+FCh] [rbp-74h]
  __int64 v82; // [rsp+100h] [rbp-70h] BYREF
  __int64 v83; // [rsp+108h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-60h]
  _QWORD v85[2]; // [rsp+118h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-48h] BYREF
  char v87; // [rsp+188h] [rbp+18h]
  char v88; // [rsp+190h] [rbp+20h]

  v78 = 0LL;
  v69 = 0;
  v66 = 0;
  v73 = 0;
  v4 = 0;
  v68 = 0;
  v67 = 0;
  v87 = 1;
  v88 = 0;
  v71 = 0;
  v75 = 0;
  v5 = *((_QWORD *)Irp + 23);
  v76 = v5;
  v85[1] = v5;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  v6 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v72, &v79, (__int64)&v77, (__int64)&v82, 1);
  if ( v6 != 1 )
  {
    v8 = v72;
    v9 = (_DWORD *)(v72 + 4);
    if ( (*(_DWORD *)(v72 + 4) & 0x2000000) != 0 )
    {
      v57 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1114935LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_193;
      v60 = 1114936LL;
      goto LABEL_192;
    }
    v10 = *(_BYTE *)(v5 + 1);
    if ( v10 == 1 && Irp[64] )
    {
      v57 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114956LL);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_193;
      v60 = 1114957LL;
LABEL_192:
      NtfsStatusTraceAndDebugInternal(a1, v57, v60);
LABEL_193:
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v57, 1LL, 0);
      return v57;
    }
    if ( v10 == 2 )
    {
      if ( v6 != 2
        || (v12 = v79, v59 = *(_DWORD *)(v79 + 4), (v59 & 0x100) != 0)
        || (v59 & 0x20000) != 0
        || (v11 = v82, (*(_DWORD *)(v82 + 4) & 0x10000) != 0) )
      {
        v57 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114987LL);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_193;
        v60 = 1114988LL;
        goto LABEL_192;
      }
    }
    else
    {
      v11 = v82;
      v12 = v79;
    }
    if ( v6 == 2 )
    {
      v13 = *(_DWORD *)(v12 + 4);
      if ( (v13 & 0x100) != 0 || (v13 & 0x20000) != 0 )
        v6 = 4;
    }
    v74 = 0;
    v70 = 0;
    if ( NtfsDiskAccountingEnabled )
    {
      v14 = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      if ( !v14 || IoIsSystemThread(v14) )
      {
        CurrentThread = KeGetCurrentThread();
        v11 = v82;
        v12 = v79;
        v4 = 0;
      }
      else
      {
        CurrentThread = (struct _KTHREAD *)*((_QWORD *)Irp + 19);
      }
      ThreadProcess = PsGetThreadProcess(CurrentThread);
      PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
      v8 = v72;
    }
    v17 = v6 - 2;
    if ( !v17 )
    {
      v75 = 1;
      NtfsAcquireSharedVcb(a1, v8, 1LL);
      v69 = 1;
      if ( (*v9 & 1) != 0 )
      {
        v19 = v77;
        v20 = *((_DWORD *)v77 + 60);
        if ( (v20 & 0xFFFFF000) == 0 && v20 != 128 )
        {
          NtfsAcquireExclusiveFcb(a1, v12, (__int64)v77, 1);
          v66 = 1;
LABEL_75:
          v34 = v72;
          goto LABEL_76;
        }
        v21 = v76;
        if ( *(_BYTE *)(v76 + 1) != 1 )
        {
          v22 = *((_QWORD *)v77 + 34);
          if ( !*(_QWORD *)(v22 + 16) && !*(_QWORD *)(v22 + 24) && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
          {
            v36 = *((_DWORD *)v77 + 46);
            if ( (v36 & 8) != 0 || *((_BYTE *)v77 + 444) )
              goto LABEL_88;
            if ( (v36 & 0x10) != 0 )
            {
              v37 = *((_QWORD *)v77 + 21);
              v38 = *(_QWORD *)(v37 + 304);
              if ( (!v38 || !*(_QWORD *)(v38 + 24)) && (*(_DWORD *)(v37 + 4) & 0x20020100) == 0x20000000 )
                goto LABEL_88;
            }
            if ( (*(_DWORD *)(v11 + 4) & 0x10000) == 0
              && !*((_QWORD *)v77 + 61)
              && !*((_QWORD *)v77 + 64)
              && ((NtfsAcquirePagingResourceSharedStarveExclusive(a1, v12, 1u),
                   v67 = 1,
                   v40 = *((_QWORD *)v19 + 34),
                   *(_QWORD *)(v40 + 16))
               || *(_QWORD *)(v40 + 24)
               || (v41 = *((_DWORD *)v19 + 46), (v41 & 8) != 0)
               || *((_BYTE *)v19 + 444)
               || (v41 & 0x10) != 0
               && ((v42 = *((_QWORD *)v19 + 21), (v43 = *(_QWORD *)(v42 + 304)) == 0) || !*(_QWORD *)(v43 + 24))
               && (v44 = *(_DWORD *)(v42 + 4), (v44 & 0x20100) == 0)
               && ((v44 & 0x20000000) != 0 || (v44 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState())
               || (*(_DWORD *)(v11 + 4) & 0x10000) != 0
               || *((_QWORD *)v19 + 61) && *((int *)v19 + 46) >= 0
               || *((_QWORD *)v19 + 64)) )
            {
              v51 = v12;
              if ( *(_WORD *)v12 != 1794 )
                v51 = *(_QWORD *)(v12 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v51 + 104));
              v67 = 0;
              v21 = v76;
            }
            else
            {
LABEL_88:
              v21 = v76;
            }
          }
        }
        if ( !v67 )
        {
          if ( *(_BYTE *)(v21 + 1) != 1 && !*((_BYTE *)v19 + 444) )
            NtfsPerformOptimisticFlush(a1, (__int64)v19);
          NtfsAcquirePagingResourceExclusive(a1, v12, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v80 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v24 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v24 || v24 == v12 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v12;
              break;
            }
          }
          v4 = 1;
          v68 = 1;
        }
        if ( (*((_DWORD *)v19 + 124) & 0x1000000) == 0 )
        {
          if ( *(_BYTE *)(v76 + 1) == 1 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v19, 0);
            v66 = 1;
            v39 = NtfsFlushAndPurgeScb(a1, v19);
            v74 = v39;
            if ( v39 && v39 != 277 )
            {
              *((_DWORD *)Irp + 12) = v39;
              v74 = 0;
            }
            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
          }
          else
          {
            v25 = v4 == 0;
            v26 = Irp + 48;
            if ( v25 )
              *v26 = 0;
            else
              *v26 = NtfsFlushUserStream(a1, (_DWORD)v19, 0, 0, 0);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)Irp + 12);
            v4 = v68;
          }
          if ( !v66 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v19, 0);
            v66 = 1;
          }
          if ( (*((_DWORD *)v19 + 46) & 0x200) != 0 && v4 )
          {
            LOBYTE(v27) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)v19, 0, v27, 1, 1);
          }
          NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v19, 1);
          if ( *(_BYTE *)(v76 + 1) == 4 )
          {
            v28 = (*(_DWORD *)(v12 + 168) & 0x5FFFFF8F) != 0;
            v87 = v28;
          }
          else
          {
            v28 = 1;
          }
          if ( v28 && (*(_DWORD *)(v12 + 4) & 0x10) != 0 )
          {
            NtfsUpdateStandardInformation(a1, v12);
            v88 = 1;
          }
          if ( (*((_DWORD *)v19 + 46) & 8) != 0 )
            v70 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v19 + 21), 1LL);
          if ( v87 )
          {
            if ( (*(_DWORD *)(v12 + 168) & 0xD00000FC) != 0 )
            {
              v83 = *(_QWORD *)(v11 + 72);
              NtfsPrepareForUpdateDuplicate(a1, v12, (unsigned int)&v83, (unsigned int)&v78, 1, 0);
              if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1) )
              {
                if ( v78 )
                {
                  v29 = *(_DWORD *)(v12 + 168);
                  if ( (v29 & 0xD00000FC) != 0 && (*(_DWORD *)(v11 + 4) & 8) == 0 )
                  {
                    v30 = (v29 & 0x40000000) != 0 ? *(_DWORD *)(v12 + 168) & 0x1F4 | 8 : *(_DWORD *)(v12 + 168) & 0x1FC;
                    if ( v30 )
                      NtfsReportDirNotify(
                        a1,
                        *(_QWORD *)(v11 + 72),
                        *(_QWORD *)(v12 + 88),
                        v11 + 16,
                        *(unsigned __int16 *)(v11 + 32),
                        0LL,
                        v30,
                        3,
                        *(_QWORD *)(v78 + 168),
                        0LL);
                  }
                }
                if ( *(_WORD *)(v12 + 174) <= 1u )
                  *(_DWORD *)(v12 + 168) &= 0x2FFFFE03u;
                NtfsUpdateLcbDuplicateInfo(v12, v83);
              }
            }
          }
          if ( v88 )
            *(_DWORD *)(v12 + 4) &= ~0x10u;
          v31 = v70;
          if ( v4 && (*(_DWORD *)(v11 + 4) & 0x10000) != 0 && v70 >= 0 )
          {
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseAllResources(a1);
            v68 = 0;
            v66 = 0;
            if ( !v78 )
            {
              v46 = *(_QWORD *)(v11 + 72);
              if ( v46 )
                v78 = *(_QWORD *)(v46 + 24);
            }
            v19 = v77;
            v70 = NtfsFlushBootCritical(a1, v77, v78);
            v12 = v79;
            v4 = 0;
            v31 = v70;
          }
          if ( v31 >= 0 )
          {
            NtfsCleanupTransaction(a1, v31, 0);
            NtfsCheckpointCurrentTransaction(a1);
            if ( v4 )
            {
              v32 = v12;
              if ( *(_WORD *)v12 != 1794 )
                v32 = *(_QWORD *)(v12 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v32 + 104));
              if ( a1 )
              {
                for ( j = 0; ; ++j )
                {
                  v81 = j;
                  if ( j >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * j + 40) == v12 )
                    *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                }
              }
              v68 = 0;
            }
            else if ( v67 )
            {
              v45 = (PERESOURCE *)v19;
              if ( *v19 != 1794 )
                v45 = (PERESOURCE *)*((_QWORD *)v19 + 21);
              ExReleaseResourceLite(v45[13]);
              v67 = 0;
            }
            if ( v66 )
            {
              NtfsReleaseFcb(a1, *((_QWORD *)v19 + 21));
              v66 = 0;
            }
          }
          goto LABEL_75;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1115229LL);
        v70 = -1073741816;
LABEL_141:
        v35 = v76;
LABEL_157:
        if ( NtfsDebugDiskFlush )
          RtlInitUnicodeString(&DestinationString, L"<unavailable>");
        if ( v69 )
          ExReleaseResourceLite((PERESOURCE)(v72 + 2232));
        if ( v67 )
        {
          v61 = (PERESOURCE *)v77;
          if ( *v77 != 1794 )
            v61 = (PERESOURCE *)*((_QWORD *)v77 + 21);
          ExReleaseResourceLite(v61[13]);
        }
        if ( v68 )
        {
          v62 = v79;
          v63 = v79;
          if ( *(_WORD *)v79 != 1794 )
            v63 = *(_QWORD *)(v79 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v63 + 104));
          if ( a1 )
          {
            for ( k = 0; k < 2; ++k )
            {
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v62 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        if ( v66 )
          NtfsReleaseFcb(a1, *((_QWORD *)v77 + 21));
        if ( (unsigned __int8)(*(_BYTE *)(v35 + 1) - 2) <= 1u )
        {
          if ( *(_QWORD *)(v72 + 8448) )
            NtfsTelemetryCollectFlushPerfData(v72, v75, *(_QWORD *)(a1 + 448));
          v57 = v70;
          if ( (_BYTE)NtfsStatusDebugFlags && v70 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v70, 1115853LL);
          LOBYTE(v18) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, v70, v18, v70 >= 0);
        }
        else
        {
          v52 = *(_QWORD *)(a1 + 448);
          LOBYTE(v18) = 1;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, v18, 1);
          v53 = *((_QWORD *)Irp + 23);
          *(_OWORD *)(v53 - 72) = *(_OWORD *)v35;
          *(_OWORD *)(v53 - 56) = *(_OWORD *)(v35 + 16);
          *(_OWORD *)(v53 - 40) = *(_OWORD *)(v35 + 32);
          *(_OWORD *)(v53 - 24) = *(_OWORD *)(v35 + 48);
          *(_QWORD *)(v53 - 8) = *(_QWORD *)(v35 + 64);
          v54 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
          v55 = v54;
          if ( v54 )
          {
            memset(v54, 0, 0x50uLL);
            v55[8] = v74;
            *((_QWORD *)v55 + 8) = v52;
            v55[18] = v75;
            if ( v71 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v72 + 272), 1u);
              *((_QWORD *)v55 + 2) = v72;
              *((_QWORD *)v55 + 3) = v85[0];
            }
            v56 = *((_QWORD *)Irp + 23);
            *(_QWORD *)(v56 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v56 - 8) = v55;
            *(_BYTE *)(v56 - 69) = -32;
          }
          else
          {
            v65 = *((_QWORD *)Irp + 23);
            *(_QWORD *)(v65 - 16) = NtfsFlushCompletionRoutine;
            *(_QWORD *)(v65 - 8) = v74;
            *(_BYTE *)(v65 - 69) = -32;
          }
          v57 = IofCallDriver(*(PDEVICE_OBJECT *)(v72 + 216), (PIRP)Irp);
          if ( v57 == -1073741808 )
            return (unsigned __int32)v70;
        }
        return v57;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_139:
        v70 = -1073741202;
        goto LABEL_141;
      }
      v50 = 1115068LL;
LABEL_138:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v50);
      goto LABEL_139;
    }
    v47 = v17 - 1;
    if ( v47 )
    {
      v48 = v47 - 1;
      if ( !v48 )
      {
LABEL_125:
        v75 = 0;
        NtfsAcquireExclusiveVcb(a1, v8, 1LL);
        v69 = 1;
        if ( (*v9 & 1) != 0 )
        {
          v34 = v72;
          NtfsFlushVolume(a1, v72, 5LL);
LABEL_76:
          NtfsCleanupTransaction(a1, v70, 0);
          v35 = v76;
          if ( *(_BYTE *)(v76 + 1) != 2 )
          {
            LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v34 + 224), NtfsLargeMax, 0LL, v85);
            v71 = 1;
          }
          goto LABEL_157;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_139;
        v50 = 1115558LL;
        goto LABEL_138;
      }
      if ( v48 != 2 )
        goto LABEL_75;
    }
    if ( v77 )
      v49 = *v77;
    else
      v49 = 0;
    if ( v49 != 1796 )
      goto LABEL_75;
    goto LABEL_125;
  }
  v57 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1114912LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)Irp, -1073741811, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1114913LL);
  return v57;
}
