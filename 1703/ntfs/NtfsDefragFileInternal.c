/*
 * XREFs of NtfsDefragFileInternal @ 0x1C009B254
 * Callers:
 *     NtfsDefragFile @ 0x1C009B008 (NtfsDefragFile.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0004F60 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000F58C (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsWaitOnIo @ 0x1C001A8DC (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C001A924 (NtfsSingleAsync.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C001BCAC (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C001CD74 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C009CD0C (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009CE1C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsPushIndexRoot @ 0x1C009D474 (NtfsPushIndexRoot.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00DF6E0 (NtfsCommitDelayedAllocation.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v9; // r13
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  LONGLONG v18; // rax
  __int64 v19; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // r15
  NTSTATUS v24; // eax
  char v25; // di
  int v26; // eax
  __int64 v27; // r8
  char v28; // di
  int v29; // eax
  unsigned __int64 v30; // r12
  PVOID v31; // rbx
  struct _MDL *v32; // rax
  struct _MDL *v33; // rbx
  __int64 v34; // r8
  LONGLONG v35; // rcx
  int Clusters; // r12d
  __int64 v37; // rbx
  __int64 v38; // r8
  char v39; // r15
  char v40; // bl
  __int64 v41; // r8
  char v42; // di
  int v43; // ecx
  __int64 v44; // r9
  int v45; // eax
  __int64 v46; // rcx
  BOOLEAN v47; // r8
  int v48; // eax
  int v49; // edx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  char v53; // r10
  ULONG v54; // ecx
  LONGLONG v55; // rcx
  LONGLONG v56; // rbx
  __int64 v57; // r8
  LONGLONG v58; // rdx
  __int64 v59; // rbx
  __int64 v60; // rax
  LONGLONG v61; // rbx
  char v62; // al
  char v63; // cl
  __int64 v64; // rdx
  __int64 v65; // rbx
  LONGLONG v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  int v70; // eax
  __int64 v71; // r8
  __int64 v72; // r8
  LONGLONG v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rcx
  _QWORD *v76; // rdx
  _QWORD *v77; // rax
  __int64 v78; // r8
  __int64 v79; // r8
  __int64 v80; // r8
  LONGLONG v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rcx
  ULONG v84; // eax
  unsigned int v85; // edx
  bool v86; // zf
  __int64 v87; // r15
  __int64 v88; // r8
  PVOID v89; // rbx
  LONGLONG v91; // rcx
  __int64 v92; // [rsp+30h] [rbp-278h]
  void *v93; // [rsp+40h] [rbp-268h]
  char v94; // [rsp+60h] [rbp-248h]
  char v95; // [rsp+61h] [rbp-247h]
  bool v96[7]; // [rsp+69h] [rbp-23Fh] BYREF
  PVOID P; // [rsp+70h] [rbp-238h] BYREF
  PMDL Mdl; // [rsp+78h] [rbp-230h] BYREF
  __int64 v99; // [rsp+80h] [rbp-228h]
  LONGLONG v100; // [rsp+88h] [rbp-220h]
  int v101; // [rsp+90h] [rbp-218h]
  ULONG v102; // [rsp+94h] [rbp-214h] BYREF
  unsigned int v103; // [rsp+98h] [rbp-210h]
  int v104; // [rsp+9Ch] [rbp-20Ch]
  __int64 v105; // [rsp+A0h] [rbp-208h]
  LONGLONG v106[2]; // [rsp+A8h] [rbp-200h] BYREF
  LONGLONG v107; // [rsp+B8h] [rbp-1F0h] BYREF
  __int64 v108; // [rsp+C0h] [rbp-1E8h] BYREF
  __int64 v109; // [rsp+C8h] [rbp-1E0h]
  __int64 v110; // [rsp+D0h] [rbp-1D8h]
  __int64 v111; // [rsp+D8h] [rbp-1D0h]
  __int64 v112; // [rsp+E0h] [rbp-1C8h]
  __int64 v113; // [rsp+E8h] [rbp-1C0h]
  __int64 v114; // [rsp+F0h] [rbp-1B8h]
  PVOID v115; // [rsp+F8h] [rbp-1B0h]
  __int64 MftRecord; // [rsp+100h] [rbp-1A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+108h] [rbp-1A0h] BYREF
  int v118; // [rsp+118h] [rbp-190h] BYREF
  __int64 v119; // [rsp+120h] [rbp-188h]
  __int64 v120; // [rsp+128h] [rbp-180h]
  __int64 v121; // [rsp+130h] [rbp-178h]
  _QWORD v122[12]; // [rsp+140h] [rbp-168h] BYREF
  _DWORD v123[20]; // [rsp+1A0h] [rbp-108h] BYREF
  _BYTE v124[56]; // [rsp+1F0h] [rbp-B8h] BYREF
  _DWORD v125[2]; // [rsp+228h] [rbp-80h] BYREF
  __int64 v126; // [rsp+230h] [rbp-78h]
  __int64 v127; // [rsp+238h] [rbp-70h]
  _QWORD v128[4]; // [rsp+240h] [rbp-68h] BYREF

  v5 = a4;
  v113 = a4;
  v105 = a2;
  v110 = a1;
  v114 = a2;
  v106[1] = a3;
  v99 = a5;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v111 = v9;
  Mdl = 0LL;
  P = 0LL;
  v123[0] = 0;
  memset(&v123[2], 0, 0x48uLL);
  v118 = 0;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v109 = 0LL;
  v115 = 0LL;
  v94 = 0;
  v10 = 9;
  if ( !v5 )
    v10 = 1;
  v95 = v10;
  memset(v122, 0, 0x58uLL);
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    Clusters = 0;
LABEL_250:
    v10 = v95;
    v28 = v94;
    goto LABEL_288;
  }
  v13 = (unsigned int)v12;
  v100 = *(unsigned int *)(a5 + 24);
  v14 = *(_QWORD *)(a5 + 16);
  v15 = *(_QWORD *)(v9 + 288);
  if ( v14 + v12 > v15 )
  {
    v13 = v15 - v14;
    v100 = v15 - v14;
  }
  if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
  {
    v16 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480);
    v112 = v16;
    v17 = *(_QWORD *)(a5 + 8);
    if ( v17 >= v16 )
    {
      v13 = 0LL;
      v100 = 0LL;
    }
    else
    {
      v18 = v16 - v17;
      if ( v13 < v18 )
        v18 = v13;
      v13 = v18;
      v100 = v18;
    }
  }
  if ( v13 > 0 )
  {
    v125[0] = 2;
    v125[1] = 1;
    v19 = *(_QWORD *)(a3 + 176);
    v126 = v14 << *(_BYTE *)(v19 + 480);
    v127 = v13 << *(_BYTE *)(v19 + 480);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v115 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v21 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v21 - 72) = 14;
    MftRecord = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v21 - 24) = *(_QWORD *)(MftRecord + 48);
    v22 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v22 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v22 - 8) = PoolWithTag;
    *(_BYTE *)(v22 - 69) = 0;
    *(_BYTE *)(v22 - 69) = 64;
    *(_BYTE *)(v22 - 69) = -64;
    *(_BYTE *)(v22 - 69) = -32;
    v109 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = v125;
    v23 = v10 | 4;
    *(_DWORD *)(v21 - 64) = 0;
    *(_DWORD *)(v21 - 56) = 24;
    *(_DWORD *)(v21 - 48) = 5685324;
    *(_QWORD *)(v21 - 40) = 0LL;
    v24 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 216LL),
            a2,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            v106);
    if ( v24 >= 0 )
      v24 = v106[0];
    if ( v24 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 24) = v109;
    v10 = v23 & 0xFB;
    v95 = v10;
    v5 = v113;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
  {
    v10 &= ~8u;
    v95 = v10;
    LOBYTE(v14) = 1;
    NtfsAcquireExclusiveVcb(a1, v9, v14);
    v25 = 32;
    v94 = 32;
    v26 = *(_DWORD *)(v9 + 4);
    v11 = 1LL;
    if ( (v26 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_249;
      v79 = 804517LL;
LABEL_248:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v79);
LABEL_249:
      Clusters = -1073741202;
      goto LABEL_250;
    }
    if ( (v26 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_256:
        Clusters = -1073741431;
        goto LABEL_250;
      }
      v80 = 804527LL;
LABEL_255:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v80);
      goto LABEL_256;
    }
  }
  else
  {
    v25 = 0;
  }
  if ( *(_DWORD *)(a3 + 240) != 160 && *(_QWORD *)(a3 + 16) || (v10 &= ~8u, v95 = v10, *(_QWORD *)(a3 + 16)) )
  {
    if ( (v10 & 8) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingResourceShared(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
      v25 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
      v25 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v28 = v25 | 4;
  v94 = v28;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v5 && (*(_DWORD *)(v5 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 804578LL);
    Clusters = -1073741790;
    goto LABEL_250;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v10 &= ~8u;
    v95 = v10;
  }
  if ( (v28 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v5 + 8) & 0x100) == 0) )
  {
    v81 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v81 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v81 + 104));
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v82);
    NtfsAcquirePagingResourceExclusive(v83, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v28 = v28 & 0xE3 | 0xC;
    v94 = v28;
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v95 = v10;
    }
  }
  if ( (v10 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v113 + 8) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v113 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 432);
      v10 = v95;
      v28 = v94;
    }
    if ( (v28 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v28 = v28 & 0xE7 | 0x10;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v27);
    v28 &= ~4u;
    v94 = v28;
  }
  v29 = *(_DWORD *)(a3 + 496);
  v11 = 0x10000LL;
  if ( (v29 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_249;
    v79 = 804675LL;
    goto LABEL_248;
  }
  if ( (v29 & 0x4000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_256;
    v80 = 804685LL;
    goto LABEL_255;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v122) )
      goto LABEL_287;
    NtfsUpdateScbFromAttribute(a1, a3, v122[0]);
  }
  if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 672) )
    {
      NtfsCleanupAttributeContext(v11, v122);
      memset(v122, 0, 0x58uLL);
      LODWORD(v93) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 168),
                               (PCUNICODE_STRING)(a3 + 248),
                               0LL,
                               0,
                               0LL,
                               (size_t)v93,
                               (__int64)v122) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          804753,
          0,
          *(_QWORD *)(a3 + 168) + 8LL,
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4791LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 804753LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 804753LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v11, v122);
  v11 = (unsigned int)*(char *)(v9 + 480);
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(a5 + 8) << *(_BYTE *)(v9 + 480) )
  {
    v30 = (unsigned __int64)*(unsigned int *)(a5 + 24) << *(_BYTE *)(v9 + 480);
    if ( v30 > 0x100000 )
      LODWORD(v30) = 0x100000;
    v102 = v30;
    v31 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v30, 0x4446744Eu);
    P = v31;
    if ( v31 )
    {
      v32 = IoAllocateMdl(v31, v30, 0, 0, 0LL);
      v33 = v32;
      Mdl = v32;
      if ( v32 )
      {
        MmBuildMdlForNonPagedPool(v32);
        MmMdlPageContentsState(v33, 1LL);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
    }
    if ( !P )
    {
      v10 |= 2u;
      v95 = v10;
      v84 = *(_DWORD *)(v9 + 348);
      if ( v84 < 0x10000 )
        v84 = 0x10000;
      v102 = v84;
    }
    NtfsInitializeIoContext(a1, (__int64)v123, 0);
    v101 = 10;
    if ( (v28 & 0x18) != 0 )
    {
      v35 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v35 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 104));
      v28 &= 0xE7u;
      v94 = v28;
    }
    if ( (v28 & 4) != 0 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v34);
      v28 &= ~4u;
      v94 = v28;
    }
    if ( (v28 & 0x20) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
      v28 &= ~0x20u;
      v94 = v28;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v10 = v95;
      v28 = v94;
    }
    Clusters = 0;
    while ( 1 )
    {
      if ( Clusters )
        goto LABEL_288;
      v37 = v99;
      if ( !*(_DWORD *)(v99 + 24) )
        goto LABEL_288;
      NtfsPurgeFileRecordCache(a1);
      if ( v28 < 0 )
      {
        v39 = v10 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v9, 18);
        v40 = 0;
        LOBYTE(v41) = 1;
        NtfsAcquireSharedVcb(a1, v9, v41);
        v42 = v28 & 0x5F | 0x20;
        v43 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
        if ( (v43 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 804962LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 804962LL);
        }
        if ( (v43 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 804971LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 804971LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1128), 1u);
        *(_BYTE *)(v9 + 1345) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v9 + 1336) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v9 + 5432));
          v40 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v9 + 1128));
        if ( v40 )
          KeWaitForSingleObject((PVOID)(v9 + 5432), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 160));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_2a0690864e8b36e3041011c63f01a049_Traceguids,
            v9);
        }
        LOBYTE(v44) = 1;
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, v44);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v124);
        v10 = v39 | 0x20;
        v95 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_2a0690864e8b36e3041011c63f01a049_Traceguids,
            v9);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1128), 1u);
        *(_BYTE *)(v9 + 1345) = 0;
        ExReleaseResourceLite((PERESOURCE)(v9 + 1128));
        NtfsReleaseCheckpointSynchronization(a1, v9, 18);
        v96[0] = (v42 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v124, v96);
        if ( v96[0] )
          ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
        v28 = v42 & 0xDF;
        v94 = v28;
        v37 = v99;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v10 &= ~8u;
        v95 = v10;
        LOBYTE(v38) = 1;
        NtfsAcquireExclusiveVcb(a1, v9, v38);
        v28 |= 0x20u;
        v94 = v28;
        v45 = *(_DWORD *)(v9 + 4);
        if ( (v45 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v71 = 805075LL;
            goto LABEL_167;
          }
LABEL_168:
          Clusters = -1073741202;
          goto LABEL_170;
        }
        if ( (v45 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v72 = 805085LL;
            goto LABEL_173;
          }
LABEL_174:
          Clusters = -1073741431;
          goto LABEL_170;
        }
      }
      v46 = *(unsigned int *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( (unsigned int)v46 <= 1 || (_DWORD)v46 == 6 )
      {
        v10 &= ~8u;
        v95 = v10;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2336), 1u);
        NtfsAcquireAllFiles(a1, v9, 7LL);
        v28 |= 3u;
        v94 = v28;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2336), 1u);
            v28 |= 2u;
            v94 = v28;
            v10 &= ~8u;
            v95 = v10;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v47 = *(_BYTE *)(a1 + 8) & 1;
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquirePagingResourceShared(v46, a3, v47);
              v28 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(v46, a3, v47);
              v28 |= 8u;
            }
            v94 = v28;
          }
          else
          {
            v10 &= ~8u;
            v95 = v10;
          }
          if ( (v10 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v28 |= 4u;
            v94 = v28;
          }
          LOBYTE(v46) = ((*(_DWORD *)(a3 + 496) & 0x400000) != 0) & ~((unsigned __int8)v28 >> 1);
          if ( !(_BYTE)v46 )
            break;
          if ( (v28 & 4) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v38);
            v28 &= ~4u;
            v94 = v28;
          }
          if ( (v28 & 0x18) != 0 )
          {
            v73 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v73 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v73 + 104));
            v28 &= 0xE7u;
            v94 = v28;
          }
        }
        v48 = *(_DWORD *)(a3 + 496);
        if ( (v48 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v71 = 805224LL;
LABEL_167:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v71);
          }
          goto LABEL_168;
        }
        if ( (v48 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v72 = 805234LL;
LABEL_173:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v72);
          }
          goto LABEL_174;
        }
      }
      if ( (v28 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 572LL) <= 1u )
      {
        MftRecord = NtfsAllocateMftRecord(a1);
        NtfsDeallocateMftRecord(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v49 = *(_DWORD *)(a3 + 496);
      if ( (v49 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 805269LL);
        Clusters = -1073741533;
        goto LABEL_170;
      }
      if ( *(_QWORD *)(v37 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480) )
      {
        v70 = 0;
        goto LABEL_150;
      }
      if ( (v49 & 2) == 0 || !v113 || (*(_DWORD *)(v113 + 4) & 0x8000000) != 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 805305LL);
            NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 805305LL);
          }
        }
        if ( (v10 & 8) != 0 )
        {
          NtfsAcquireRange(
            a1,
            a3,
            *(_QWORD *)(v37 + 8) << *(_BYTE *)(v9 + 480),
            (unsigned __int64)*(unsigned int *)(v37 + 24) << *(_BYTE *)(v9 + 480),
            0,
            (__int64)&v118);
          v10 |= 0x10u;
          v95 = v10;
        }
        if ( !NtfsLookupAllocation(a1, a3, *(_QWORD *)(v37 + 8), &v107, &v108) )
        {
          v68 = v108;
          *(_QWORD *)(v37 + 8) += v108;
          v69 = *(unsigned int *)(v37 + 24);
          if ( v68 > v69 )
          {
            *(_DWORD *)(v37 + 24) = 0;
            goto LABEL_201;
          }
          v70 = v69 - v68;
LABEL_150:
          *(_DWORD *)(v37 + 24) = v70;
          goto LABEL_201;
        }
        v50 = v108;
        while ( 2 )
        {
          v51 = *(unsigned int *)(v37 + 24);
          if ( !(_DWORD)v51 || v50 <= 0 )
            goto LABEL_201;
          v52 = v50;
          if ( v51 < v50 )
            v52 = *(unsigned int *)(v37 + 24);
          v53 = *(_BYTE *)(v9 + 480);
          v54 = v102;
          if ( v102 >= (unsigned __int64)(v52 << v53) )
          {
            if ( v51 < v50 )
              v50 = *(unsigned int *)(v37 + 24);
            v54 = v50 << v53;
          }
          v106[0] = (__int64)v54 >> v53;
          v100 = v106[0];
          v112 = v37 + 16;
          v55 = v106[0] + *(_QWORD *)(v37 + 16);
          if ( v55 > *(_QWORD *)(v9 + 288) || v55 > *(_QWORD *)(v9 + 5472) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 805356LL);
            NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 805356LL);
          }
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
          v92 = *(_QWORD *)(v37 + 8);
          v56 = v106[0];
          Clusters = NtfsPreAllocateClusters(a1, v9, *(_QWORD *)(v99 + 16), v106[0], 0LL, (v10 & 8) != 0, v92, a3);
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), v57);
          v28 &= ~0x40u;
          v94 = v28;
          if ( Clusters < 0 )
          {
            if ( Clusters != -1073741267 || !v101 )
            {
              if ( Clusters == -1073741267 )
                Clusters = -1073741791;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, Clusters, 805399LL);
              NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 805399LL);
            }
            --v101;
            v28 |= 0x80u;
            v94 = v28;
            Clusters = 0;
            goto LABEL_201;
          }
          v58 = v56;
          if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
          {
LABEL_128:
            v61 = (unsigned int)((_DWORD)v56 << *(_DWORD *)(v9 + 480));
          }
          else
          {
            v59 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480);
            v60 = *(_QWORD *)(v99 + 8);
            if ( v60 < v59 )
            {
              v56 = v59 - v60;
              if ( v58 < v56 )
                LODWORD(v56) = v58;
              goto LABEL_128;
            }
            v61 = 0LL;
          }
          v100 = v61;
          if ( (_DWORD)v61 )
          {
            v62 = v10 & 1;
            if ( (v10 & 1) != 0 )
            {
              v63 = *(_BYTE *)(v9 + 480);
              v128[0] = v107 << v63;
              v128[1] = *(_QWORD *)v112 << v63;
              v128[2] = (unsigned int)v61;
              v128[3] = 0LL;
              Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v9 + 216), 508004LL, 0LL, v128, 32, 0LL, 0, 0LL);
              v62 = v10 & 1;
            }
            if ( !v62 || Clusters < 0 )
            {
              Clusters = 0;
              v10 &= ~1u;
              v95 = v10;
              if ( (v10 & 2) != 0 )
                NtfsCreateMdlAndBuffer(
                  a1,
                  1LL,
                  (((unsigned __int8)~v28 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) != 0) + 1,
                  (POOL_TYPE)516,
                  &v102,
                  &Mdl,
                  &P);
              v64 = v105;
              *(_QWORD *)(v105 + 8) = Mdl;
              NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, 0, v107 << *(_BYTE *)(v9 + 480), v61, v64, 3, 0, 4);
              NtfsWaitOnIo(a1);
              v65 = v105;
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v105 + 48));
              *(_QWORD *)(v65 + 56) = 0LL;
              NtfsSingleAsync(
                a1,
                *(_QWORD *)(v9 + 216),
                v9,
                a3,
                0,
                *(_QWORD *)(v99 + 16) << *(_BYTE *)(v9 + 480),
                v100,
                v65,
                4,
                0,
                4);
              NtfsWaitOnIo(a1);
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v65 + 48));
              *(_QWORD *)(v65 + 56) = 0LL;
              if ( (v10 & 2) != 0 )
              {
                NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
                P = 0LL;
                Mdl = 0LL;
              }
              *(_QWORD *)(v65 + 8) = 0LL;
            }
          }
          LfsSetDefragLsn(*(_QWORD *)(v9 + 224));
          if ( (v10 & 8) != 0 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsCommitDelayedAllocation(a1, 0);
            v66 = v106[0];
          }
          else
          {
            v66 = v106[0];
            NtfsReallocateRange(a1, a3, *(_QWORD *)(v99 + 8), *(_QWORD *)(v99 + 8), v106[0], v112, 1, 0);
          }
          NtfsCheckpointCurrentTransaction(a1);
          ++NtfsTrackDefragActivity;
          *(_QWORD *)v112 += v66;
          v67 = v99;
          *(_QWORD *)(v99 + 8) += v66;
          *(_DWORD *)(v67 + 24) -= v66;
          v50 = v108 - v66;
          v108 -= v66;
          v107 += v66;
          v37 = v67;
          continue;
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 805292LL);
      Clusters = -1073741790;
LABEL_170:
      v10 = v95;
      v28 = v94;
LABEL_201:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v28 & 0x40) != 0 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), v74);
      if ( P && (v10 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
        *(_QWORD *)(v105 + 8) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        NtfsReleaseRangeInternal(&v118);
        v10 &= ~0x10u;
        v95 = v10;
      }
      if ( (v28 & 8) != 0 || (v28 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          v85 = 0;
          v103 = 0;
          while ( v85 < 2 )
          {
            v11 = *(_QWORD *)(a1 + 8LL * v85 + 40);
            if ( !v11 || v11 == *(_QWORD *)(a3 + 168) )
            {
              v11 = *(_QWORD *)(a3 + 168);
              *(_QWORD *)(a1 + 8LL * v85 + 40) = v11;
              break;
            }
            v103 = ++v85;
          }
        }
        else
        {
          v75 = *(_QWORD *)(a3 + 168);
          if ( *(_WORD *)v75 != 1794 )
            v75 = *(_QWORD *)(v75 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v75 + 104));
          if ( a1 )
          {
            v11 = 0LL;
            v104 = 0;
            while ( (unsigned int)v11 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) = 0LL;
              v11 = (unsigned int)(v11 + 1);
              v104 = v11;
            }
          }
        }
        v28 &= 0xE7u;
        v94 = v28;
      }
      if ( (v28 & 4) != 0 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v74);
        v28 &= ~4u;
        v94 = v28;
      }
      if ( (v28 & 1) != 0 )
      {
        v76 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 72LL);
        if ( !*v76 )
        {
          v77 = (_QWORD *)(a1 + 112);
          v78 = *(_QWORD *)(a1 + 112);
          if ( *(_QWORD *)(v78 + 8) != a1 + 112 )
            __fastfail(3u);
          *v76 = v78;
          v76[1] = v77;
          *(_QWORD *)(v78 + 8) = v76;
          *v77 = v76;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 96LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v9, 6LL);
        v28 &= ~1u;
        v94 = v28;
      }
      if ( (v28 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2336));
        v28 &= ~2u;
        v94 = v28;
      }
      if ( (v28 & 0x20) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
        v28 &= ~0x20u;
        v94 = v28;
      }
    }
  }
LABEL_287:
  Clusters = 0;
LABEL_288:
  v86 = (v10 & 4) == 0;
  v87 = v105;
  if ( !v86 )
    *(_QWORD *)(v105 + 24) = v109;
  NtfsCleanupAttributeContext(v11, v122);
  NtfsFreeIoContext(a1);
  v89 = P;
  if ( P )
  {
    *(_QWORD *)(v87 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v89, 0);
  }
  if ( (v28 & 8) != 0 || (v28 & 0x10) != 0 )
  {
    v91 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v91 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v91 + 104));
  }
  if ( (v28 & 4) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v88);
  if ( (v28 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
  if ( v115 )
    ExFreePoolWithTag(v115, 0);
  return (unsigned int)Clusters;
}
