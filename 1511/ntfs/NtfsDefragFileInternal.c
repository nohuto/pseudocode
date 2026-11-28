/*
 * XREFs of NtfsDefragFileInternal @ 0x1C00A10DC
 * Callers:
 *     NtfsDefragFile @ 0x1C0104C9C (NtfsDefragFile.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000338C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00042F4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsInitializeIoContext @ 0x1C000452C (NtfsInitializeIoContext.c)
 *     LfsSetDefragLsn @ 0x1C0005174 (LfsSetDefragLsn.c)
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000DC00 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00124E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0017CC0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0018184 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     NtfsReleaseRangeInternal @ 0x1C001DA6C (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001DC10 (NtfsAcquireRange.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00A0AF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ADACC (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00FE3BC (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00FE540 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPushIndexRoot @ 0x1C01AC67C (NtfsPushIndexRoot.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  NTSTATUS Clusters; // r12d
  __int64 v9; // r13
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // di
  int v14; // eax
  char v15; // di
  int v16; // eax
  unsigned __int64 v17; // rax
  PVOID v18; // rbx
  struct _MDL *v19; // rax
  struct _MDL *v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // r8d
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // r10
  ULONG v31; // ecx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rbx
  char v36; // r8
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rbx
  char v43; // al
  __int64 v44; // rdx
  __int64 v45; // rbx
  BOOLEAN v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  char v50; // r15
  char v51; // bl
  __int64 v52; // r8
  char v53; // di
  int v54; // ecx
  __int64 v55; // r9
  int v56; // r8d
  int v57; // r8d
  int v58; // eax
  _QWORD *v59; // r8
  __int64 v60; // r9
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v68; // rdx
  __int64 v69; // rax
  char v70; // r15
  NTSTATUS v71; // eax
  int v72; // r8d
  int v73; // r8d
  __int64 v74; // rcx
  ULONG v75; // eax
  unsigned int v76; // edx
  _QWORD *v77; // rdx
  __int64 v78; // r8
  bool v79; // zf
  __int64 v80; // r15
  __int64 v81; // rcx
  PVOID v82; // rbx
  __int64 v84; // [rsp+28h] [rbp-260h]
  __int64 v85; // [rsp+28h] [rbp-260h]
  __int64 v86; // [rsp+30h] [rbp-258h]
  char v87[8]; // [rsp+38h] [rbp-250h]
  char v88[8]; // [rsp+38h] [rbp-250h]
  void *v89; // [rsp+40h] [rbp-248h]
  void *v90; // [rsp+40h] [rbp-248h]
  char v91; // [rsp+50h] [rbp-238h]
  char v92; // [rsp+51h] [rbp-237h]
  bool v93[7]; // [rsp+59h] [rbp-22Fh] BYREF
  PVOID P; // [rsp+60h] [rbp-228h] BYREF
  PMDL Mdl; // [rsp+68h] [rbp-220h] BYREF
  __int64 v96; // [rsp+70h] [rbp-218h]
  _QWORD *v97; // [rsp+78h] [rbp-210h]
  __int64 v98; // [rsp+80h] [rbp-208h]
  ULONG v99; // [rsp+88h] [rbp-200h] BYREF
  unsigned int v100; // [rsp+8Ch] [rbp-1FCh]
  int v101; // [rsp+90h] [rbp-1F8h]
  int v102; // [rsp+94h] [rbp-1F4h]
  __int64 v103; // [rsp+98h] [rbp-1F0h] BYREF
  __int64 v104; // [rsp+A0h] [rbp-1E8h]
  ULONG Length[2]; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 v106; // [rsp+B0h] [rbp-1D8h]
  __int64 v107; // [rsp+B8h] [rbp-1D0h]
  __int64 v108; // [rsp+C0h] [rbp-1C8h]
  LONGLONG v109; // [rsp+C8h] [rbp-1C0h] BYREF
  __int64 v110; // [rsp+D0h] [rbp-1B8h]
  __int64 v111; // [rsp+D8h] [rbp-1B0h]
  PVOID v112; // [rsp+E0h] [rbp-1A8h]
  __int64 MftRecord; // [rsp+E8h] [rbp-1A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+F0h] [rbp-198h] BYREF
  int v115; // [rsp+100h] [rbp-188h] BYREF
  __int64 v116; // [rsp+108h] [rbp-180h]
  __int64 v117; // [rsp+110h] [rbp-178h]
  __int64 v118; // [rsp+118h] [rbp-170h]
  _QWORD v119[12]; // [rsp+120h] [rbp-168h] BYREF
  _DWORD v120[20]; // [rsp+180h] [rbp-108h] BYREF
  _BYTE v121[56]; // [rsp+1D0h] [rbp-B8h] BYREF
  _DWORD v122[2]; // [rsp+208h] [rbp-80h] BYREF
  __int64 v123; // [rsp+210h] [rbp-78h]
  __int64 v124; // [rsp+218h] [rbp-70h]
  _QWORD v125[4]; // [rsp+220h] [rbp-68h] BYREF

  v104 = a4;
  v98 = a2;
  v107 = a1;
  v111 = a2;
  v106 = a3;
  v96 = a5;
  Clusters = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v108 = v9;
  Mdl = 0LL;
  P = 0LL;
  v120[0] = 0;
  memset(&v120[2], 0, 0x48uLL);
  v115 = 0;
  v116 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v110 = 0LL;
  v112 = 0LL;
  v91 = 0;
  v10 = 9;
  if ( !v104 )
    v10 = 1;
  v92 = v10;
  memset(v119, 0, 0x58uLL);
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    Clusters = 0;
LABEL_243:
    v10 = v92;
    v15 = v91;
    goto LABEL_281;
  }
  v59 = (_QWORD *)*(unsigned int *)(a5 + 24);
  v97 = v59;
  v60 = *(_QWORD *)(a5 + 16);
  v61 = *(_QWORD *)(v9 + 280);
  if ( v60 + v12 > v61 )
  {
    v59 = (_QWORD *)(v61 - v60);
    v97 = (_QWORD *)(v61 - v60);
  }
  if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(a3 + 496) & 0x20) == 0 && *(_BYTE *)(a3 + 444) )
    v62 = *(_QWORD *)(a3 + 448) + *(unsigned int *)(v9 + 464);
  else
    v62 = *(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 464);
  v63 = v62 >> *(_BYTE *)(v9 + 472);
  v64 = *(_QWORD *)(a5 + 8);
  if ( v64 >= v63 )
  {
    v65 = 0LL;
  }
  else
  {
    v65 = v63 - v64;
    if ( (__int64)v59 < v65 )
      v65 = (__int64)v59;
  }
  v97 = (_QWORD *)v65;
  if ( v65 > 0 )
  {
    v122[0] = 2;
    v122[1] = 1;
    v66 = *(_QWORD *)(a3 + 176);
    v123 = v60 << *(_BYTE *)(v66 + 472);
    v124 = v65 << *(_BYTE *)(v66 + 472);
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    v112 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    v68 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v68 - 72) = 14;
    *(_QWORD *)(v68 - 24) = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v69 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v69 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v69 - 8) = PoolWithTag;
    *(_BYTE *)(v69 - 69) = 0;
    *(_BYTE *)(v69 - 69) = 64;
    *(_BYTE *)(v69 - 69) = -64;
    *(_BYTE *)(v69 - 69) = -32;
    v110 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = v122;
    v70 = v10 | 4;
    *(_DWORD *)(v68 - 64) = 0;
    *(_DWORD *)(v68 - 56) = 24;
    *(_DWORD *)(v68 - 48) = 5685324;
    *(_QWORD *)(v68 - 40) = 0LL;
    v71 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 208LL), a2, 0LL, &v103);
    if ( v71 >= 0 )
      v71 = v103;
    if ( v71 == 259 )
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 24) = v110;
    v10 = v70 & 0xFB;
    v92 = v10;
    Clusters = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
  {
    v10 &= ~8u;
    v92 = v10;
    LOBYTE(v59) = 1;
    NtfsAcquireExclusiveVcb(a1, v9, v59);
    v13 = 32;
    v91 = 32;
    v14 = *(_DWORD *)(v9 + 4);
    v11 = 1LL;
    if ( (v14 & 1) == 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_242;
      v72 = 804051;
LABEL_241:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v72);
LABEL_242:
      Clusters = -1073741202;
      goto LABEL_243;
    }
    if ( (v14 & 0x20) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_249:
        Clusters = -1073741431;
        goto LABEL_243;
      }
      v73 = 804061;
LABEL_248:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, v73);
      goto LABEL_249;
    }
  }
  else
  {
    v13 = 0;
  }
  if ( *(_DWORD *)(a3 + 240) != 160 && *(_QWORD *)(a3 + 16) || (v10 &= ~8u, v92 = v10, *(_QWORD *)(a3 + 16)) )
  {
    if ( (v10 & 8) != 0 && (*(_DWORD *)(v104 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingResourceShared(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
      v13 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
      v13 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v15 = v13 | 4;
  v91 = v15;
  v11 = v104;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v104 && (*(_DWORD *)(v104 + 4) & 0x8000000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 804112);
    Clusters = -1073741790;
    goto LABEL_243;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v10 &= ~8u;
    v92 = v10;
  }
  if ( (v15 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v104 + 8) & 0x100) == 0) )
  {
    NtfsReleasePagingResourcePriv(v104, a3);
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    NtfsAcquirePagingResourceExclusive(v74, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v15 = v15 & 0xE3 | 0xC;
    v91 = v15;
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v92 = v10;
    }
  }
  if ( (v10 & 8) != 0 )
  {
    v58 = *(_DWORD *)(v104 + 8);
    if ( (v58 & 0x100) == 0 )
    {
      *(_DWORD *)(v104 + 8) = v58 | 0x100;
      ++*(_DWORD *)(a3 + 432);
    }
    if ( (v15 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v15 = v15 & 0xE7 | 0x10;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    v15 &= ~4u;
    v91 = v15;
  }
  v16 = *(_DWORD *)(a3 + 496);
  v11 = 0x10000LL;
  if ( (v16 & 0x10000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_242;
    v72 = 804209;
    goto LABEL_241;
  }
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_249;
    v73 = 804219;
    goto LABEL_248;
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
                             (__int64)v119) )
      goto LABEL_280;
    NtfsUpdateScbFromAttribute(a1, a3, v119[0]);
  }
  if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    if ( !*(_DWORD *)(a3 + 672) )
    {
      NtfsCleanupAttributeContext(v11, v119);
      memset(v119, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 168),
                               (PCUNICODE_STRING)(a3 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v119) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          804287,
          0,
          *(_QWORD *)(a3 + 168) + 8LL,
          *(_QWORD *)(a3 + 168),
          *(_DWORD *)(a3 + 240),
          *(_WORD *)(a3 + 248) >> 1,
          *(void **)(a3 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C45BFLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 804287);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 804287LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0 )
      NtfsPushIndexRoot(a1, a3);
    *(_DWORD *)(a1 + 4) |= 0x8000u;
  }
  NtfsCleanupAttributeContext(v11, v119);
  v11 = (unsigned int)*(char *)(v9 + 472);
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(v96 + 8) << *(_BYTE *)(v9 + 472) )
  {
    v17 = (unsigned __int64)*(unsigned int *)(v96 + 24) << *(_BYTE *)(v9 + 472);
    if ( v17 > 0x100000 )
      v17 = 0x100000LL;
    *(_QWORD *)Length = v17;
    v99 = v17;
    v18 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v17, 0x4446744Eu);
    P = v18;
    if ( v18 )
    {
      v19 = IoAllocateMdl(v18, Length[0], 0, 0, 0LL);
      v20 = v19;
      Mdl = v19;
      if ( v19 )
      {
        MmBuildMdlForNonPagedPool(v19);
        MmMdlPageContentsState(v20, 1LL);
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
      v92 = v10;
      v75 = *(_DWORD *)(v9 + 340);
      if ( v75 < 0x10000 )
        v75 = 0x10000;
      v99 = v75;
    }
    NtfsInitializeIoContext(a1, (__int64)v120, 0);
    v102 = 10;
    if ( (v15 & 0x18) != 0 )
    {
      NtfsReleasePagingResourcePriv(v11, a3);
      v15 &= 0xE7u;
      v91 = v15;
    }
    if ( (v15 & 4) != 0 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v15 &= ~4u;
      v91 = v15;
    }
    if ( (v15 & 0x20) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
      v15 &= ~0x20u;
      v91 = v15;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      Clusters = 0;
      v10 = v92;
      v15 = v91;
    }
    while ( 1 )
    {
      if ( Clusters )
        goto LABEL_281;
      v21 = v96;
      if ( !*(_DWORD *)(v96 + 24) )
        goto LABEL_281;
      NtfsPurgeFileRecordCache(a1);
      if ( v15 < 0 )
      {
        v50 = v10 & 0xDF;
        NtfsAcquireCheckpointSynchronization(a1, v9, 18);
        v51 = 0;
        LOBYTE(v52) = 1;
        NtfsAcquireSharedVcb(a1, v9, v52);
        v53 = v15 & 0x5F | 0x20;
        v54 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
        if ( (v54 & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741202, 804496);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 804496LL);
        }
        if ( (v54 & 0x20) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741431, 804505);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 804505LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1072), 1u);
        *(_BYTE *)(v9 + 1289) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v9 + 1280) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v9 + 5376));
          v51 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v9 + 1072));
        if ( v51 )
          KeWaitForSingleObject((PVOID)(v9 + 5376), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 160));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids,
            v9);
        }
        LOBYTE(v55) = 1;
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, v55);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v121);
        v10 = v50 | 0x20;
        v92 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids,
            v9);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1072), 1u);
        *(_BYTE *)(v9 + 1289) = 0;
        ExReleaseResourceLite((PERESOURCE)(v9 + 1072));
        NtfsReleaseCheckpointSynchronization(a1, v9, 18);
        v93[0] = (v53 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v121, v93);
        if ( v93[0] )
          ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
        v15 = v53 & 0xDF;
        v91 = v15;
        v21 = v96;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
      {
        v10 &= ~8u;
        v92 = v10;
        LOBYTE(v22) = 1;
        NtfsAcquireExclusiveVcb(a1, v9, v22);
        v15 |= 0x20u;
        v91 = v15;
        v23 = *(_DWORD *)(v9 + 4);
        if ( (v23 & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v56 = 804609;
            goto LABEL_139;
          }
LABEL_140:
          Clusters = -1073741202;
          goto LABEL_142;
        }
        if ( (v23 & 0x20) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v57 = 804619;
            goto LABEL_145;
          }
LABEL_146:
          Clusters = -1073741431;
LABEL_142:
          v10 = v92;
          v15 = v91;
          goto LABEL_176;
        }
      }
      v24 = *(unsigned int *)(*(_QWORD *)(a3 + 168) + 8LL);
      if ( (unsigned int)v24 <= 1 || (_DWORD)v24 == 6 )
      {
        v10 &= ~8u;
        v92 = v10;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2280), 1u);
        NtfsAcquireAllFiles(a1, v9, 7LL);
        v15 |= 3u;
        v91 = v15;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2280), 1u);
            v15 |= 2u;
            v91 = v15;
            v10 &= ~8u;
            v92 = v10;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v46 = *(_BYTE *)(a1 + 8) & 1;
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquirePagingResourceShared(v24, a3, v46);
              v15 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(v24, a3, v46);
              v15 |= 8u;
            }
            v91 = v15;
          }
          else
          {
            v10 &= ~8u;
            v92 = v10;
          }
          if ( (v10 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
            v15 |= 4u;
            v91 = v15;
          }
          LOBYTE(v24) = ((*(_DWORD *)(a3 + 496) & 0x400000) != 0) & ~((unsigned __int8)v15 >> 1);
          if ( !(_BYTE)v24 )
            break;
          if ( (v15 & 4) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
            v15 &= ~4u;
            v91 = v15;
          }
          if ( (v15 & 0x18) != 0 )
          {
            NtfsReleasePagingResourcePriv(v24, a3);
            v15 &= 0xE7u;
            v91 = v15;
          }
        }
        v25 = *(_DWORD *)(a3 + 496);
        if ( (v25 & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v56 = 804758;
LABEL_139:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v56);
          }
          goto LABEL_140;
        }
        if ( (v25 & 0x4000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v57 = 804768;
LABEL_145:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741431, v57);
          }
          goto LABEL_146;
        }
      }
      if ( (v15 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 572LL) <= 1u )
      {
        MftRecord = NtfsAllocateMftRecord(a1);
        NtfsDeallocateMftRecord(a1, v9, MftRecord);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v26 = *(_DWORD *)(a3 + 496);
      if ( (v26 & 0x40) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 804803);
        Clusters = -1073741533;
        goto LABEL_142;
      }
      if ( *(_QWORD *)(v21 + 8) > (__int64)(*(unsigned int *)(v9 + 464) + *(_QWORD *)(a3 + 24)) >> *(_BYTE *)(v9 + 472) )
      {
        v49 = 0;
LABEL_108:
        *(_DWORD *)(v21 + 24) = v49;
        goto LABEL_176;
      }
      if ( (v26 & 2) != 0 && v104 && (*(_DWORD *)(v104 + 4) & 0x8000000) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 804826);
        Clusters = -1073741790;
        goto LABEL_142;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 804839);
          NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 804839LL);
        }
      }
      if ( (v10 & 8) != 0 )
      {
        NtfsAcquireRange(
          a1,
          a3,
          *(_QWORD *)(v21 + 8) << *(_BYTE *)(v9 + 472),
          (unsigned __int64)*(unsigned int *)(v21 + 24) << *(_BYTE *)(v9 + 472),
          0,
          (__int64)&v115);
        v10 |= 0x10u;
        v92 = v10;
      }
      if ( !NtfsLookupAllocation(a1, a3, *(_QWORD *)(v21 + 8), &v109, (LONGLONG *)Length) )
      {
        v47 = *(_QWORD *)Length;
        *(_QWORD *)(v21 + 8) += *(_QWORD *)Length;
        v48 = *(unsigned int *)(v21 + 24);
        if ( v47 > v48 )
        {
          *(_DWORD *)(v21 + 24) = 0;
          goto LABEL_176;
        }
        v49 = v48 - v47;
        goto LABEL_108;
      }
      v27 = *(_QWORD *)Length;
      while ( 1 )
      {
        v28 = *(unsigned int *)(v21 + 24);
        if ( !(_DWORD)v28 || v27 <= 0 )
          break;
        v29 = v27;
        if ( v28 < v27 )
          v29 = *(unsigned int *)(v21 + 24);
        v30 = *(_BYTE *)(v9 + 472);
        v31 = v99;
        if ( v99 >= (unsigned __int64)(v29 << v30) )
        {
          if ( v28 < v27 )
            v27 = *(unsigned int *)(v21 + 24);
          v31 = v27 << v30;
        }
        v103 = (__int64)v31 >> v30;
        v97 = (_QWORD *)(v21 + 16);
        v32 = *(_QWORD *)(v21 + 16) + v103;
        if ( v32 > *(_QWORD *)(v9 + 280) || v32 > *(_QWORD *)(v9 + 5416) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741791, 804890);
          NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 804890LL);
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72), 0);
        v86 = *(_QWORD *)(v21 + 8);
        v33 = v103;
        Clusters = NtfsPreAllocateClusters(a1, v9, *(_QWORD *)(v96 + 16), v103, 0LL, (v10 & 8) != 0, v86, a3);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
        v15 &= ~0x40u;
        v91 = v15;
        if ( Clusters < 0 )
        {
          if ( Clusters != -1073741738 || !v102 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Clusters, 804923);
            NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 804923LL);
          }
          --v102;
          v15 |= 0x80u;
          v91 = v15;
          Clusters = 0;
          break;
        }
        v34 = v33;
        if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(a3 + 496) & 0x20) == 0 && *(_BYTE *)(a3 + 444) )
          v35 = *(_QWORD *)(a3 + 448);
        else
          v35 = *(_QWORD *)(a3 + 40);
        v36 = *(_BYTE *)(v9 + 472);
        v37 = (*(unsigned int *)(v9 + 464) + v35) >> v36;
        v38 = *(_QWORD *)(v96 + 8);
        if ( v38 < v37 )
        {
          v41 = v37 - v38;
          if ( v34 < v41 )
            LODWORD(v41) = v34;
          v42 = (unsigned int)((_DWORD)v41 << *(_DWORD *)(v9 + 472));
          MftRecord = v42;
          v43 = v10 & 1;
          if ( (v10 & 1) != 0 )
          {
            v125[0] = v109 << v36;
            v125[1] = *v97 << v36;
            v125[2] = (unsigned int)v42;
            v125[3] = 0LL;
            Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v9 + 208), 508004LL, 0LL, v125, 32, 0LL, 0, 0LL);
            v43 = v10 & 1;
          }
          if ( !v43 || Clusters < 0 )
          {
            Clusters = 0;
            v10 &= ~1u;
            v92 = v10;
            if ( (v10 & 2) != 0 )
              NtfsCreateMdlAndBuffer(
                a1,
                1LL,
                (((unsigned __int8)~v15 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) != 0) + 1,
                (POOL_TYPE)516,
                &v99,
                &Mdl,
                &P);
            v44 = v98;
            *(_QWORD *)(v98 + 8) = Mdl;
            LOBYTE(v89) = 0;
            v87[0] = 3;
            LODWORD(v84) = v42;
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(v9 + 208),
              0LL,
              0LL,
              v109 << *(_BYTE *)(v9 + 472),
              v84,
              v44,
              *(_QWORD *)v87,
              v89);
            NtfsWaitOnIo(a1);
            v45 = v98;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v98 + 48));
            *(_QWORD *)(v45 + 56) = 0LL;
            LOBYTE(v90) = 0;
            v88[0] = 4;
            LODWORD(v85) = MftRecord;
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(v9 + 208),
              0LL,
              0LL,
              *(_QWORD *)(v96 + 16) << *(_BYTE *)(v9 + 472),
              v85,
              v45,
              *(_QWORD *)v88,
              v90);
            NtfsWaitOnIo(a1);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v45 + 48));
            *(_QWORD *)(v45 + 56) = 0LL;
            if ( (v10 & 2) != 0 )
            {
              NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
              P = 0LL;
              Mdl = 0LL;
            }
            *(_QWORD *)(v45 + 8) = 0LL;
          }
        }
        LfsSetDefragLsn(*(_QWORD *)(v9 + 216));
        if ( (v10 & 8) != 0 )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsCommitDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
          v39 = v103;
        }
        else
        {
          v39 = v103;
          NtfsReallocateRange(a1, a3, *(_QWORD *)(v96 + 8), v103, *(_QWORD *)(v96 + 8), v103, (__int64)v97, 1, 0);
        }
        NtfsCheckpointCurrentTransaction(a1);
        ++NtfsTrackDefragActivity;
        *v97 += v39;
        v40 = v96;
        *(_QWORD *)(v96 + 8) += v39;
        *(_DWORD *)(v40 + 24) -= v39;
        v27 = *(_QWORD *)Length - v39;
        *(_QWORD *)Length -= v39;
        v109 += v39;
        v21 = v40;
      }
LABEL_176:
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v15 & 0x40) != 0 )
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
      if ( P && (v10 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
        *(_QWORD *)(v98 + 8) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v10 & 0x10) != 0 )
      {
        NtfsReleaseRangeInternal(&v115);
        v10 &= ~0x10u;
        v92 = v10;
      }
      if ( (v15 & 8) != 0 || (v15 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          v76 = 0;
          v100 = 0;
          while ( v76 < 2 )
          {
            v11 = *(_QWORD *)(a1 + 8LL * v76 + 40);
            if ( !v11 || v11 == *(_QWORD *)(a3 + 168) )
            {
              v11 = *(_QWORD *)(a3 + 168);
              *(_QWORD *)(a1 + 8LL * v76 + 40) = v11;
              break;
            }
            v100 = ++v76;
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(v11, *(_QWORD *)(a3 + 168));
          if ( a1 )
          {
            v11 = 0LL;
            v101 = 0;
            while ( (unsigned int)v11 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) == *(_QWORD *)(a3 + 168) )
                *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) = 0LL;
              v11 = (unsigned int)(v11 + 1);
              v101 = v11;
            }
          }
        }
        v15 &= 0xE7u;
        v91 = v15;
      }
      if ( (v15 & 4) != 0 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
        v15 &= ~4u;
        v91 = v15;
      }
      if ( (v15 & 1) != 0 )
      {
        v77 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 72LL);
        if ( !*v77 )
        {
          v78 = *(_QWORD *)(a1 + 112);
          *v77 = v78;
          v77[1] = a1 + 112;
          if ( *(_QWORD *)(v78 + 8) != a1 + 112 )
            __fastfail(3u);
          *(_QWORD *)(v78 + 8) = v77;
          *(_QWORD *)(a1 + 112) = v77;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 96LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v9, 6LL);
        v15 &= ~1u;
        v91 = v15;
      }
      if ( (v15 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2280));
        v15 &= ~2u;
        v91 = v15;
      }
      if ( (v15 & 0x20) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
        v15 &= ~0x20u;
        v91 = v15;
      }
    }
  }
LABEL_280:
  Clusters = 0;
LABEL_281:
  v79 = (v10 & 4) == 0;
  v80 = v98;
  if ( !v79 )
    *(_QWORD *)(v98 + 24) = v110;
  NtfsCleanupAttributeContext(v11, v119);
  NtfsFreeIoContext(a1);
  v82 = P;
  if ( P )
  {
    *(_QWORD *)(v80 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v82, 0);
  }
  if ( (v15 & 8) != 0 || (v15 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv(v81, a3);
  if ( (v15 & 4) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  if ( (v15 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  if ( v112 )
    ExFreePoolWithTag(v112, 0);
  return (unsigned int)Clusters;
}
