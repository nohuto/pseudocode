/*
 * XREFs of NtfsDefragFileInternal @ 0x1C0094230
 * Callers:
 *     NtfsDefragFile @ 0x1C0094000 (NtfsDefragFile.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001040 (LfsSetDefragLsn.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003E3C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004E84 (NtfsCreateMdlAndBuffer.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008620 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000E0B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     NtfsSingleAsync @ 0x1C001A344 (NtfsSingleAsync.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireRange @ 0x1C001F26C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0020488 (NtfsWaitOnIo.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0095B28 (NtfsCommitDelayedAllocation.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0095D70 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0095E7C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreAllocateClusters @ 0x1C00E6D84 (NtfsPreAllocateClusters.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPushIndexRoot @ 0x1C01A8454 (NtfsPushIndexRoot.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int Clusters; // r12d
  __int64 v9; // r13
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // di
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  char v26; // r15
  int v27; // eax
  char v28; // di
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  unsigned __int64 v34; // rax
  PVOID v35; // rbx
  __int64 v36; // r9
  struct _MDL *v37; // rax
  struct _MDL *v38; // rbx
  ULONG v39; // eax
  __int64 v40; // rbx
  __int64 v41; // r8
  char v42; // r15
  char v43; // bl
  __int64 v44; // r8
  char v45; // di
  int v46; // ecx
  __int64 v47; // r9
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rcx
  BOOLEAN v52; // r8
  int v53; // eax
  int v54; // r8d
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdx
  char v59; // r10
  ULONG v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rbx
  char v64; // r8
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 v68; // rbx
  char v69; // al
  unsigned __int16 v70; // ax
  __int64 v71; // rdx
  __int64 v72; // rbx
  __int64 v73; // rbx
  __int64 v74; // rax
  LONGLONG v75; // rcx
  LONGLONG v76; // rax
  unsigned int v77; // edx
  _QWORD *v78; // rdx
  _QWORD *v79; // rax
  __int64 v80; // r8
  bool v81; // zf
  __int64 v82; // r15
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // rcx
  PVOID v87; // rbx
  size_t v89; // [rsp+40h] [rbp-268h]
  char v90; // [rsp+60h] [rbp-248h]
  char v91; // [rsp+61h] [rbp-247h]
  int v92; // [rsp+64h] [rbp-244h]
  bool v93[7]; // [rsp+69h] [rbp-23Fh] BYREF
  PVOID P; // [rsp+70h] [rbp-238h] BYREF
  PMDL Mdl; // [rsp+78h] [rbp-230h] BYREF
  __int64 v96; // [rsp+80h] [rbp-228h]
  int v97[2]; // [rsp+88h] [rbp-220h]
  __int64 v98; // [rsp+90h] [rbp-218h]
  int v99; // [rsp+98h] [rbp-210h]
  ULONG v100; // [rsp+9Ch] [rbp-20Ch] BYREF
  unsigned int v101; // [rsp+A0h] [rbp-208h]
  int v102; // [rsp+A4h] [rbp-204h]
  __int64 v103; // [rsp+A8h] [rbp-200h] BYREF
  __int64 v104; // [rsp+B0h] [rbp-1F8h]
  __int64 v105; // [rsp+B8h] [rbp-1F0h]
  ULONG Length[2]; // [rsp+C0h] [rbp-1E8h]
  LONGLONG v107; // [rsp+C8h] [rbp-1E0h] BYREF
  LONGLONG v108; // [rsp+D0h] [rbp-1D8h] BYREF
  __int64 v109; // [rsp+D8h] [rbp-1D0h]
  __int64 v110; // [rsp+E0h] [rbp-1C8h]
  __int64 v111; // [rsp+E8h] [rbp-1C0h]
  __int64 v112; // [rsp+F0h] [rbp-1B8h]
  PVOID v113; // [rsp+F8h] [rbp-1B0h]
  __int64 MftRecord; // [rsp+100h] [rbp-1A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+108h] [rbp-1A0h] BYREF
  int v116; // [rsp+118h] [rbp-190h] BYREF
  __int64 v117; // [rsp+120h] [rbp-188h]
  __int64 v118; // [rsp+128h] [rbp-180h]
  __int64 v119; // [rsp+130h] [rbp-178h]
  __int64 v120[12]; // [rsp+140h] [rbp-168h] BYREF
  _DWORD v121[20]; // [rsp+1A0h] [rbp-108h] BYREF
  _BYTE v122[56]; // [rsp+1F0h] [rbp-B8h] BYREF
  _DWORD v123[2]; // [rsp+228h] [rbp-80h] BYREF
  __int64 v124; // [rsp+230h] [rbp-78h]
  __int64 v125; // [rsp+238h] [rbp-70h]
  _QWORD v126[4]; // [rsp+240h] [rbp-68h] BYREF

  v104 = a4;
  *(_QWORD *)v97 = a2;
  v110 = a1;
  v112 = a2;
  v105 = a3;
  v96 = a5;
  Clusters = 0;
  v92 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v111 = v9;
  Mdl = 0LL;
  P = 0LL;
  v121[0] = 0;
  memset(&v121[2], 0, 0x48uLL);
  v116 = 0;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v109 = 0LL;
  v113 = 0LL;
  v90 = 0;
  v10 = 9;
  if ( !a4 )
    v10 = 1;
  v91 = v10;
  memset(v120, 0, 0x58uLL);
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    Clusters = 0;
LABEL_5:
    v10 = v91;
    v13 = v90;
    goto LABEL_283;
  }
  v14 = *(unsigned int *)(a5 + 24);
  v98 = v14;
  v15 = *(_QWORD *)(a5 + 16);
  v16 = *(_QWORD *)(v9 + 288);
  if ( v15 + v12 > v16 )
  {
    v14 = v16 - v15;
    v98 = v16 - v15;
  }
  if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(a3 + 496) & 0x20) == 0 && *(_BYTE *)(a3 + 444) )
    v17 = *(_QWORD *)(a3 + 448) + *(unsigned int *)(v9 + 472);
  else
    v17 = *(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472);
  v18 = v17 >> *(_BYTE *)(v9 + 480);
  *(_QWORD *)Length = v18;
  v19 = *(_QWORD *)(a5 + 8);
  if ( v19 >= v18 )
  {
    v20 = 0LL;
  }
  else
  {
    v20 = v18 - v19;
    if ( v14 < v20 )
      v20 = v14;
  }
  v98 = v20;
  if ( v20 > 0 )
  {
    v123[0] = 2;
    v123[1] = 1;
    v21 = *(_QWORD *)(a3 + 176);
    v124 = v15 << *(_BYTE *)(v21 + 480);
    v125 = v20 << *(_BYTE *)(v21 + 480);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v113 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v23 = *(_QWORD *)v97;
    v24 = *(_QWORD *)(*(_QWORD *)v97 + 184LL);
    *(_BYTE *)(v24 - 72) = 14;
    MftRecord = *(_QWORD *)(v23 + 184);
    *(_QWORD *)(v24 - 24) = *(_QWORD *)(MftRecord + 48);
    v25 = *(_QWORD *)(v23 + 184);
    *(_QWORD *)(v25 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v25 - 8) = PoolWithTag;
    *(_BYTE *)(v25 - 69) = 0;
    *(_BYTE *)(v25 - 69) = 64;
    *(_BYTE *)(v25 - 69) = -64;
    *(_BYTE *)(v25 - 69) = -32;
    v109 = *(_QWORD *)(v23 + 24);
    *(_QWORD *)(v23 + 24) = v123;
    v26 = v10 | 4;
    *(_DWORD *)(v24 - 64) = 0;
    *(_DWORD *)(v24 - 56) = 24;
    *(_DWORD *)(v24 - 48) = 5685324;
    *(_QWORD *)(v24 - 40) = 0LL;
    v27 = NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)(a3 + 176) + 216LL),
            v23,
            *(_QWORD *)(a3 + 176),
            (_QWORD *)a3,
            0LL,
            &v103);
    if ( v27 >= 0 )
      v27 = v103;
    if ( v27 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(v23 + 24) = v109;
    v10 = v26 & 0xFB;
    v91 = v10;
    Clusters = 0;
    v92 = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
  {
    v10 &= ~8u;
    v91 = v10;
    LOBYTE(v14) = 1;
    NtfsAcquireExclusiveVcb(a1, v9, v14);
    v28 = 32;
    v90 = 32;
    v29 = *(_DWORD *)(v9 + 4);
    v11 = 1LL;
    if ( (v29 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_29:
        Clusters = -1073741202;
        goto LABEL_5;
      }
      v30 = 804571LL;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v30);
      goto LABEL_29;
    }
    if ( (v29 & 0x20) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_34:
        Clusters = -1073741431;
        goto LABEL_5;
      }
      v31 = 804581LL;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v31);
      goto LABEL_34;
    }
  }
  else
  {
    v28 = 0;
  }
  if ( *(_DWORD *)(a3 + 240) != 160 && *(_QWORD *)(a3 + 16) || (v10 &= ~8u, v91 = v10, *(_QWORD *)(a3 + 16)) )
  {
    if ( (v10 & 8) != 0 && (*(_DWORD *)(v104 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingResourceShared(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
      v28 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
      v28 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v13 = v28 | 4;
  v90 = v13;
  v11 = v104;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v104 && (*(_DWORD *)(v104 + 4) & 0x8000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 804632LL);
    Clusters = -1073741790;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v10 &= ~8u;
    v91 = v10;
  }
  if ( (v13 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v104 + 8) & 0x100) == 0) )
  {
    NtfsReleasePagingResourcePriv(v104, a3);
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    NtfsAcquirePagingResourceExclusive(v32, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v13 = v13 & 0xE3 | 0xC;
    v90 = v13;
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v91 = v10;
    }
  }
  if ( (v10 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v104 + 8) & 0x100) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v104 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 432);
      Clusters = 0;
      v10 = v91;
      v13 = v90;
    }
    if ( (v13 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v13 = v13 & 0xE7 | 0x10;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    v13 &= ~4u;
    v90 = v13;
  }
  v33 = *(_DWORD *)(a3 + 496);
  v11 = 0x10000LL;
  if ( (v33 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_29;
    v30 = 804729LL;
    goto LABEL_28;
  }
  if ( (v33 & 0x4000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v31 = 804739LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    LODWORD(v89) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (int)a3 + 248,
                             0LL,
                             0,
                             0LL,
                             v89,
                             (__int64)v120) )
      goto LABEL_282;
    NtfsUpdateScbFromAttribute(a1);
  }
  if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 672) )
    {
      NtfsCleanupAttributeContext(v11, v120);
      memset(v120, 0, 0x58uLL);
      LODWORD(v89) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 168),
                               (int)a3 + 248,
                               0LL,
                               0,
                               0LL,
                               v89,
                               (__int64)v120) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          804807,
          0,
          *(_QWORD *)(a3 + 168) + 8LL,
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C47C7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 804807LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 804807LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v11, v120);
  v11 = (unsigned int)*(char *)(v9 + 480);
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(v96 + 8) << *(_BYTE *)(v9 + 480) )
  {
    v34 = (unsigned __int64)*(unsigned int *)(v96 + 24) << *(_BYTE *)(v9 + 480);
    if ( v34 > 0x100000 )
      v34 = 0x100000LL;
    *(_QWORD *)Length = v34;
    v100 = v34;
    v35 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v34, 0x4446744Eu);
    P = v35;
    if ( v35 )
    {
      v37 = IoAllocateMdl(v35, Length[0], 0, 0, 0LL);
      v38 = v37;
      Mdl = v37;
      if ( v37 )
      {
        MmBuildMdlForNonPagedPool(v37);
        MmMdlPageContentsState(v38, 1LL);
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
      v91 = v10;
      v39 = *(_DWORD *)(v9 + 348);
      if ( v39 < 0x10000 )
        v39 = 0x10000;
      v100 = v39;
    }
    NtfsInitializeIoContext(a1, (__int64)v121, 0LL, v36);
    v99 = 10;
    if ( (v13 & 0x18) != 0 )
    {
      NtfsReleasePagingResourcePriv(v11, a3);
      v13 &= 0xE7u;
      v90 = v13;
    }
    if ( (v13 & 4) != 0 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v13 &= ~4u;
      v90 = v13;
    }
    if ( (v13 & 0x20) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
      v13 &= ~0x20u;
      v90 = v13;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      Clusters = 0;
      v10 = v91;
      v13 = v90;
    }
    while ( 1 )
    {
      if ( Clusters )
        goto LABEL_283;
      v40 = v96;
      if ( !*(_DWORD *)(v96 + 24) )
        goto LABEL_283;
      NtfsPurgeFileRecordCache(a1);
      if ( v13 < 0 )
      {
        v42 = v10 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v9, 18);
        v43 = 0;
        LOBYTE(v44) = 1;
        NtfsAcquireSharedVcb(a1, v9, v44);
        v45 = v13 & 0x5F | 0x20;
        v46 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
        if ( (v46 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 805016LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 805016LL);
        }
        if ( (v46 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 805025LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 805025LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1080), 1u);
        *(_BYTE *)(v9 + 1297) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v9 + 1288) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v9 + 5384));
          v43 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v9 + 1080));
        if ( v43 )
          KeWaitForSingleObject((PVOID)(v9 + 5384), Executive, 0, 0, 0LL);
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
            (__int64)&WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids,
            v9);
        }
        LOBYTE(v47) = 1;
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, v47);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v122);
        v10 = v42 | 0x20;
        v91 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids,
            v9);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1080), 1u);
        *(_BYTE *)(v9 + 1297) = 0;
        ExReleaseResourceLite((PERESOURCE)(v9 + 1080));
        NtfsReleaseCheckpointSynchronization(a1, v9, 18);
        v93[0] = (v45 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v122, v93);
        if ( v93[0] )
          ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
        v13 = v45 & 0xDF;
        v90 = v13;
        v40 = v96;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v10 &= ~8u;
        v91 = v10;
        LOBYTE(v41) = 1;
        NtfsAcquireExclusiveVcb(a1, v9, v41);
        v13 |= 0x20u;
        v90 = v13;
        v48 = *(_DWORD *)(v9 + 4);
        if ( (v48 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v49 = 805129LL;
            goto LABEL_133;
          }
          goto LABEL_134;
        }
        if ( (v48 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v50 = 805139LL;
            goto LABEL_139;
          }
          goto LABEL_140;
        }
      }
      v51 = *(unsigned int *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( (unsigned int)v51 <= 1 || (_DWORD)v51 == 6 )
      {
        v10 &= ~8u;
        v91 = v10;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2288), 1u);
        NtfsAcquireAllFiles(a1, v9, 7LL);
        v13 |= 3u;
        v90 = v13;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2288), 1u);
            v13 |= 2u;
            v90 = v13;
            v10 &= ~8u;
            v91 = v10;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v52 = *(_BYTE *)(a1 + 8) & 1;
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquirePagingResourceShared(v51, a3, v52);
              v13 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(v51, a3, v52);
              v13 |= 8u;
            }
            v90 = v13;
          }
          else
          {
            v10 &= ~8u;
            v91 = v10;
          }
          if ( (v10 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v13 |= 4u;
            v90 = v13;
          }
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) == 0 || (v13 & 2) != 0 )
            break;
          if ( (v13 & 4) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
            v13 &= ~4u;
            v90 = v13;
          }
          if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
          {
            NtfsReleasePagingResourcePriv(v51, a3);
            v13 &= 0xE7u;
            v90 = v13;
          }
        }
        v53 = *(_DWORD *)(a3 + 496);
        if ( (v53 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v49 = 805278LL;
LABEL_133:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v49);
          }
LABEL_134:
          Clusters = -1073741202;
LABEL_135:
          v92 = Clusters;
          v10 = v91;
          v13 = v90;
          goto LABEL_243;
        }
        if ( (v53 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v50 = 805288LL;
LABEL_139:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v50);
          }
LABEL_140:
          Clusters = -1073741431;
          goto LABEL_135;
        }
      }
      if ( (v13 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 572LL) <= 1u )
      {
        MftRecord = NtfsAllocateMftRecord(a1);
        NtfsDeallocateMftRecord(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v54 = *(_DWORD *)(a3 + 496);
      if ( (v54 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 805323LL);
        Clusters = -1073741533;
        goto LABEL_135;
      }
      if ( *(_QWORD *)(v40 + 8) > (__int64)(*(unsigned int *)(v9 + 472) + *(_QWORD *)(a3 + 24)) >> *(_BYTE *)(v9 + 480) )
        break;
      if ( (v54 & 2) != 0 && v104 && (*(_DWORD *)(v104 + 4) & 0x8000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 805346LL);
        Clusters = -1073741790;
        goto LABEL_135;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 805359LL);
          NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 805359LL);
        }
      }
      if ( (v10 & 8) != 0 )
      {
        NtfsAcquireRange(
          a1,
          a3,
          *(_QWORD *)(v40 + 8) << *(_BYTE *)(v9 + 480),
          (unsigned __int64)*(unsigned int *)(v40 + 24) << *(_BYTE *)(v9 + 480),
          0,
          (__int64)&v116);
        v10 |= 0x10u;
        v91 = v10;
      }
      if ( !NtfsLookupAllocation(a1, a3, *(_QWORD *)(v40 + 8), &v107, &v108) )
      {
        v75 = v108;
        *(_QWORD *)(v40 + 8) += v108;
        v76 = *(unsigned int *)(v40 + 24);
        if ( v75 > v76 )
        {
          *(_DWORD *)(v40 + 24) = 0;
          goto LABEL_243;
        }
        v55 = v76 - v75;
        goto LABEL_242;
      }
      v56 = v108;
      while ( 1 )
      {
        v57 = *(unsigned int *)(v40 + 24);
        if ( !(_DWORD)v57 || v56 <= 0 )
          break;
        v58 = v56;
        if ( v57 < v56 )
          v58 = *(unsigned int *)(v40 + 24);
        v59 = *(_BYTE *)(v9 + 480);
        v60 = v100;
        if ( v100 >= (unsigned __int64)(v58 << v59) )
        {
          if ( v57 < v56 )
            v56 = *(unsigned int *)(v40 + 24);
          v60 = v56 << v59;
        }
        v103 = (__int64)v60 >> v59;
        v98 = v40 + 16;
        v61 = *(_QWORD *)(v40 + 16) + v103;
        if ( v61 > *(_QWORD *)(v9 + 288) || v61 > *(_QWORD *)(v9 + 5424) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000021, 805410LL);
          NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 805410LL);
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 72), 0);
        Clusters = NtfsPreAllocateClusters(
                     a1,
                     v9,
                     *(_QWORD *)(v96 + 16),
                     v103,
                     0LL,
                     (v10 & 8) != 0,
                     *(_QWORD *)(v40 + 8),
                     a3);
        v92 = Clusters;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
        v13 &= ~0x40u;
        v90 = v13;
        if ( Clusters < 0 )
        {
          if ( Clusters != -1073741267 || !v99 )
          {
            if ( Clusters == -1073741267 )
              Clusters = -1073741791;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Clusters, 805453LL);
            NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 805453LL);
          }
          --v99;
          v13 |= 0x80u;
          v90 = v13;
          Clusters = 0;
          v92 = 0;
          break;
        }
        v62 = v103;
        if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(a3 + 496) & 0x20) == 0 && *(_BYTE *)(a3 + 444) )
          v63 = *(_QWORD *)(a3 + 448);
        else
          v63 = *(_QWORD *)(a3 + 40);
        v64 = *(_BYTE *)(v9 + 480);
        v65 = (*(unsigned int *)(v9 + 472) + v63) >> v64;
        v66 = *(_QWORD *)(v96 + 8);
        if ( v66 < v65 )
        {
          v67 = v65 - v66;
          if ( v103 < v67 )
            LODWORD(v67) = v103;
          v68 = (unsigned int)((_DWORD)v67 << *(_DWORD *)(v9 + 480));
          *(_QWORD *)Length = v68;
          v69 = v10 & 1;
          if ( (v10 & 1) != 0 )
          {
            v126[0] = v107 << v64;
            v126[1] = *(_QWORD *)v98 << v64;
            v126[2] = (unsigned int)v68;
            v126[3] = 0LL;
            Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v9 + 216), 508004LL, 0LL, v126, 32, 0LL, 0, 0LL);
            v92 = Clusters;
            v69 = v10 & 1;
          }
          if ( !v69 || Clusters < 0 )
          {
            Clusters = 0;
            v92 = 0;
            v10 &= ~1u;
            v91 = v10;
            if ( (v10 & 2) != 0 )
            {
              if ( (*(_DWORD *)(a3 + 496) & 8) != 0 || (v70 = 2, (v13 & 1) != 0) )
                v70 = 1;
              NtfsCreateMdlAndBuffer(a1, v62, v70, (POOL_TYPE)516, &v100, &Mdl, &P);
            }
            v71 = *(_QWORD *)v97;
            *(_QWORD *)(*(_QWORD *)v97 + 8LL) = Mdl;
            NtfsSingleAsync(a1, *(_QWORD *)(v9 + 216), v9, a3, 0, v107 << *(_BYTE *)(v9 + 480), v68, v71, 3, 0, 4);
            NtfsWaitOnIo(a1);
            v72 = *(_QWORD *)v97;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(*(_QWORD *)v97 + 48LL));
            *(_QWORD *)(v72 + 56) = 0LL;
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(v9 + 216),
              v9,
              a3,
              0,
              *(_QWORD *)(v96 + 16) << *(_BYTE *)(v9 + 480),
              Length[0],
              v72,
              4,
              0,
              4);
            NtfsWaitOnIo(a1);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v72 + 48));
            *(_QWORD *)(v72 + 56) = 0LL;
            if ( (v10 & 2) != 0 )
            {
              NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
              P = 0LL;
              Mdl = 0LL;
            }
            *(_QWORD *)(v72 + 8) = 0LL;
          }
        }
        LfsSetDefragLsn(*(_QWORD *)(v9 + 224));
        if ( (v10 & 8) != 0 )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsCommitDelayedAllocation(a1, 0LL);
          v73 = v103;
        }
        else
        {
          v73 = v103;
          NtfsReallocateRange(a1, a3, *(_QWORD *)(v96 + 8), *(_QWORD *)(v96 + 8), v103, v98, 1, 0);
        }
        NtfsCheckpointCurrentTransaction(a1);
        ++NtfsTrackDefragActivity;
        *(_QWORD *)v98 += v73;
        v74 = v96;
        *(_QWORD *)(v96 + 8) += v73;
        *(_DWORD *)(v74 + 24) -= v73;
        v56 = v108 - v73;
        v108 -= v73;
        v107 += v73;
        v40 = v74;
      }
LABEL_243:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v13 & 0x40) != 0 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
      if ( P && (v10 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
        *(_QWORD *)(*(_QWORD *)v97 + 8LL) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        NtfsReleaseRangeInternal(&v116);
        v10 &= ~0x10u;
        v91 = v10;
      }
      if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          v77 = 0;
          v101 = 0;
          while ( v77 < 2 )
          {
            v11 = *(_QWORD *)(a1 + 8LL * v77 + 40);
            if ( !v11 || v11 == *(_QWORD *)(a3 + 168) )
            {
              v11 = *(_QWORD *)(a3 + 168);
              *(_QWORD *)(a1 + 8LL * v77 + 40) = v11;
              break;
            }
            v101 = ++v77;
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(v11, *(_QWORD *)(a3 + 168));
          if ( a1 )
          {
            v11 = 0LL;
            v102 = 0;
            while ( (unsigned int)v11 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) = 0LL;
              v11 = (unsigned int)(v11 + 1);
              v102 = v11;
            }
          }
        }
        v13 &= 0xE7u;
        v90 = v13;
      }
      if ( (v13 & 4) != 0 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
        v13 &= ~4u;
        v90 = v13;
      }
      if ( (v13 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFED, 805921LL);
        v78 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 72LL);
        if ( !*v78 )
        {
          v79 = (_QWORD *)(a1 + 112);
          v80 = *(_QWORD *)(a1 + 112);
          if ( *(_QWORD *)(v80 + 8) != a1 + 112 )
            __fastfail(3u);
          *v78 = v80;
          v78[1] = v79;
          *(_QWORD *)(v80 + 8) = v78;
          *v79 = v78;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 96LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v9, 6LL);
        v13 = v90 & 0xFE;
        v90 &= ~1u;
        Clusters = v92;
        v10 = v91;
      }
      if ( (v13 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2288));
        v13 &= ~2u;
        v90 = v13;
      }
      if ( (v13 & 0x20) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
        v13 &= ~0x20u;
        v90 = v13;
      }
    }
    v55 = 0;
LABEL_242:
    *(_DWORD *)(v40 + 24) = v55;
    goto LABEL_243;
  }
LABEL_282:
  Clusters = 0;
LABEL_283:
  v81 = (v10 & 4) == 0;
  v82 = *(_QWORD *)v97;
  if ( !v81 )
    *(_QWORD *)(*(_QWORD *)v97 + 24LL) = v109;
  NtfsCleanupAttributeContext(v11, v120);
  NtfsFreeIoContext(a1, v83, v84, v85);
  v87 = P;
  if ( P )
  {
    *(_QWORD *)(v82 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v87, 0);
  }
  if ( (v13 & 8) != 0 || (v13 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv(v86, a3);
  if ( (v13 & 4) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  if ( (v13 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2184));
  if ( v113 )
    ExFreePoolWithTag(v113, 0);
  return (unsigned int)Clusters;
}
