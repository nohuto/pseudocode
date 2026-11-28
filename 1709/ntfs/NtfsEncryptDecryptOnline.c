/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1C01BD028
 * Callers:
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0004D30 (NtfsCreateMdlAndBuffer.c)
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C0007DC0 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000A1C0 (NtfsDeleteEncryptionContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00A5004 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00A5114 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsAllocateClusters @ 0x1C010946C (NtfsAllocateClusters.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0110D3C (NtfsCommitDelayedAllocation.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v7; // di
  unsigned int v8; // r15d
  __int64 v9; // r13
  PVOID PoolWithTag; // r12
  __int64 j; // rcx
  char v12; // di
  char v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  char v18; // al
  int v19; // r9d
  __int64 v20; // rcx
  ULONG v21; // eax
  struct _MDL *v22; // rax
  ULONG v23; // ecx
  __int64 v24; // rcx
  char v25; // r13
  char v26; // r13
  char v27; // di
  int v28; // ecx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // r8
  ULONG v32; // edx
  __int64 v33; // r8
  struct _ERESOURCE *v34; // rcx
  char v35; // r13
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rbx
  char v39; // di
  __int64 v40; // rdx
  char v41; // di
  __int64 v42; // rcx
  __int64 v43; // rbx
  LONGLONG v44; // rdx
  LONGLONG v45; // r8
  LONGLONG v46; // rdx
  LONGLONG v47; // rcx
  LONGLONG v48; // rax
  char v49; // cl
  LONGLONG v50; // rax
  char v51; // di
  __int64 v52; // rcx
  unsigned int i; // eax
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int16 v57; // [rsp+60h] [rbp-208h]
  char v58; // [rsp+64h] [rbp-204h]
  char v59; // [rsp+65h] [rbp-203h]
  bool v60[2]; // [rsp+66h] [rbp-202h] BYREF
  __int64 v61; // [rsp+68h] [rbp-200h]
  PVOID P; // [rsp+70h] [rbp-1F8h] BYREF
  __int16 v63; // [rsp+78h] [rbp-1F0h]
  unsigned int v64; // [rsp+7Ch] [rbp-1ECh]
  PERESOURCE Resource; // [rsp+80h] [rbp-1E8h]
  PMDL Mdl; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v67; // [rsp+90h] [rbp-1D8h]
  ULONG Length; // [rsp+98h] [rbp-1D0h]
  int v70; // [rsp+A0h] [rbp-1C8h]
  unsigned int v71; // [rsp+A4h] [rbp-1C4h]
  ULONG v72; // [rsp+A8h] [rbp-1C0h]
  LONGLONG SectorCountFromLbn; // [rsp+B0h] [rbp-1B8h] BYREF
  LONGLONG v74; // [rsp+B8h] [rbp-1B0h]
  LONGLONG v75; // [rsp+C0h] [rbp-1A8h] BYREF
  _QWORD v76[2]; // [rsp+C8h] [rbp-1A0h] BYREF
  ULONG v77; // [rsp+D8h] [rbp-190h]
  ULONG v78; // [rsp+DCh] [rbp-18Ch] BYREF
  LONGLONG v79; // [rsp+E0h] [rbp-188h]
  LONGLONG v80; // [rsp+E8h] [rbp-180h] BYREF
  int v81; // [rsp+F0h] [rbp-178h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-170h]
  __int64 v83; // [rsp+100h] [rbp-168h]
  __int64 v84; // [rsp+108h] [rbp-160h]
  int v85; // [rsp+110h] [rbp-158h]
  LONGLONG Lbn; // [rsp+118h] [rbp-150h] BYREF
  LONGLONG v87; // [rsp+120h] [rbp-148h]
  LONGLONG v88; // [rsp+128h] [rbp-140h]
  __int64 v89; // [rsp+130h] [rbp-138h]
  __int64 v90[12]; // [rsp+140h] [rbp-128h] BYREF
  _DWORD v91[20]; // [rsp+1A0h] [rbp-C8h] BYREF
  struct _KEVENT v92[5]; // [rsp+1F0h] [rbp-78h] BYREF

  v7 = 64;
  v8 = 0;
  v64 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v61 = v9;
  v76[1] = v9;
  Mdl = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v91[0] = 0;
  memset(&v91[2], 0, 0x48uLL);
  v81 = 0;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v89 = 0LL;
  v63 = 0;
  v58 = 0;
  v57 = 64;
  memset(v90, 0, 0x58uLL);
  j = 0LL;
  if ( !*(_QWORD *)(a3 + 32) )
  {
    v8 = 0;
LABEL_3:
    PoolWithTag = P;
    v12 = v57;
    goto LABEL_208;
  }
  if ( *(_QWORD *)(a3 + 16) )
  {
    v13 = *(_BYTE *)(a1 + 8);
    if ( (*(_DWORD *)(a4 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingResourceShared(a1, a3, v13 & 1);
      v7 = 68;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, v13 & 1);
      v7 = 66;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
  v12 = v7 | 1;
  LOBYTE(v57) = v12;
  v14 = a4;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 )
  {
    j = 0LL;
    if ( a4 )
    {
      if ( (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
      {
        v8 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_3;
        v15 = 808489LL;
LABEL_13:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v15);
        goto LABEL_3;
      }
    }
  }
  if ( (((unsigned __int8)v12 >> 2) & ((*(_DWORD *)(a4 + 8) & 0x100) == 0)) != 0 )
  {
    v16 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v16 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 104));
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v12 = v12 & 0xF8 | 3;
    LOBYTE(v57) = v12;
    v14 = a4;
  }
  j = 256LL;
  if ( (*(_DWORD *)(v14 + 8) & 0x100) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v14 + 8), 0x100u);
    ++*(_DWORD *)(a3 + 432);
    v8 = v64;
    PoolWithTag = P;
    v12 = v57;
  }
  if ( (v12 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v12 = v12 & 0xF9 | 4;
    LOBYTE(v57) = v12;
  }
  v17 = *(_DWORD *)(a3 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v8 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_3;
    v15 = 808565LL;
    goto LABEL_13;
  }
  if ( (v17 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_3;
    v15 = 808575LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v18 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v90);
    j = 0LL;
    if ( !v18 )
    {
      v8 = 0;
      goto LABEL_208;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v90[0], v19);
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  v12 &= ~1u;
  NtfsCleanupAttributeContext(v20, v90);
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 || *(_QWORD *)(a3 + 24) < *(_QWORD *)(a3 + 592) )
  {
    v8 = 0;
    goto LABEL_208;
  }
  v21 = *(_DWORD *)(v9 + 348);
  if ( v21 < 0x100000 )
    v21 = 0x100000;
  Length = v21;
  v72 = v21;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v21, 0x4446744Eu);
  P = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_41;
  v22 = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  Mdl = v22;
  if ( v22 )
  {
    MmBuildMdlForNonPagedPool(v22);
    MmMdlPageContentsState(Mdl, 1LL);
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    P = 0LL;
  }
  if ( !PoolWithTag )
  {
LABEL_41:
    v12 |= 0x20u;
    if ( (*(_DWORD *)(a3 + 496) & 8) != 0 )
      v23 = *(_DWORD *)(*(_QWORD *)(v9 + 5552) + 144LL);
    else
      v23 = dword_1C00844B0;
    if ( v23 < *(_DWORD *)(v9 + 348) )
      v23 = *(_DWORD *)(v9 + 348);
    Length = v23;
    v72 = v23;
  }
  NtfsInitializeIoContext(a1, (__int64)v91, 0);
  if ( (v12 & 6) != 0 )
  {
    v24 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v24 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 104));
    v12 &= 0xF9u;
  }
  v25 = 0;
LABEL_52:
  while ( 2 )
  {
    if ( !v58 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( (v12 & 0x10) != 0 )
      {
        v26 = v25 & 0xFB;
        NtfsAcquireCheckpointSynchronization(a1, v61, 18);
        v59 = 0;
        NtfsAcquireSharedVcb(a1, v61, 1);
        v27 = v12 & 0xE7 | 8;
        v28 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
        if ( (v28 & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 808783LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 808783LL);
        }
        if ( (v28 & 0x20) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 808792LL);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 808792LL);
        }
        Resource = (PERESOURCE)(v61 + 1128);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v61 + 1128), 1u);
        v29 = v61;
        *(_BYTE *)(v61 + 1345) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v29 + 1336) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v29 + 5368));
          v59 = 1;
        }
        ExReleaseResourceLite(Resource);
        if ( v59 )
          KeWaitForSingleObject((PVOID)(v61 + 5368), Executive, 0, 0, 0LL);
        NtfsCheckpointVolume((_DWORD *)a1, v61, 1, 0, 0, 0, *(_QWORD *)(a1 + 160));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
            v61);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v92);
        v25 = v26 | 4;
        HIBYTE(v57) = v25;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x22u,
            (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
            v61);
        }
        ExAcquireResourceExclusiveLite(Resource, 1u);
        *(_BYTE *)(v61 + 1345) = 0;
        ExReleaseResourceLite(Resource);
        NtfsReleaseCheckpointSynchronization(a1, v61, 18);
        v60[0] = (v27 & 8) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v92, v60);
        if ( v60[0] )
          ExReleaseResourceLite((PERESOURCE)(v61 + 2232));
        v12 = v27 & 0xF7;
      }
      while ( 1 )
      {
        if ( (v25 & 2) != 0 )
        {
          NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
          v12 |= 2u;
        }
        else
        {
          NtfsAcquirePagingResourceShared(a1, a3, 1u);
          v12 |= 4u;
        }
        v30 = *(_DWORD *)(a3 + 496);
        if ( (v30 & 0x10000) != 0 )
        {
          v8 = -1073741202;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v31 = 808900LL;
            goto LABEL_85;
          }
          goto LABEL_86;
        }
        if ( (v30 & 0x4000000) != 0 )
        {
          v8 = -1073741431;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v31 = 808910LL;
            goto LABEL_85;
          }
          goto LABEL_86;
        }
        if ( (v30 & 0x40) != 0 )
        {
          v8 = -1073741533;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v31 = 808920LL;
            goto LABEL_85;
          }
          goto LABEL_86;
        }
        if ( (v30 & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
        {
          v8 = -1073741790;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v31 = 808933LL;
LABEL_85:
            NtfsStatusTraceAndDebugInternal(0LL, v8, v31);
          }
LABEL_86:
          v64 = v8;
          PoolWithTag = P;
          v25 = HIBYTE(v57);
          goto LABEL_179;
        }
        v32 = Length;
        LODWORD(v67) = Length;
        v77 = Length;
        v33 = *(_QWORD *)(a3 + 592);
        v34 = *(struct _ERESOURCE **)(a3 + 40);
        Resource = v34;
        if ( v33 + Length < (__int64)v34 )
          break;
        v32 = (_DWORD)v34 - v33;
        LODWORD(v67) = (_DWORD)v34 - v33;
        v77 = (_DWORD)v34 - v33;
        if ( (v12 & 4) == 0 )
          break;
        NtfsLockFsRtlHeader(a1, a3);
        v35 = v25 | 1;
        if ( (signed __int64)(*(_QWORD *)(a3 + 592) + (unsigned int)v67) >= *(_QWORD *)(a3 + 40) )
        {
          NtfsUnlockFsRtlHeader(a1, a3);
          v35 &= ~1u;
        }
        v36 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v36 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v36 + 104));
        v12 &= ~4u;
        v25 = v35 | 2;
        HIBYTE(v57) = v25;
      }
      v25 &= ~2u;
      HIBYTE(v57) = v25;
      if ( v33 >= (__int64)v34 )
      {
        v67 = (__int64)v34;
        goto LABEL_155;
      }
      if ( (v12 & 4) != 0 )
      {
        NtfsAcquireRange(a1, a3, v33, v32, 0, (__int64)&v81);
        v12 |= 0x80u;
      }
      *(_DWORD *)(a1 + 12) |= 0x40000u;
      if ( !NtfsLookupAllocation(
              a1,
              a3,
              (__int64)(*(_QWORD *)(a3 + 592) + *(unsigned int *)(v61 + 472)) >> *(_BYTE *)(v61 + 480),
              &v75,
              &v80) )
      {
        v49 = *(_BYTE *)(v61 + 480);
        v50 = v80;
        goto LABEL_154;
      }
      v37 = v80 << *(_BYTE *)(v61 + 480);
      if ( (unsigned int)v67 < v37 )
        LODWORD(v37) = v67;
      v76[0] = (__int64)((unsigned int)v37 + (unsigned __int64)*(unsigned int *)(v61 + 472)) >> *(_BYTE *)(v61 + 480);
      v38 = v76[0];
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v39 = v12 | 1;
      LOBYTE(v38) = NtfsAllocateClusters(
                      a1,
                      *(_QWORD *)(a3 + 176),
                      a3,
                      (__int64)(*(_QWORD *)(a3 + 592) + *(unsigned int *)(v61 + 472)) >> *(_BYTE *)(v61 + 480),
                      1,
                      v38,
                      0LL,
                      0,
                      (v39 & 0x40) != 0,
                      1,
                      (__int64)v76);
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v12 = v39 & 0xFE;
      if ( !(_BYTE)v38 )
      {
        if ( !v63 )
        {
          v63 = 1;
          v41 = v12 | 0x10;
          if ( v41 < 0 )
          {
            NtfsReleaseRangeInternal(&v81);
            v41 &= ~0x80u;
          }
          v42 = a3;
          if ( *(_WORD *)a3 != 1794 )
            v42 = *(_QWORD *)(a3 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v42 + 104));
          v12 = v41 & 0xF9;
          continue;
        }
        break;
      }
      v63 = 0;
      v43 = v61;
      if ( (v12 & 0x20) != 0 )
      {
        v78 = v76[0] << *(_BYTE *)(v61 + 480);
        NtfsCreateMdlAndBuffer(a1, v40, 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0), (POOL_TYPE)516, &v78, &Mdl, &P);
        PoolWithTag = P;
      }
      v44 = (__int64)(*(_QWORD *)(a3 + 592) + *(unsigned int *)(v43 + 472)) >> *(_BYTE *)(v43 + 480);
      v45 = v44 + v76[0] - 1LL;
      v88 = v45;
      v87 = v44;
      while ( 1 )
      {
        v67 = v44;
        if ( v44 > v45 || v44 < 0 )
        {
          if ( (v12 & 0x20) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v43, (__int64)Mdl, PoolWithTag);
            PoolWithTag = 0LL;
            P = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v43 + 224));
          NtfsPurgeFileRecordCache(a1);
          v49 = *(_BYTE *)(v43 + 480);
          v50 = v76[0];
LABEL_154:
          v67 = *(_QWORD *)(a3 + 592) + (v50 << v49);
          Resource = (PERESOURCE)v67;
LABEL_155:
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
          v51 = v12 | 1;
          if ( (__int64)Resource >= *(_QWORD *)(a3 + 40) )
          {
            Resource = (PERESOURCE)-1LL;
            v67 = -1LL;
            v58 = 1;
          }
          _guard_dispatch_icall_fptr();
          NtfsCommitDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
          NtfsCheckpointCurrentTransaction(a1);
          if ( v58 )
          {
            if ( (*(_DWORD *)(a3 + 184) & 0x4000000) != 0 )
            {
              NtfsDeleteEncryptionContext(a3);
              _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0x7FFFFFFFu);
              *(_QWORD *)(a3 + 592) = -1LL;
              v8 = v64;
              PoolWithTag = P;
              Length = v72;
            }
            else
            {
              *(_QWORD *)(a3 + 592) = 0LL;
            }
            *(_DWORD *)(a3 + 184) &= 0xF9FFFFFF;
          }
          else
          {
            *(_QWORD *)(a3 + 592) = Resource;
          }
          *(_DWORD *)(a1 + 12) &= ~0x40000u;
          NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
          v12 = v51 & 0xFE;
          if ( (v25 & 1) != 0 )
          {
            NtfsUnlockFsRtlHeader(a1, a3);
            v25 &= ~1u;
            HIBYTE(v57) = v25;
          }
          NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
          if ( PoolWithTag && (v12 & 0x20) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v61, (__int64)Mdl, PoolWithTag);
            *(_QWORD *)(a2 + 8) = 0LL;
            PoolWithTag = 0LL;
            P = 0LL;
            Mdl = 0LL;
          }
          if ( v12 < 0 )
          {
            NtfsReleaseRangeInternal(&v81);
            v12 &= ~0x80u;
          }
          if ( (v12 & 2) != 0 || (v12 & 4) != 0 )
          {
            v52 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v52 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v52 + 104));
            v12 &= 0xF9u;
          }
          if ( (v12 & 1) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
            v12 &= ~1u;
          }
          if ( (v12 & 8) != 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v61 + 2232));
            v12 &= ~8u;
          }
          goto LABEL_52;
        }
        v79 = v44 << *(_BYTE *)(v43 + 480);
        v74 = v45 - v44 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v45 - v44 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL),
                v44,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( v75 == -1 )
        {
          v47 = SectorCountFromLbn;
          v48 = v74;
          if ( SectorCountFromLbn <= v74 )
            goto LABEL_149;
          goto LABEL_148;
        }
        v46 = SectorCountFromLbn;
        if ( SectorCountFromLbn > v74 )
          v46 = v74;
        SectorCountFromLbn = v46;
        Resource = (PERESOURCE)(unsigned int)((_DWORD)v46 << *(_DWORD *)(v43 + 480));
        v85 = (int)Resource;
        v8 = 0;
        v64 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)((__int64 (*)(void))IoIrpHasFsTrackOffsetExtensionType)() )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v43 + 216),
          v43,
          a3,
          0LL,
          v75 << *(_BYTE *)(v43 + 480),
          (unsigned int)Resource,
          a2,
          3,
          0,
          ~*(_BYTE *)(a3 + 187) & 4);
        NtfsWaitOnIo(a1);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( *(_QWORD *)(a3 + 488) && (*(_DWORD *)(a3 + 184) & 0x84000000) == 0x4000000 && qword_1C0084270 )
          _guard_dispatch_icall_fptr();
        if ( *(_QWORD *)(a3 + 488) && (*(_DWORD *)(a3 + 184) & 0x82000000) == 0x2000000 && qword_1C0084278 )
          _guard_dispatch_icall_fptr();
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v43 + 216),
          v43,
          a3,
          0LL,
          Lbn << *(_BYTE *)(v43 + 480),
          (unsigned int)Resource,
          a2,
          4,
          0,
          ~(unsigned __int8)(*(_DWORD *)(a3 + 184) >> 23) & 4);
        NtfsWaitOnIo(a1);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        v47 = SectorCountFromLbn;
LABEL_149:
        v75 += v47;
        v44 = v47 + v67;
        v87 = v47 + v67;
        v45 = v88;
      }
      v48 = v74;
LABEL_148:
      v47 = v48;
      SectorCountFromLbn = v48;
      goto LABEL_149;
    }
    break;
  }
LABEL_179:
  *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( (v25 & 1) != 0 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v9 = v61;
  if ( PoolWithTag && (v12 & 0x20) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v61, (__int64)Mdl, PoolWithTag);
    j = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    PoolWithTag = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  if ( v12 < 0 )
  {
    NtfsReleaseRangeInternal(&v81);
    v12 &= ~0x80u;
  }
  if ( (v12 & 2) != 0 || (v12 & 4) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) )
    {
      for ( i = 0; ; ++i )
      {
        v71 = i;
        if ( i >= 2 )
          break;
        j = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !j || j == *(_QWORD *)(a3 + 168) )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(a3 + 168);
          break;
        }
      }
    }
    else
    {
      v54 = *(_QWORD *)(a3 + 168);
      if ( *(_WORD *)v54 != 1794 )
        v54 = *(_QWORD *)(v54 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v54 + 104));
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        v70 = j;
        if ( (unsigned int)j >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) == *(_QWORD *)(a3 + 168) )
          *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = 0LL;
      }
    }
    v12 &= 0x79u;
  }
  if ( (v12 & 1) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    v12 &= ~1u;
  }
  if ( (v12 & 8) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
    v12 &= ~8u;
  }
LABEL_208:
  NtfsCleanupAttributeContext(j, v90);
  NtfsFreeIoContext(a1);
  if ( PoolWithTag )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( (v12 & 2) != 0 || (v12 & 4) != 0 )
  {
    v55 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v55 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v55 + 104));
  }
  if ( (v12 & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  if ( (v12 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
  return v8;
}
