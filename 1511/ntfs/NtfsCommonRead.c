/*
 * XREFs of NtfsCommonRead @ 0x1C0012B80
 * Callers:
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00018C4 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsTelemetryCollectPerfData @ 0x1C0014DC0 (NtfsTelemetryCollectPerfData.c)
 *     NtfsCachedRead @ 0x1C0014F4C (NtfsCachedRead.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0017890 (NtfsLockFsRtlHeader.c)
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F418 (NtfsNonCachedResidentRead.c)
 *     NtfsSetIoContextAsync @ 0x1C00204EC (NtfsSetIoContextAsync.c)
 *     NtfsFillIrpBuffer @ 0x1C0020540 (NtfsFillIrpBuffer.c)
 *     NtfsCompleteReadRequest @ 0x1C0020CEC (NtfsCompleteReadRequest.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0023F5C (TxfProcessTxfFcbCleanupListInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0039288 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0039CEC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C0040014 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C00401F0 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C00402F4 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00FFBC0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     NtfsOnDiskFull @ 0x1C017DCF4 (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 *     TxfReadVersion @ 0x1C01D3AE0 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(int *a1, __int64 a2)
{
  int *v3; // rbx
  __int64 v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 v7; // r10
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // eax
  int v12; // ecx
  unsigned int *v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r15
  int *v17; // r10
  __int64 v18; // rax
  int v19; // r12d
  LARGE_INTEGER **v20; // rax
  void **v21; // rcx
  __int64 v22; // r12
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v24; // rsi
  unsigned __int64 v25; // rdi
  PSLIST_ENTRY v26; // rax
  LARGE_INTEGER **v27; // rcx
  __int64 v28; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 *v30; // r8
  bool v31; // dl
  __int64 v32; // r9
  unsigned int v33; // eax
  __int64 v34; // rax
  _QWORD *v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // r15d
  char v39; // al
  bool v40; // si
  BOOLEAN v41; // r12
  __int64 v42; // rcx
  BOOLEAN v43; // al
  int v44; // ecx
  char v45; // si
  int *v46; // r15
  __int64 v47; // rax
  __int64 v48; // r14
  int v49; // eax
  __int16 v50; // ax
  char v51; // al
  FILE_LOCK *v52; // rcx
  char i; // r14
  __int64 v54; // rcx
  signed __int64 v55; // r14
  __int64 v56; // rsi
  __int64 v57; // r12
  __int64 v58; // r15
  __int64 v59; // r12
  __int64 v60; // rcx
  __int64 v61; // rax
  struct _ERESOURCE *v62; // rcx
  __int64 v63; // rcx
  unsigned int v64; // r14d
  __int64 v65; // rdx
  unsigned int v66; // r12d
  __int64 v67; // r8
  unsigned int v68; // ecx
  NTSTATUS v69; // eax
  unsigned int v70; // r8d
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v75; // rcx
  BOOLEAN v76; // al
  __int64 v77; // r10
  struct _ERESOURCE *v78; // rcx
  char v79; // al
  unsigned int v80; // edx
  __int64 v81; // rcx
  struct _ERESOURCE *v82; // rcx
  char v83; // al
  int v84; // r9d
  PIRP TopLevelIrp; // rax
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  struct _ERESOURCE *v89; // rcx
  __int64 v90; // rax
  __int64 v91; // r8
  signed __int64 v92; // r8
  int v93; // r8d
  int v94; // eax
  NTSTATUS v95; // ebx
  NTSTATUS v96; // eax
  __int64 v97; // rcx
  NTSTATUS v98; // esi
  __int64 v99; // rbx
  bool v100; // sf
  int v101; // r15d
  PIRP v102; // rdi
  int *v103; // rax
  void *v104; // rcx
  bool v105; // sf
  __int64 v106; // rcx
  __int64 v107; // r8
  bool v108; // r12
  void *v109; // rcx
  _QWORD *v110; // r15
  void *v111; // rcx
  __int64 v112; // rbx
  __int64 v113; // rax
  struct _ERESOURCE *v115; // rcx
  __int64 v116; // rax
  int v117; // eax
  unsigned int v118; // edi
  unsigned int v119; // r14d
  __int64 v120; // r8
  NTSTATUS v121; // eax
  unsigned __int32 v122; // r12d
  signed __int32 v123[8]; // [rsp+0h] [rbp-1A8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-188h]
  unsigned __int8 v125; // [rsp+40h] [rbp-168h]
  char v126; // [rsp+41h] [rbp-167h]
  int v127; // [rsp+44h] [rbp-164h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-160h]
  int v129[2]; // [rsp+50h] [rbp-158h]
  __int64 v130; // [rsp+58h] [rbp-150h]
  __int64 v131; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v132; // [rsp+68h] [rbp-140h]
  _DWORD Size[3]; // [rsp+6Ch] [rbp-13Ch]
  __int64 v134; // [rsp+78h] [rbp-130h] BYREF
  LARGE_INTEGER **v135; // [rsp+80h] [rbp-128h]
  __int64 v136; // [rsp+88h] [rbp-120h]
  int v137; // [rsp+94h] [rbp-114h]
  _DWORD *v138; // [rsp+98h] [rbp-110h]
  __int64 v139; // [rsp+A0h] [rbp-108h]
  __int64 v140; // [rsp+A8h] [rbp-100h]
  __int64 v141; // [rsp+B0h] [rbp-F8h]
  int *v142; // [rsp+B8h] [rbp-F0h]
  int v143; // [rsp+C0h] [rbp-E8h]
  __int64 v144; // [rsp+C8h] [rbp-E0h]
  __int64 v145; // [rsp+D0h] [rbp-D8h]
  __int64 v146; // [rsp+D8h] [rbp-D0h]
  __int64 *v147; // [rsp+E0h] [rbp-C8h]
  __int64 v148; // [rsp+E8h] [rbp-C0h]
  __int64 v149; // [rsp+F0h] [rbp-B8h]
  PIRP v150; // [rsp+F8h] [rbp-B0h]
  struct _KTHREAD *v151; // [rsp+100h] [rbp-A8h]
  struct _KTHREAD *v152; // [rsp+108h] [rbp-A0h]
  struct _KTHREAD *v153; // [rsp+110h] [rbp-98h]
  _DWORD v154[34]; // [rsp+120h] [rbp-88h] BYREF
  int *Context; // [rsp+1B0h] [rbp+8h]
  PIRP Irp; // [rsp+1B8h] [rbp+10h]
  int v157; // [rsp+1C0h] [rbp+18h]
  char v158; // [rsp+1C0h] [rbp+18h]
  __int64 v159; // [rsp+1C0h] [rbp+18h]
  unsigned __int8 v160; // [rsp+1C0h] [rbp+18h]
  bool v161; // [rsp+1C8h] [rbp+20h]

  Irp = (PIRP)a2;
  Context = a1;
  v3 = a1;
  v4 = 0LL;
  v5 = 0LL;
  v139 = 0LL;
  v6 = 0LL;
  v146 = 0LL;
  v134 = 0LL;
  v154[0] = 0;
  memset(&v154[2], 0, 0x48uLL);
  v127 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v149 = v7;
  v8 = *(_QWORD *)(v7 + 48);
  v145 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)&Size[1] = v9;
  if ( v9 )
  {
    v5 = *(_QWORD *)(v9 + 176);
    v139 = v5;
    v10 = *(_QWORD *)(v8 + 32);
    v136 = v10;
    v6 = *(_QWORD *)(v9 + 168);
    v146 = v6;
    v11 = *(_DWORD *)(v5 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((_DWORD)v3, -1073741202, 0, 0, 0LL);
      __debugbreak();
    }
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v136 = 0LL;
    v12 = 1;
  }
  LODWORD(v130) = v12;
  v138 = (_DWORD *)(v9 + 496);
  if ( (*(_DWORD *)(v9 + 496) & 0x1000000) != 0 )
  {
    v119 = -1073741816;
    NtfsCompleteReadRequest(v3, a2, 3221225480LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v120 = 1835584LL;
LABEL_601:
      NtfsStatusTraceAndDebugInternal(0LL, v119, v120);
    }
    return v119;
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 && v12 != 4 )
  {
    v119 = -1073741202;
    NtfsCompleteReadRequest(v3, a2, 3221226094LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v120 = 1835597LL;
      goto LABEL_601;
    }
    return v119;
  }
  v13 = (unsigned int *)(v3 + 2);
  v142 = v3 + 2;
  v126 = v3[2] & 1;
  v14 = *(_DWORD *)(a2 + 16);
  LOBYTE(v3) = (v14 & 2) != 0;
  v125 = v14 & 1;
  v161 = (*(_BYTE *)(v145 + 80) & 2) != 0;
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 && (v14 & 2) == 0 )
  {
    v119 = -1073741811;
    NtfsCompleteReadRequest(Context, a2, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v120 = 1835622LL;
      goto LABEL_601;
    }
    return v119;
  }
  v15 = *(_QWORD *)(v7 + 24);
  *(_QWORD *)v129 = v15;
  v131 = v15;
  v16 = *(unsigned int *)(v7 + 8);
  Size[0] = *(_DWORD *)(v7 + 8);
  if ( v125 && ((*(_DWORD *)(*(_QWORD *)(v6 + 88) + 348LL) - 1) & ((unsigned int)v16 | (unsigned int)v15)) != 0 )
    BYTE1(v127) = 2;
  v17 = Context;
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x80u) != 0 )
  {
    Context[3] |= 0x40u;
    Context[105] = *(_DWORD *)(v10 + 120);
  }
  v144 = v16;
  if ( 0x7FFFFFFFFFFFFFFFLL - v15 < v16 )
  {
    v119 = -1073741811;
    NtfsCompleteReadRequest(Context, Irp, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v120 = 1835683LL;
      goto LABEL_601;
    }
    return v119;
  }
  v141 = v16 + v15;
  v132 = v16;
  if ( !(_DWORD)v16 )
  {
    NtfsCompleteReadRequest(Context, Irp, 0LL);
    return 0LL;
  }
  if ( !v126
    && (v14 & 2) != 0
    && ((*(_DWORD *)(v9 + 496) & 8) != 0
     || *(_DWORD *)(v9 + 436)
     || *(_QWORD *)(v9 + 488) && *(int *)(v9 + 184) >= 0
     || (*(_DWORD *)(*((_QWORD *)Context + 13) + 8LL) & 0x40) != 0)
    || (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
  {
    v126 = 1;
    *v13 |= 1u;
  }
  v147 = (__int64 *)(v9 + 512);
  v18 = *(_QWORD *)(v9 + 512);
  if ( v18 && *(_DWORD *)(v18 + 4) == 128 )
  {
    v121 = NtfsDetermineTransactionType((_DWORD)Context, v145, v9, v10, (char)v3, (__int64)&v134, (__int64)&v127);
    v122 = v121;
    Exception = v121;
    if ( v121 < 0 )
    {
      NtfsCompleteReadRequest(Context, Irp, (unsigned int)v121);
      return v122;
    }
    v17 = Context;
    v13 = (unsigned int *)v142;
  }
  v19 = *v13 & 1;
  if ( (*v13 & 0x80000010) != 0 && *(_QWORD *)(*((_QWORD *)v17 + 21) + 32LL) )
  {
    NtfsCleanupAlignedMdlContext();
    v17 = Context;
    v13 = (unsigned int *)v142;
  }
  v20 = (LARGE_INTEGER **)(v17 + 42);
  v135 = (LARGE_INTEGER **)(v17 + 42);
  if ( *((_QWORD *)v17 + 21) )
  {
    if ( (*v13 & 0x10) != 0 )
      goto LABEL_25;
    v20 = v135;
  }
  if ( v19 && (_BYTE)v3 )
  {
    *v20 = (LARGE_INTEGER *)v154;
    *v13 = *v13 & 0x7FFFFFEF | 0x80000000;
LABEL_25:
    v21 = (void **)v135;
    v22 = *(_QWORD *)v129;
    goto LABEL_31;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v24 = (_SLIST_ENTRY *)LockArray_high;
  v25 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
  ++*(_DWORD *)(v25 + 20);
  v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
  if ( v26
    || (++*(_DWORD *)(v25 + 24),
        (v26 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v25 + 48))(
                               *(unsigned int *)(v25 + 36),
                               *(unsigned int *)(v25 + 44),
                               *(unsigned int *)(v25 + 40))) != 0LL) )
  {
    v26->Next = v24;
    v26 = (PSLIST_ENTRY)((char *)v26 + 8);
  }
  v21 = (void **)v135;
  *v135 = (LARGE_INTEGER *)v26;
  *v142 = *v142 & 0x7FFFFFEF | 0x10;
  v5 = v139;
  v9 = *(_QWORD *)&Size[1];
  v10 = v136;
  v22 = v131;
  *(_QWORD *)v129 = v131;
  LODWORD(v16) = Size[0];
LABEL_31:
  memset(*v21, 0, 0x50uLL);
  v27 = v135;
  if ( (*v142 & 0x10) != 0 )
    (*v135)->LowPart |= 1u;
  if ( (_BYTE)v3 )
    (*v27)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v27)[1], NotificationEvent, 0);
  if ( *(_QWORD *)(v5 + 8424) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v30 = (__int64 *)v135;
    (*v135)[9] = PerformanceCounter;
    v157 = 0;
    v31 = !(_BYTE)v3 && !v125;
    HIBYTE(v157) = v126 & 1 | (2 * (v31 | (2 * ((unsigned __int8)v3 & 1))));
    HIBYTE(v157) ^= (HIBYTE(v157) ^ (HIBYTE(v157) + 12)) & 0x1F;
    v28 = *v30;
    *(_DWORD *)*v30 |= v157;
  }
  v32 = (unsigned int)v130;
  if ( (_DWORD)v130 != 4 )
  {
    if ( (_BYTE)v3 )
    {
      v33 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 8 )
        v34 = v33 & 7;
      else
        v34 = v33 % NtfsNumberProcessors;
      v35 = (_QWORD *)v139;
      v28 = *(_QWORD *)(v139 + 816) + 576 * v34;
      v36 = v146;
      v9 = *(_QWORD *)&Size[1];
      v37 = v144;
      if ( (*(_DWORD *)(v146 + 4) & 0x100) != 0 )
      {
        if ( *(_QWORD *)&Size[1] == *(_QWORD *)(v139 + 64) )
        {
          ++*(_QWORD *)(v28 + 416);
          *(_QWORD *)(v28 + 424) += v37;
        }
        else
        {
          ++*(_QWORD *)(v28 + 56);
          *(_QWORD *)(v28 + 64) += v37;
        }
        v10 = v136;
        v38 = v131;
        *(_QWORD *)v129 = v131;
        if ( v9 == v35[6] )
        {
          ++*(_QWORD *)(v28 + 112);
          *(_QWORD *)(v28 + 120) += v37;
        }
        else if ( v9 == v35[4] )
        {
          ++*(_QWORD *)(v28 + 224);
          *(_QWORD *)(v28 + 232) += v37;
        }
        else if ( v9 == v35[9] )
        {
          ++*(_QWORD *)(v28 + 256);
          *(_QWORD *)(v28 + 264) += v37;
        }
        else if ( v9 == v35[24] )
        {
          ++*(_QWORD *)(v28 + 320);
          *(_QWORD *)(v28 + 328) += v37;
        }
      }
      else
      {
        v10 = v136;
        v38 = v131;
        *(_QWORD *)v129 = v131;
        if ( *(_DWORD *)(*(_QWORD *)&Size[1] + 240LL) == 128 )
        {
          ++*(_QWORD *)(v28 + 8);
          *(_QWORD *)(v28 + 16) += v37;
        }
        else
        {
          ++*(_QWORD *)(v28 + 384);
          *(_QWORD *)(v28 + 392) += v37;
        }
      }
    }
    else
    {
      v36 = v146;
      v38 = v129[0];
    }
    if ( (_BYTE)v3 || !v125 )
      *(_DWORD *)(v9 + 208) = 0;
    if ( v125 && *(_DWORD *)(v36 + 8) <= 3u )
    {
      v10 = (__int64)Context;
      if ( v10 != *(_QWORD *)(v10 + 104) )
      {
        LOWORD(v38) = 1794;
        LOWORD(v22) = 255;
        LOBYTE(v5) = v127;
LABEL_90:
        if ( (*(_DWORD *)(v9 + 184) & 0x20) != 0 )
          goto LABEL_91;
        goto LABEL_372;
      }
      LOBYTE(v3) = (_BYTE)Context;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836349LL);
      TopLevelIrp = (PIRP)NtfsRaiseStatusInternal((_DWORD)Context, -1073741808, 0, 0, 1836349LL);
    }
    else
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v150 = TopLevelIrp;
      if ( !*((_BYTE *)TopLevelIrp + 1)
        || (v28 = *((_QWORD *)TopLevelIrp + 3), v36 = *(_QWORD *)(v28 + 32), (*(_DWORD *)(v36 + 4) & 0x200) != 0) )
      {
LABEL_301:
        if ( (_BYTE)v3 )
        {
          if ( *(_QWORD *)(v9 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 0x100) != 0 )
            {
              if ( !NtfsAcquireResourceShared(v28, v9, 1u) )
                goto LABEL_361;
              LOBYTE(v5) = v127 | 8;
              LOBYTE(v127) = v127 | 8;
              goto LABEL_313;
            }
            if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
            {
              if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v86, v9, 1u) )
              {
                LOBYTE(v3) = (_BYTE)Context;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836263LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836263LL);
                goto LABEL_357;
              }
              LOBYTE(v5) = v127 | 1;
              LOBYTE(v127) = v127 | 1;
              goto LABEL_313;
            }
            if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 64LL)) )
            {
              v87 = 0LL;
              LOWORD(v38) = 1794;
              if ( *(_WORD *)v9 != 1794 )
              {
                if ( *(_QWORD *)(v9 + 16) )
                  v87 = *(_QWORD *)(v9 + 168);
                goto LABEL_310;
              }
LABEL_357:
              v87 = v9;
LABEL_310:
              if ( ExAcquireResourceSharedLite(*(PERESOURCE *)(v87 + 104), 1u) )
              {
                LOBYTE(v5) = v127 | 1;
                LOBYTE(v127) = v127 | 1;
                LOWORD(v22) = 255;
                v48 = (__int64)v138;
                goto LABEL_84;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836276LL);
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836276LL);
LABEL_361:
              LOBYTE(v3) = (_BYTE)Context;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836285LL);
              LOBYTE(v49) = NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836285LL);
              goto LABEL_364;
            }
          }
          LOBYTE(v5) = v127;
LABEL_313:
          LOWORD(v22) = 255;
          v48 = (__int64)v138;
          goto LABEL_83;
        }
        v39 = *(_BYTE *)(v9 + 444);
        if ( v39 || (v127 & 0x100) != 0 )
          v39 = 1;
        v158 = v39;
        v40 = !v125 || v39;
        v41 = v126 || v125 && !v161 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
        if ( v40 && !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 24LL)
          || v125 && *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && !*(_DWORD *)(v9 + 528)
          || *v147 && (*(_DWORD *)(*v147 + 24) & 0x1000) != 0
          || (v125 && v158 || v134) && !*(_QWORD *)(v9 + 264) )
        {
          v75 = 0LL;
          if ( *(_WORD *)v9 == 1794 )
          {
            v75 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v75 = *(_QWORD *)(v9 + 168);
          }
          v76 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v75 + 104), v41);
        }
        else
        {
          v42 = 0LL;
          if ( *(_WORD *)v9 == 1794 )
          {
            v42 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v42 = *(_QWORD *)(v9 + 168);
          }
          v43 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v42 + 104), v41);
          v44 = v43;
          v143 = v43;
          if ( !v43
            || (!v40 || *(_QWORD *)(*(_QWORD *)(v9 + 272) + 24LL))
            && (!v125 || !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) || *(_DWORD *)(v9 + 528))
            && (!*v147 || (*(_DWORD *)(*v147 + 24) & 0x1000) == 0)
            && ((!v125 || !v158) && !v134 || *(_QWORD *)(v9 + 264)) )
          {
            v45 = v127;
            goto LABEL_74;
          }
          NtfsReleasePagingResourcePriv(v43, v9);
          v76 = NtfsAcquirePagingResourceExclusive(v88, v9, v41);
        }
        v44 = v76;
        v143 = v76;
        v45 = v127 | 2;
        LOBYTE(v127) = v127 | 2;
LABEL_74:
        if ( !v44 )
        {
          LOBYTE(v3) = (_BYTE)Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836035LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836035LL);
          goto LABEL_290;
        }
        LOBYTE(v5) = v45 | 1;
        LOBYTE(v127) = v5;
        LOWORD(v22) = 255;
        v28 = *(unsigned __int16 *)(v9 + 444);
        LOWORD(v28) = (unsigned __int8)*(_WORD *)(v9 + 444);
        if ( (unsigned __int8)*(_WORD *)(v9 + 444) && (Context[3] & 0x40) != 0 )
        {
          LOBYTE(v3) = (_BYTE)Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836052LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073740677, 0, 0, 1836052LL);
        }
        else
        {
          if ( !v125
            || !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL)
            || *(_DWORD *)(v9 + 528)
            || (unsigned __int8)*(_WORD *)(v9 + 444) )
          {
            v46 = Context;
            goto LABEL_78;
          }
          if ( !*(_DWORD *)(v9 + 204) )
          {
            v83 = 1;
            goto LABEL_285;
          }
        }
        v83 = 0;
LABEL_285:
        v84 = v38;
        v46 = Context;
        Exception = NtfsCacheCoherencyFlush((_DWORD)Context, v36, v9, v84, v144, 0, v83);
        if ( Exception < 0 )
        {
          LODWORD(v3) = Exception;
          v9 = (__int64)Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836086LL);
          v47 = NtfsRaiseStatusInternal((_DWORD)Context, (_DWORD)v3, 0, 0, 1836086LL);
LABEL_345:
          if ( (*(_DWORD *)(v47 + 24) & 0x1000) != 0 )
            TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v46, v9, v125);
LABEL_79:
          if ( v10 && (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836129LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 1836129LL);
          }
          else
          {
            v48 = (__int64)v138;
            if ( (*v138 & 0x1000000) == 0 )
            {
              if ( !v125 || !*(_BYTE *)(v9 + 444) && (v127 & 0x100) == 0 )
                goto LABEL_83;
              v125 = 0;
              v28 = (__int64)v135;
              BYTE3((*v135)->QuadPart) |= 2u;
              if ( *(_QWORD *)(v9 + 264) )
                goto LABEL_293;
              goto LABEL_353;
            }
          }
          v48 = 3221225480LL;
          LOBYTE(v3) = (_BYTE)Context;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836137LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073741816, 0, 0, 1836137LL);
LABEL_353:
          NtfsLockFsRtlHeader(v46, v9);
          NtfsCreateInternalAttributeStream(v46, v9, 0LL, 0LL, 0LL, 0LL);
          NtfsUnlockFsRtlHeader(v46, v9);
LABEL_293:
          if ( (v5 & 0x80u) == 0LL )
          {
            LOWORD(v38) = 1794;
            if ( (v127 & 0x100) == 0 )
              v145 = *(_QWORD *)(v9 + 264);
LABEL_84:
            v49 = *(_DWORD *)v48;
            if ( (*(_DWORD *)v48 & 0x10000) == 0 )
            {
              if ( (v49 & 0x1000000) != 0 )
                v10 = 3221225480LL;
              else
                v10 = 0LL;
LABEL_87:
              Exception = v10;
              if ( (v49 & 0x40) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836327LL);
                Exception = -1073741533;
              }
              else if ( (int)v10 >= 0 )
              {
                v10 = (__int64)Context;
                v32 = (unsigned int)v130;
                goto LABEL_90;
              }
              LODWORD(v3) = Exception;
              v9 = (__int64)Context;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836335LL);
              NtfsRaiseStatusInternal((_DWORD)Context, (_DWORD)v3, 0, 0, 1836335LL);
LABEL_372:
              if ( (v5 & 8) == 0 )
              {
                NtfsAcquireResourceShared(v28, v9, 1u);
                LOBYTE(v5) = v5 | 0xC;
                LOBYTE(v127) = v5;
              }
              NtfsUpdateScbFromAttribute(v10, v9, 0LL);
              if ( (v5 & 4) != 0 )
              {
                if ( (_WORD)v38 == *(_WORD *)v9 )
                  v89 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                else
                  v89 = *(struct _ERESOURCE **)(v9 + 8);
                ExReleaseResourceLite(v89);
                LOBYTE(v5) = v5 & 0xF3;
                LOBYTE(v127) = v5;
              }
              v32 = (unsigned int)v130;
LABEL_91:
              if ( *(_DWORD *)(v9 + 240) == 128
                && ((v50 = v22 & *(_WORD *)(v9 + 444)) == 0 || v50 == 1 ? (v51 = 1) : (v51 = 0), !v51) )
              {
                LOBYTE(v3) = (_BYTE)Context;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836379LL);
                NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 1836379LL);
              }
              else
              {
                if ( (_DWORD)v32 != 2 || (_BYTE)v3 )
                  goto LABEL_101;
                if ( (v5 & 0x80u) != 0LL )
                {
LABEL_100:
                  v52 = *(FILE_LOCK **)(v9 + 544);
                  if ( v52 && !FsRtlCheckLockForReadAccess(v52, Irp) )
                  {
                    LODWORD(v10) = -1073741740;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v91 = 1836428LL;
LABEL_394:
                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, v91);
                      goto LABEL_220;
                    }
                    goto LABEL_220;
                  }
LABEL_101:
                  v45 = (unsigned __int8)v5 >> 7;
                  if ( (v45 || (v127 & 0x100) != 0) && !v126 )
                  {
                    v126 = 1;
                    *v142 |= 1u;
                    BYTE3((*v135)->QuadPart) |= 1u;
                  }
                  v137 = *(_DWORD *)(v9 + 144);
                  _InterlockedOr(v123, 0);
                  for ( i = v137; ; i = 1 )
                  {
                    LODWORD(v10) = i & 1;
                    if ( (_DWORD)v10 )
                    {
LABEL_290:
                      FsRtlAcquireHeaderMutex(*(_QWORD *)&Size[1] + 104LL);
                      _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
                    }
                    v54 = *(_QWORD *)&Size[1];
                    v148 = *(_QWORD *)(*(_QWORD *)&Size[1] + 40LL);
                    v140 = *(_QWORD *)(*(_QWORD *)&Size[1] + 32LL);
                    if ( v45 )
                    {
                      v54 = *(_QWORD *)(v134 + 264);
                      v140 = *(_QWORD *)(v54 + 8);
                      v148 = *(_QWORD *)(v54 + 16);
                    }
                    if ( (_DWORD)v10 )
                      break;
                    _InterlockedOr(v123, 0);
                    if ( v137 == *(_DWORD *)(v9 + 144) )
                    {
                      v9 = *(_QWORD *)&Size[1];
                      goto LABEL_110;
                    }
                    v137 = 1;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
                  v9 = *(_QWORD *)&Size[1];
                  FsRtlReleaseHeaderMutex(*(_QWORD *)&Size[1] + 104LL);
LABEL_110:
                  if ( (_BYTE)v3 )
                  {
                    if ( *(_DWORD *)(v9 + 240) == 128
                      && *(_BYTE *)(v9 + 444) != 0
                      && (*(_BYTE *)(v9 + 184) & 8) == 0
                      && !v45 )
                    {
                      v55 = -*(_DWORD *)(v9 + 436) & (unsigned __int64)(v140 + *(_DWORD *)(v9 + 436) - 1);
                      v140 = v55;
                    }
                    else
                    {
                      v55 = v140;
                    }
                    v56 = v131;
                    if ( (*(_DWORD *)(v9 + 496) & 1) != 0 )
                    {
                      v56 = *(_QWORD *)(v139 + 1960) + v131;
                      v131 = v56;
                      v57 = v56 + v132;
                      v141 = v57;
                    }
                    else
                    {
                      v57 = v141;
                    }
                    *(_QWORD *)v129 = v56;
                    v58 = (__int64)Context;
                    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                      Context[2] |= 0x800u;
                  }
                  else
                  {
                    v58 = (__int64)Context;
                    v56 = v131;
                    *(_QWORD *)v129 = v131;
                    v57 = v141;
                    v55 = v140;
                  }
                  if ( v56 >= v55 )
                  {
                    LODWORD(v10) = -1073741807;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v91 = 1836575LL;
                      goto LABEL_394;
                    }
LABEL_220:
                    Exception = v10;
                    v58 = (__int64)Context;
                    v9 = *(_QWORD *)&Size[1];
                    v59 = v131;
LABEL_198:
                    LOBYTE(v5) = v127;
                    goto LABEL_180;
                  }
                  if ( v57 > v55 )
                  {
                    v61 = *(_QWORD *)(v9 + 512);
                    if ( v61 && (*(_DWORD *)(v61 + 24) & 0x40) != 0 && (_BYTE)v3 )
                    {
                      LOBYTE(PostIrpRoutine) = 0;
                      NtfsFillIrpBuffer(
                        v58,
                        Irp,
                        (unsigned int)(v57 - v55),
                        (unsigned int)(v55 - v56),
                        (_DWORD)PostIrpRoutine);
                    }
                    v36 = v55 - v56;
                    Size[0] = v55 - v56;
                    v57 = v56 + (unsigned int)(v55 - v56);
                    v141 = v57;
                    v132 = v55 - v56;
                  }
                  else
                  {
                    v36 = Size[0];
                  }
                  v130 = v36;
                  LOBYTE(v54) = (*(_DWORD *)(v9 + 496) & 0x4000) == 0;
                  LOBYTE(v5) = v127;
                  if ( ((unsigned __int8)v54 & ((*(_BYTE *)(v9 + 184) & 8) == 0)) == 0 )
                  {
                    if ( !v125 )
                      goto LABEL_196;
                    if ( (v127 & 8) == 0 )
                    {
                      NtfsAcquireResourceShared(v54, v9, 1u);
                      LOBYTE(v5) = v5 | 0xC;
                      LOBYTE(v127) = v5;
                      v36 = v130;
                    }
                    if ( (*(_DWORD *)(v9 + 184) & 8) != 0 )
                    {
                      if ( (v5 & 0x80u) == 0LL || *(_QWORD *)(v9 + 32) >= v55 )
                      {
                        *(_QWORD *)(*(_QWORD *)(v58 + 168) + 72LL) = 6LL;
                        v59 = *(_QWORD *)v129;
                        LODWORD(v60) = v36;
                        if ( (unsigned int)v36 >= (__int64)(*(_QWORD *)(v9 + 32) - *(_QWORD *)v129) )
                          v60 = *(_QWORD *)(v9 + 32) - *(_QWORD *)v129;
                        LODWORD(PostIrpRoutine) = v60;
                        NtfsNonCachedResidentRead(v58, (int)Irp, v9, v129[0], (size_t)PostIrpRoutine);
                      }
                      else
                      {
                        v59 = *(_QWORD *)v129;
                      }
                      LODWORD(v10) = 0;
                      Exception = 0;
                      goto LABEL_180;
                    }
                    if ( (v5 & 4) != 0 )
                    {
                      if ( *(_WORD *)v9 == 1794 )
                        v62 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                      else
                        v62 = *(struct _ERESOURCE **)(v9 + 8);
                      ExReleaseResourceLite(v62);
                      LOBYTE(v5) = v5 & 0xF3;
                      LOBYTE(v127) = v5;
                    }
                  }
                  if ( v125 )
                  {
                    v63 = (unsigned __int8)v5;
                    LOBYTE(v63) = (unsigned __int8)v5 >> 7;
                    if ( (v5 & 0x80u) == 0LL && (*(_BYTE *)(v9 + 4) & 0x20) != 0 )
                    {
                      v64 = v130;
                      if ( *(_BYTE *)(v9 + 444) )
                      {
                        if ( !NtfsReserveClusters(v58, v9, *(__int64 *)v129, v130, 0) )
                        {
                          LOBYTE(v3) = (_BYTE)Context;
                          if ( (_BYTE)NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836718LL);
                          NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1836718LL);
LABEL_407:
                          if ( *(int *)(v9 + 184) >= 0 && !v126 && qword_1C0073FD0 && *(_DWORD *)(v9 + 240) == 128 )
                          {
                            v126 = 1;
                            *(_DWORD *)(v58 + 8) |= 1u;
                            *(_BYTE *)(*(_QWORD *)(v58 + 168) + 3LL) |= 1u;
                          }
LABEL_162:
                          if ( !(_BYTE)v63
                            && (*(_DWORD *)(v9 + 496) & 0x40000) == 0
                            && *(_BYTE *)(v9 + 444)
                            && *(_DWORD *)(v9 + 240) == 128 )
                          {
                            if ( (v5 & 8) == 0 )
                            {
                              NtfsAcquireResourceShared(v63, v9, 1u);
                              LOBYTE(v5) = v5 | 0xC;
                              LOBYTE(v127) = v5;
                            }
                            v63 = *(_QWORD *)(v9 + 448);
                            if ( v57 > v63 )
                            {
                              if ( v63 <= *(__int64 *)v129 )
                                goto LABEL_231;
                              v63 -= *(_QWORD *)v129;
                              v64 = v63;
                              v130 = (unsigned int)v63;
                              Size[0] = v63;
                              if ( !v126 )
                              {
                                v126 = 1;
                                *(_DWORD *)(v58 + 8) |= 1u;
                              }
                            }
                            if ( (v5 & 4) != 0 )
                            {
                              if ( *(_WORD *)v9 == 1794 )
                                v78 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                              else
                                v78 = *(struct _ERESOURCE **)(v9 + 8);
                              ExReleaseResourceLite(v78);
                              LOBYTE(v5) = v5 & 0xF3;
                              LOBYTE(v127) = v5;
                            }
                          }
                          v65 = v148;
                          v159 = v148;
                          if ( v57 <= v148 )
                            goto LABEL_166;
                          if ( (v5 & 0x80u) == 0LL && *(_BYTE *)(v9 + 444) )
                          {
                            if ( (v5 & 8) == 0 )
                            {
                              NtfsAcquireResourceShared(v63, v9, 1u);
                              LOBYTE(v5) = v5 | 0xC;
                              LOBYTE(v127) = v5;
                              v65 = v159;
                            }
                            if ( v65 < *(_QWORD *)(v9 + 448) )
                            {
                              v65 = *(_QWORD *)(v9 + 448);
                              v148 = v65;
                            }
                          }
                          if ( v57 > v65 )
                          {
                            v77 = *(_QWORD *)v129;
                            if ( *(__int64 *)v129 >= v65 )
                            {
                              if ( (v5 & 0x80u) == 0LL
                                && (_BYTE)v3
                                && (*(_BYTE *)(v9 + 4) & 0x20) != 0
                                && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000
                                && !NtfsReserveClusters(v58, v9, *(__int64 *)v129, v64, 0) )
                              {
LABEL_417:
                                LOBYTE(v3) = (_BYTE)Context;
                                if ( (_BYTE)NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836988LL);
                                NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1836988LL);
                                goto LABEL_420;
                              }
LABEL_231:
                              LOBYTE(PostIrpRoutine) = 0;
                              NtfsFillIrpBuffer(v58, Irp, v64, 0LL, (_DWORD)PostIrpRoutine);
                              *(_QWORD *)(*(_QWORD *)(v58 + 168) + 72LL) = 1LL;
                              *((_QWORD *)Irp + 7) = v64;
                              LODWORD(v10) = 0;
                              Exception = 0;
                              v59 = *(_QWORD *)v129;
                              goto LABEL_180;
                            }
                            v80 = v65 - v129[0];
                            v81 = v130;
                            if ( (unsigned int)v130 >= v80 )
                              v81 = v80;
                            v130 = v81;
                            Size[0] = v81;
                            if ( !v126 )
                            {
                              v126 = 1;
                              *(_DWORD *)(v58 + 8) |= 1u;
                            }
                            if ( (v5 & 0x80u) == 0LL
                              && (_BYTE)v3
                              && (*(_BYTE *)(v9 + 4) & 0x20) != 0
                              && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000
                              && !NtfsReserveClusters(v58, v9, v77 + (unsigned int)v81, v132 - v81, 0) )
                            {
                              if ( (_BYTE)NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836964LL);
                              NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1836964LL);
                              goto LABEL_417;
                            }
                            v64 = v130;
                          }
                          if ( (v5 & 4) == 0 )
                            goto LABEL_166;
                          if ( *(_WORD *)v9 != 1794 )
                          {
                            v82 = *(struct _ERESOURCE **)(v9 + 8);
LABEL_277:
                            ExReleaseResourceLite(v82);
                            LOBYTE(v5) = v5 & 0xF3;
                            LOBYTE(v127) = v5;
LABEL_166:
                            v36 = (unsigned __int8)v5;
                            LOBYTE(v36) = (unsigned __int8)v5 >> 7;
                            v160 = (unsigned __int8)v5 >> 7;
                            if ( (v5 & 0x80u) != 0LL )
                            {
                              v92 = *(_QWORD *)(v9 + 40);
                              if ( *(__int64 *)v129 < v92 )
                              {
                                if ( *(_QWORD *)v129 + v64 <= v92 )
                                  v66 = v64;
                                else
                                  v66 = v92 - v129[0];
                              }
                              else
                              {
                                v66 = 0;
                              }
                              v93 = *(_DWORD *)(*(_QWORD *)(v58 + 64) + 348LL);
                              if ( ((v93 - 1) & v129[0]) == 0 )
                                v66 = -v93 & (v93 + v66 - 1);
                            }
                            else
                            {
                              v66 = -*(_DWORD *)(*(_QWORD *)(v58 + 64) + 348LL) & (*(_DWORD *)(*(_QWORD *)(v58 + 64)
                                                                                             + 348LL)
                                                                                 + v64
                                                                                 - 1);
                            }
                            if ( !v66 )
                            {
LABEL_177:
                              LODWORD(v10) = *((_DWORD *)Irp + 12);
                              Exception = v10;
                              if ( (int)v10 < 0 )
                              {
                                *(_DWORD *)(v58 + 16) = v10;
                                v95 = Exception;
                                if ( (_BYTE)NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837317LL);
                                v96 = FsRtlNormalizeNtstatus(v95, -1073741591);
                                ExRaiseStatus(v96);
                              }
                              v70 = v132;
                              *((_QWORD *)Irp + 7) = v132;
                              if ( v70 <= (unsigned int)v130 )
                                goto LABEL_179;
                              LOBYTE(PostIrpRoutine) = 0;
                              NtfsFillIrpBuffer(
                                v58,
                                Irp,
                                v70 - (unsigned int)v130,
                                (unsigned int)v130,
                                (_DWORD)PostIrpRoutine);
                              v59 = *(_QWORD *)v129;
LABEL_180:
                              if ( Irp )
                              {
                                if ( (int)v10 >= 0 && (v5 & 0x80u) != 0LL && (v5 & 0x20) == 0 )
                                {
                                  TxfReadVersion(v58, (_DWORD)Irp, v145, v134, (__int64)&v131, v132, v125);
                                  LODWORD(v10) = *((_DWORD *)Irp + 12);
                                  Exception = v10;
                                  v59 = v131;
                                }
                                if ( !(_BYTE)v3 )
                                {
                                  if ( v161 )
                                  {
                                    v71 = (v10 & 0xC0000000) == 0xC0000000 ? 0LL : *((_QWORD *)Irp + 7);
                                    v72 = v149;
                                    *(_QWORD *)(*(_QWORD *)(v149 + 48) + 104LL) = v71 + v59;
                                  }
                                  else
                                  {
                                    v72 = v149;
                                  }
                                  if ( (int)v10 >= 0 )
                                    *(_DWORD *)(*(_QWORD *)(v72 + 48) + 80LL) |= 0x80000u;
                                }
                                v73 = *(_QWORD *)(v58 + 104);
                                if ( v58 != v73 && *(_BYTE *)(v58 + 24) == 3 )
                                  v73 = v58;
                                v36 = *(unsigned int *)(v73 + 16);
                                if ( (int)v36 < 0 )
                                {
                                  NtfsRaiseStatusInternal(v58, v36, 0, 0, 0LL);
                                  __debugbreak();
                                }
                                if ( (int)v10 < 0 && *(_DWORD *)(v73 + 20) )
                                {
                                  NtfsRaiseStatusInternal(v58, v10, 0, 0, 0LL);
                                  __debugbreak();
                                }
                                if ( *(_DWORD *)(v58 + 216) || *(_DWORD *)(v58 + 220) )
                                {
                                  NtfsWriteUsnJournalChanges(v58);
                                  NtfsCommitCurrentTransaction(v58);
                                  v36 = *(unsigned int *)(v73 + 16);
                                  if ( (int)v36 < 0 )
                                    NtfsRaiseStatusInternal(v58, v36, 0, 0, 0LL);
                                }
                              }
LABEL_452:
                              if ( (v5 & 0x80u) != 0LL )
                              {
                                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v134 + 16) + 44LL));
                                v9 = *(_QWORD *)&Size[1];
                                LOBYTE(v5) = v127;
                              }
                              if ( (v5 & 0x10) != 0 )
                                TxfDereferenceTxfVscb(v134);
                              if ( (v5 & 1) != 0 )
                              {
                                if ( *(_WORD *)v9 == 1794 )
                                  v97 = v9;
                                else
                                  v97 = *(_QWORD *)(v9 + 168);
                                ExReleaseResourceLite(*(PERESOURCE *)(v97 + 104));
                              }
                              if ( (v5 & 8) != 0 )
                              {
                                if ( *(_WORD *)v9 == 1794 )
                                  v115 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                                else
                                  v115 = *(struct _ERESOURCE **)(v9 + 8);
                                ExReleaseResourceLite(v115);
                              }
                              v98 = Exception;
                              v99 = (__int64)Context;
                              if ( (_BYTE)NtfsStatusDebugFlags )
                              {
                                v100 = Exception < 0;
                                if ( !Exception )
                                {
LABEL_463:
                                  v101 = !v100;
                                  v102 = Irp;
                                  if ( !Context )
                                  {
LABEL_494:
                                    if ( v102 )
                                    {
                                      v112 = *((_QWORD *)v102 + 23);
                                      v113 = *(_QWORD *)(v112 + 48);
                                      if ( v113 )
                                        v4 = *(_QWORD *)(v113 + 24);
                                      *((_DWORD *)v102 + 12) = v98;
                                      if ( v98 == -1073741670
                                        && (unsigned __int8)(*(_BYTE *)v112 - 3) <= 1u
                                        && v4
                                        && (*(_DWORD *)(*(_QWORD *)(v4 + 168) + 4LL) & 4) != 0
                                        && IoIsOperationSynchronous(v102) )
                                      {
                                        ++NtfsFailedPagingFileOps;
                                      }
                                      if ( v98 == -1073741670 && *(_BYTE *)v112 == 3 && (*((_DWORD *)v102 + 4) & 2) != 0 )
                                        ++NtfsFailedPagingReads;
                                      IofCompleteRequest(v102, 1);
                                    }
                                    return (unsigned int)v98;
                                  }
                                  if ( Irp && v98 == -1073741697 )
                                    NtfsOnDiskFull(Context);
                                  if ( Context[5] )
                                    NtfsCommitCurrentTransaction(Context);
                                  v103 = (int *)*((_QWORD *)Context + 13);
                                  if ( Context != v103 && v103[4] >= 0 && v98 < 0 && *((_BYTE *)Context + 24) != 3 )
                                  {
                                    v98 = Exception;
                                    if ( (_BYTE)NtfsStatusDebugFlags )
                                      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 1642661LL);
                                    *(_DWORD *)(*((_QWORD *)Context + 13) + 16LL) = v98;
                                    *(_DWORD *)(*((_QWORD *)Context + 13) + 4LL) |= 0x8000000u;
                                    v102 = Irp;
                                    v99 = (__int64)Context;
                                  }
                                  v104 = *(void **)(v99 + 384);
                                  if ( v104 )
                                  {
                                    v105 = v98 < 0;
                                    if ( !v98 )
                                    {
LABEL_474:
                                      if ( !v105
                                        && (unsigned __int8)(*(_BYTE *)(v99 + 24) - 3) <= 1u
                                        && (*(_DWORD *)(v99 + 8) & 0x80000010) != 0 )
                                      {
                                        if ( v102 )
                                        {
                                          v106 = *(_QWORD *)(v99 + 64);
                                          if ( *(_QWORD *)(v106 + 8424) )
                                          {
                                            v107 = *(_QWORD *)(v99 + 168);
                                            if ( *(__int64 *)(v107 + 72) > 9 )
                                              NtfsTelemetryCollectPerfData(v106, v102, v107);
                                          }
                                        }
                                      }
                                      v108 = v101 != 0;
                                      if ( *(_QWORD *)(v99 + 376) )
                                      {
                                        LOBYTE(v36) = v101 == 0;
                                        TxfProcessCancelList(v99, v36);
                                      }
                                      v109 = *(void **)(v99 + 384);
                                      if ( v109 && !v101 )
                                      {
                                        TxfRestoreIsoSnapshots(v109);
                                        *(_QWORD *)(v99 + 384) = 0LL;
                                      }
                                      v110 = (_QWORD *)(v99 + 400);
                                      if ( *(_QWORD *)(v99 + 400) && (_QWORD *)*v110 != v110 )
                                        TxfProcessTxfFcbCleanupListInternal(v99, !v108, Irp != 0LL, 0LL);
                                      if ( !v108 || Irp )
                                      {
                                        if ( Irp && *v110 && (_QWORD *)*v110 != v110 )
                                        {
                                          LOBYTE(v32) = 1;
                                          TxfProcessTxfFcbCleanupListInternal(v99, 0LL, 1LL, v32);
                                        }
                                        v111 = *(void **)(v99 + 384);
                                        if ( v111 )
                                        {
                                          TxfCleanupIsoSnapshots(v111);
                                          *(_QWORD *)(v99 + 384) = 0LL;
                                        }
                                        if ( *(_QWORD *)(v99 + 360) )
                                        {
                                          LOBYTE(v36) = 1;
                                          TxfDereferenceTransaction(v99 + 360, v36);
                                        }
                                      }
                                      NtfsCleanupIrpContext(v99, 1LL);
                                      goto LABEL_494;
                                    }
                                    TxfRestoreIsoSnapshots(v104);
                                    *(_QWORD *)(v99 + 384) = 0LL;
                                  }
                                  v105 = v98 < 0;
                                  goto LABEL_474;
                                }
                                NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
                              }
                              v100 = v98 < 0;
                              goto LABEL_463;
                            }
                            if ( (*(_DWORD *)(v139 + 8180) & 1) != 0 )
                            {
                              if ( IoGetIoPriorityHint(Irp) > IoPriorityLow )
                              {
                                if ( (v94 = *(_DWORD *)(v9 + 240), v94 == 128) && !*(_WORD *)(v9 + 248) || v94 == 160 )
                                {
                                  if ( ((*(_DWORD *)(v146 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                    NtfsHeatLogIo(Irp, v146);
                                }
                              }
                              v36 = v160;
                            }
                            if ( v126 )
                              goto LABEL_171;
                            LOBYTE(v32) = (*(_DWORD *)(v9 + 496) & 0x400000) != 0;
                            if ( (_BYTE)v3 )
                            {
                              if ( (v5 & 1) != 0 )
                              {
                                *(_QWORD *)(*(_QWORD *)(v58 + 168) + 40LL) = *(_QWORD *)(v9 + 16);
                                CurrentThread = KeGetCurrentThread();
                                v151 = CurrentThread;
                              }
                              else
                              {
                                if ( (v5 & 8) != 0 )
                                {
                                  NtfsSetIoContextAsync(v58, *(_QWORD *)(v9 + 8), v132, v32);
                                  v36 = v160;
LABEL_171:
                                  v67 = *(_QWORD *)v129;
                                  v68 = v130;
LABEL_172:
                                  if ( (v127 & 0x200) == 0 || *(_BYTE *)(v9 + 444) )
                                  {
                                    if ( *(_BYTE *)(v9 + 444) )
                                      v66 = v68;
                                    v69 = NtfsNonCachedIo(v58, Irp, v9, v67, v66, 0);
                                  }
                                  else
                                  {
                                    if ( (*(_DWORD *)(v58 + 12) & 0x40) != 0 )
                                    {
                                      LODWORD(v10) = -1073741811;
                                      if ( !(_BYTE)NtfsStatusDebugFlags )
                                        goto LABEL_220;
                                      v91 = 1837192LL;
                                      goto LABEL_394;
                                    }
                                    if ( !(_BYTE)v36 || v66 > v132 )
                                      v66 = v68;
                                    v69 = NtfsNonCachedNonAlignedIo(v58, (int)Irp, v9, v66);
                                  }
                                  Exception = v69;
                                  if ( v69 == 259 )
                                  {
                                    LOBYTE(v5) = v5 & 0xF6;
                                    LOBYTE(v127) = v5;
                                    *(_QWORD *)(v58 + 168) = 0LL;
                                    Irp = 0LL;
                                    goto LABEL_452;
                                  }
                                  goto LABEL_177;
                                }
                                *(_QWORD *)(*(_QWORD *)(v58 + 168) + 40LL) = 0LL;
                                CurrentThread = KeGetCurrentThread();
                                v152 = CurrentThread;
                              }
                            }
                            else
                            {
                              *(_QWORD *)(*(_QWORD *)(v58 + 168) + 40LL) = *(_QWORD *)(v9 + 16);
                              CurrentThread = KeGetCurrentThread();
                              v153 = CurrentThread;
                            }
                            *(_QWORD *)(*(_QWORD *)(v58 + 168) + 48LL) = CurrentThread;
                            *(_DWORD *)(*(_QWORD *)(v58 + 168) + 56LL) = v132;
                            *(_QWORD *)(*(_QWORD *)(v58 + 168) + 64LL) = 0LL;
                            **(_DWORD **)(v58 + 168) |= 4u;
                            if ( (_BYTE)v32 )
                              **(_DWORD **)(v58 + 168) |= 0x20u;
                            v58 = (__int64)Context;
                            v9 = *(_QWORD *)&Size[1];
                            LOBYTE(v5) = v127;
                            v67 = v131;
                            *(_QWORD *)v129 = v131;
                            v68 = Size[0];
                            v130 = Size[0];
                            goto LABEL_172;
                          }
LABEL_420:
                          v82 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                          goto LABEL_277;
                        }
                        v63 = (unsigned __int8)v5 >> 7;
                      }
                    }
                    else
                    {
                      v64 = v130;
                    }
                    if ( !*(_QWORD *)(v9 + 488) )
                      goto LABEL_162;
                    goto LABEL_407;
                  }
LABEL_196:
                  v59 = *(_QWORD *)v129;
                  LODWORD(v10) = NtfsCachedRead(v58, v145, Irp, v9, *(_QWORD *)v129, v130, &v127, v134);
                  Exception = v10;
                  if ( (_DWORD)v10 == 259 )
                  {
                    Irp = 0LL;
                    v58 = 0LL;
                    Context = 0LL;
                  }
                  goto LABEL_198;
                }
                LODWORD(v10) = FsRtlCheckOplock((POPLOCK)(v9 + 88), Irp, (PVOID)v10, NtfsOplockComplete, NtfsPrePostIrp);
                Exception = v10;
                if ( !(_DWORD)v10 )
                {
                  if ( !*(_BYTE *)(v9 + 5) )
                  {
                    v36 = *(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x4000005;
                    if ( (_DWORD)v36 == 1 && *(_WORD *)v9 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
                    {
                      if ( *(_DWORD *)(v9 + 436)
                        || (v90 = *(_QWORD *)(v9 + 544)) != 0 && *(_BYTE *)(v90 + 16)
                        || (v36 = *(_QWORD *)(v9 + 176),
                            (*(_DWORD *)(v36 + 4) & 0x2000000) != 0 || (*v138 & 0x4000000) != 0)
                        || *v147
                        || *(_QWORD *)(v36 + 40) )
                      {
                        v79 = 2;
                      }
                      else
                      {
                        v79 = 1;
                      }
                    }
                    else
                    {
                      v79 = 0;
                    }
                    *(_BYTE *)(v9 + 5) = v79;
                  }
                  goto LABEL_100;
                }
              }
              Irp = 0LL;
              v58 = 0LL;
              Context = 0LL;
LABEL_179:
              v59 = *(_QWORD *)v129;
              goto LABEL_180;
            }
LABEL_364:
            v10 = 3221226094LL;
            goto LABEL_87;
          }
LABEL_83:
          LOWORD(v38) = 1794;
          goto LABEL_84;
        }
LABEL_78:
        v47 = *v147;
        if ( !*v147 )
          goto LABEL_79;
        goto LABEL_345;
      }
    }
    *(_BYTE *)TopLevelIrp = 0;
    goto LABEL_301;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x100) == 0 )
  {
    v116 = *(_QWORD *)(v9 + 32);
    if ( v116 <= v22 )
    {
      v119 = -1073741807;
      NtfsCompleteReadRequest(Context, Irp, 3221225489LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v120 = 1835821LL;
        goto LABEL_601;
      }
      return v119;
    }
    if ( v116 < v141 )
      LODWORD(v16) = v116 - v22;
  }
  if ( !v126 )
    NtfsSetIoContextAsync(Context, 0LL, (unsigned int)v16, 0LL);
  v117 = NtfsVolumeDasdIo((_DWORD)Context, (_DWORD)Irp, v9, v10, v22, v16);
  v118 = v117;
  if ( v161 && !(_BYTE)v3 && v117 >= 0 )
    *(_QWORD *)(*(_QWORD *)(v149 + 48) + 104LL) = v22 + *((_QWORD *)Irp + 7);
  if ( v126 )
    NtfsCompleteReadRequest(Context, Irp, (unsigned int)v117);
  return v118;
}
