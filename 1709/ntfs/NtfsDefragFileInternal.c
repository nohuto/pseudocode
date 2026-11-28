/*
 * XREFs of NtfsDefragFileInternal @ 0x1C00A3478
 * Callers:
 *     NtfsDefragFile @ 0x1C00A3204 (NtfsDefragFile.c)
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
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0023F40 (NtfsSingleAsync.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00A5004 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00A5114 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsPushIndexRoot @ 0x1C00A7988 (NtfsPushIndexRoot.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsPreAllocateClusters @ 0x1C010CC80 (NtfsPreAllocateClusters.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0110D3C (NtfsCommitDelayedAllocation.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v18; // rax
  __int64 v19; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // r15
  NTSTATUS v24; // eax
  char v25; // di
  int v26; // eax
  char v27; // di
  int v28; // eax
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rax
  PVOID v31; // rax
  struct _MDL *v32; // rax
  struct _MDL *v33; // rbx
  __int64 v34; // rcx
  int Clusters; // r12d
  __int64 v36; // rbx
  char v37; // r15
  char v38; // bl
  char v39; // di
  int v40; // ecx
  int v41; // r8d
  __int64 v42; // r9
  int v43; // eax
  unsigned int v44; // ecx
  BOOLEAN v45; // r8
  int v46; // eax
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rdx
  char v51; // cl
  ULONG v52; // ebx
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // rbx
  char v60; // al
  char v61; // cl
  __int64 v62; // rdx
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // rax
  LONGLONG v66; // rcx
  LONGLONG v67; // rax
  int v68; // eax
  __int64 v69; // r8
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // rcx
  _QWORD *v73; // rdx
  _QWORD *v74; // rax
  __int64 v75; // r8
  __int64 v76; // r8
  __int64 v77; // r8
  __int64 v78; // rcx
  unsigned int v79; // ecx
  unsigned int v80; // eax
  bool v81; // zf
  __int64 v82; // r15
  PVOID v83; // rbx
  __int64 v85; // rcx
  __int64 v86; // [rsp+30h] [rbp-278h]
  char v87; // [rsp+60h] [rbp-248h]
  char v88; // [rsp+61h] [rbp-247h]
  bool v89[7]; // [rsp+69h] [rbp-23Fh] BYREF
  PVOID P; // [rsp+70h] [rbp-238h] BYREF
  ULONG v91; // [rsp+78h] [rbp-230h] BYREF
  PMDL Mdl; // [rsp+80h] [rbp-228h] BYREF
  __int64 v93; // [rsp+88h] [rbp-220h]
  __int64 v94; // [rsp+90h] [rbp-218h]
  int v95; // [rsp+98h] [rbp-210h]
  unsigned int v96; // [rsp+9Ch] [rbp-20Ch]
  int v97; // [rsp+A0h] [rbp-208h]
  __int64 v98; // [rsp+A8h] [rbp-200h]
  __int64 v99[2]; // [rsp+B0h] [rbp-1F8h] BYREF
  LONGLONG v100; // [rsp+C0h] [rbp-1E8h] BYREF
  LONGLONG v101; // [rsp+C8h] [rbp-1E0h] BYREF
  __int64 v102; // [rsp+D0h] [rbp-1D8h]
  __int64 v103; // [rsp+D8h] [rbp-1D0h]
  __int64 v104; // [rsp+E0h] [rbp-1C8h]
  __int64 v105; // [rsp+E8h] [rbp-1C0h]
  __int64 v106; // [rsp+F0h] [rbp-1B8h]
  __int64 v107; // [rsp+F8h] [rbp-1B0h]
  PVOID v108; // [rsp+100h] [rbp-1A8h]
  __int64 MftRecord; // [rsp+108h] [rbp-1A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-198h] BYREF
  int v111; // [rsp+120h] [rbp-188h] BYREF
  __int64 v112; // [rsp+128h] [rbp-180h]
  __int64 v113; // [rsp+130h] [rbp-178h]
  __int64 v114; // [rsp+138h] [rbp-170h]
  _QWORD v115[12]; // [rsp+140h] [rbp-168h] BYREF
  _DWORD v116[20]; // [rsp+1A0h] [rbp-108h] BYREF
  _BYTE v117[56]; // [rsp+1F0h] [rbp-B8h] BYREF
  _DWORD v118[2]; // [rsp+228h] [rbp-80h] BYREF
  __int64 v119; // [rsp+230h] [rbp-78h]
  __int64 v120; // [rsp+238h] [rbp-70h]
  _QWORD v121[4]; // [rsp+240h] [rbp-68h] BYREF

  v5 = a4;
  v106 = a4;
  v98 = a2;
  v103 = a1;
  v107 = a2;
  v99[1] = a3;
  v93 = a5;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v104 = v9;
  Mdl = 0LL;
  P = 0LL;
  v116[0] = 0;
  memset(&v116[2], 0, 0x48uLL);
  v111 = 0;
  v112 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v102 = 0LL;
  v108 = 0LL;
  v87 = 0;
  v10 = 9;
  if ( !v5 )
    v10 = 1;
  v88 = v10;
  memset(v115, 0, 0x58uLL);
  v12 = *(unsigned int *)(a5 + 24);
  if ( (_DWORD)v12 )
  {
    v13 = (unsigned int)v12;
    v94 = *(unsigned int *)(a5 + 24);
    v14 = *(_QWORD *)(a5 + 16);
    v15 = *(_QWORD *)(v9 + 288);
    if ( v14 + v12 > v15 )
    {
      v13 = v15 - v14;
      v94 = v15 - v14;
    }
    if ( !*(_BYTE *)(a3 + 444) || *(_DWORD *)(a3 + 240) != 128 )
    {
      v16 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480);
      v105 = v16;
      v17 = *(_QWORD *)(a5 + 8);
      if ( v17 >= v16 )
      {
        v13 = 0LL;
        v94 = 0LL;
      }
      else
      {
        v18 = v16 - v17;
        if ( v13 < v18 )
          v18 = v13;
        v13 = v18;
        v94 = v18;
      }
    }
    if ( v13 > 0 )
    {
      v118[0] = 2;
      v118[1] = 1;
      v19 = *(_QWORD *)(a3 + 176);
      v119 = v14 << *(_BYTE *)(v19 + 480);
      v120 = v13 << *(_BYTE *)(v19 + 480);
      PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
      v108 = PoolWithTag;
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
      v102 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v118;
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
              v99);
      if ( v24 >= 0 )
        v24 = v99[0];
      if ( v24 == 259 )
        KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
      *(_QWORD *)(a2 + 24) = v102;
      v10 = v23 & 0xFB;
      v88 = v10;
      v5 = v106;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
    {
      v10 &= ~8u;
      v88 = v10;
      NtfsAcquireExclusiveVcb(a1, v9, 1LL);
      v25 = 32;
      v87 = 32;
      v26 = *(_DWORD *)(v9 + 4);
      v11 = 1LL;
      if ( (v26 & 1) == 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_259;
        v76 = 805065LL;
LABEL_258:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v76);
LABEL_259:
        Clusters = -1073741202;
        goto LABEL_260;
      }
      if ( (v26 & 0x20) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_266:
          Clusters = -1073741431;
          goto LABEL_260;
        }
        v77 = 805075LL;
LABEL_265:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v77);
        goto LABEL_266;
      }
    }
    else
    {
      v25 = 0;
    }
    if ( *(_DWORD *)(a3 + 240) != 160 && *(_QWORD *)(a3 + 16) || (v10 &= ~8u, v88 = v10, *(_QWORD *)(a3 + 16)) )
    {
      if ( (v10 & 8) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
      {
        NtfsAcquirePagingResourceShared(a1, a3, *(_BYTE *)(a1 + 8) & 1);
        v25 |= 0x10u;
      }
      else
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
        v25 |= 8u;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v27 = v25 | 4;
    v87 = v27;
    if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v5 && (*(_DWORD *)(v5 + 4) & 0x8000000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805126LL);
      Clusters = -1073741790;
      goto LABEL_260;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v88 = v10;
    }
    if ( (v27 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v5 + 8) & 0x100) == 0) )
    {
      v78 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v78 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v78 + 104));
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 8) & 1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v27 = v27 & 0xE3 | 0xC;
      v87 = v27;
      if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      {
        v10 &= ~8u;
        v88 = v10;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      if ( (*(_DWORD *)(v106 + 8) & 0x100) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v106 + 8), 0x100u);
        ++*(_DWORD *)(a3 + 432);
        v10 = v88;
        v27 = v87;
      }
      if ( (v27 & 8) != 0 )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v27 = v27 & 0xE7 | 0x10;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v27 &= ~4u;
      v87 = v27;
    }
    v28 = *(_DWORD *)(a3 + 496);
    if ( (v28 & 0x10000) == 0 )
    {
      if ( (v28 & 0x4000000) == 0 )
      {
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
                                   (__int64)v115) )
            goto LABEL_256;
          NtfsUpdateScbFromAttribute(a1, a3, v115[0]);
        }
        if ( *(_DWORD *)(a3 + 240) == 160 )
        {
          if ( !*(_DWORD *)(a3 + 680) )
          {
            NtfsCleanupAttributeContext(v11, v115);
            memset(v115, 0, 0x58uLL);
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     a1,
                                     *(_QWORD *)(a3 + 168),
                                     (PCUNICODE_STRING)(a3 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v115) )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2,
                805301,
                0,
                *(_QWORD *)(a3 + 168) + 8LL,
                *(_QWORD *)(a3 + 168),
                *(_DWORD *)(a3 + 240),
                *(_WORD *)(a3 + 248) >> 1,
                *(void **)(a3 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C49B5LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 805301LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 805301LL);
            }
            NtfsUpdateIndexScbFromAttribute(a1);
          }
          if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0 )
            NtfsPushIndexRoot(a1, a3);
          *(_DWORD *)(a1 + 4) |= 0x8000u;
        }
        NtfsCleanupAttributeContext(v11, v115);
        v11 = (unsigned int)*(char *)(v9 + 480);
        if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(a5 + 8) << *(_BYTE *)(v9 + 480) )
        {
          v29 = (unsigned __int64)*(unsigned int *)(a5 + 24) << *(_BYTE *)(v9 + 480);
          v30 = v29;
          if ( v29 > 0x100000 )
            v30 = 0x100000LL;
          if ( v30 <= *(unsigned int *)(v9 + 348) )
          {
            LODWORD(v29) = *(_DWORD *)(v9 + 348);
          }
          else if ( v29 > 0x100000 )
          {
            LODWORD(v29) = 0x100000;
          }
          v91 = v29;
          v31 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v29, 0x4446744Eu);
          P = v31;
          if ( v31 )
          {
            v32 = IoAllocateMdl(v31, v29, 0, 0, 0LL);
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
            v88 = v10;
            if ( ((unsigned __int8)~v27 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) != 0 )
              v79 = dword_1C00844B0;
            else
              v79 = *(_DWORD *)(*(_QWORD *)(v9 + 5552) + 144LL);
            v91 = v79;
            if ( v79 < *(_DWORD *)(v9 + 348) )
              v79 = *(_DWORD *)(v9 + 348);
            v91 = v79;
          }
          NtfsInitializeIoContext(a1, (__int64)v116, 0);
          v95 = 10;
          if ( (v27 & 0x18) != 0 )
          {
            v34 = a3;
            if ( *(_WORD *)a3 != 1794 )
              v34 = *(_QWORD *)(a3 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v34 + 104));
            v27 &= 0xE7u;
            v87 = v27;
          }
          if ( (v27 & 4) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
            v27 &= ~4u;
            v87 = v27;
          }
          if ( (v27 & 0x20) != 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
            v27 &= ~0x20u;
            v87 = v27;
          }
          if ( *(_DWORD *)(a1 + 20) )
          {
            *(_DWORD *)(a1 + 4) |= 0x40400u;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
            v10 = v88;
            v27 = v87;
          }
          Clusters = 0;
          while ( 1 )
          {
            if ( Clusters )
              goto LABEL_299;
            v36 = v93;
            if ( !*(_DWORD *)(v93 + 24) )
              goto LABEL_299;
            NtfsPurgeFileRecordCache(a1);
            if ( v27 < 0 )
            {
              v37 = v10 & 0xDF;
              NtfsAcquireCheckpointSynchronization(a1, v9, 18);
              v38 = 0;
              NtfsAcquireSharedVcb(a1, v9, 1LL);
              v39 = v27 & 0x5F | 0x20;
              v40 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
              if ( (v40 & 1) == 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 805528LL);
                NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 805528LL);
              }
              if ( (v40 & 0x20) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 805537LL);
                NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 805537LL);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1128), 1u);
              *(_BYTE *)(v9 + 1345) = 1;
              if ( *(_WORD *)(*(_QWORD *)(v9 + 1336) + 4LL) )
              {
                KeClearEvent((PRKEVENT)(v9 + 5368));
                v38 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(v9 + 1128));
              if ( v38 )
                KeWaitForSingleObject((PVOID)(v9 + 5368), Executive, 0, 0, 0LL);
              LOBYTE(v41) = 1;
              NtfsCheckpointVolume(a1, v9, v41, 0, 0, 0, *(_QWORD *)(a1 + 160));
              LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x19u,
                  (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
                  v9);
              }
              LOBYTE(v42) = 1;
              NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, v42);
              NtfsMarkUnusedContextPreTrimProcessing(a1);
              NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v117);
              v10 = v37 | 0x20;
              v88 = v10;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x1Au,
                  (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids,
                  v9);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1128), 1u);
              *(_BYTE *)(v9 + 1345) = 0;
              ExReleaseResourceLite((PERESOURCE)(v9 + 1128));
              NtfsReleaseCheckpointSynchronization(a1, v9, 18);
              v89[0] = (v39 & 0x20) != 0;
              NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v117, v89);
              if ( v89[0] )
                ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
              v27 = v39 & 0xDF;
              v87 = v27;
              v36 = v93;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
            {
              v10 &= ~8u;
              v88 = v10;
              NtfsAcquireExclusiveVcb(a1, v9, 1LL);
              v27 |= 0x20u;
              v87 = v27;
              v43 = *(_DWORD *)(v9 + 4);
              if ( (v43 & 1) == 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v69 = 805641LL;
                  goto LABEL_173;
                }
LABEL_174:
                Clusters = -1073741202;
                goto LABEL_176;
              }
              if ( (v43 & 0x20) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v70 = 805651LL;
                  goto LABEL_179;
                }
LABEL_180:
                Clusters = -1073741431;
                goto LABEL_176;
              }
            }
            v44 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
            if ( v44 <= 1 || v44 == 6 )
            {
              v10 &= ~8u;
              v88 = v10;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2336), 1u);
              NtfsAcquireAllFiles(a1, v9, 7LL);
              v27 |= 3u;
              v87 = v27;
            }
            else
            {
              while ( 1 )
              {
                if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2336), 1u);
                  v27 |= 2u;
                  v87 = v27;
                  v10 &= ~8u;
                  v88 = v10;
                }
                if ( *(_QWORD *)(a3 + 16) )
                {
                  v45 = *(_BYTE *)(a1 + 8) & 1;
                  if ( (v10 & 8) != 0 )
                  {
                    NtfsAcquirePagingResourceShared(a1, a3, v45);
                    v27 |= 0x10u;
                  }
                  else
                  {
                    NtfsAcquirePagingResourceExclusive(a1, a3, v45);
                    v27 |= 8u;
                  }
                  v87 = v27;
                }
                else
                {
                  v10 &= ~8u;
                  v88 = v10;
                }
                if ( (v10 & 8) == 0 )
                {
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
                  v27 |= 4u;
                  v87 = v27;
                }
                v46 = *(_DWORD *)(a3 + 496);
                if ( (v46 & 0x400000) == 0 || (v27 & 2) != 0 )
                  break;
                if ( (v27 & 4) != 0 )
                {
                  NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
                  v27 &= ~4u;
                  v87 = v27;
                }
                if ( (v27 & 0x18) != 0 )
                {
                  v71 = a3;
                  if ( *(_WORD *)a3 != 1794 )
                    v71 = *(_QWORD *)(a3 + 168);
                  ExReleaseResourceLite(*(PERESOURCE *)(v71 + 104));
                  v27 &= 0xE7u;
                  v87 = v27;
                }
              }
              if ( (v46 & 0x10000) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v69 = 805790LL;
LABEL_173:
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v69);
                }
                goto LABEL_174;
              }
              if ( (v46 & 0x4000000) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v70 = 805800LL;
LABEL_179:
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v70);
                }
                goto LABEL_180;
              }
            }
            if ( (v27 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 580LL) <= 1u )
            {
              MftRecord = NtfsAllocateMftRecord(a1);
              NtfsDeallocateMftRecord(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            v47 = *(_DWORD *)(a3 + 496);
            if ( (v47 & 0x40) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 805835LL);
              Clusters = -1073741533;
              goto LABEL_176;
            }
            if ( *(_QWORD *)(v36 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480) )
            {
              v68 = 0;
              goto LABEL_151;
            }
            if ( (v47 & 2) == 0 || !v106 || (*(_DWORD *)(v106 + 4) & 0x8000000) != 0 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
              {
                CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
                if ( IoStatus.Status < 0 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 805871LL);
                  NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 805871LL);
                }
              }
              if ( (v10 & 8) != 0 )
              {
                NtfsAcquireRange(
                  a1,
                  a3,
                  *(_QWORD *)(v36 + 8) << *(_BYTE *)(v9 + 480),
                  (unsigned __int64)*(unsigned int *)(v36 + 24) << *(_BYTE *)(v9 + 480),
                  0,
                  (__int64)&v111);
                v10 |= 0x10u;
                v88 = v10;
              }
              if ( !NtfsLookupAllocation(a1, a3, *(_QWORD *)(v36 + 8), &v100, &v101) )
              {
                v66 = v101;
                *(_QWORD *)(v36 + 8) += v101;
                v67 = *(unsigned int *)(v36 + 24);
                if ( v66 > v67 )
                {
                  *(_DWORD *)(v36 + 24) = 0;
                  goto LABEL_206;
                }
                v68 = v67 - v66;
LABEL_151:
                *(_DWORD *)(v36 + 24) = v68;
                goto LABEL_206;
              }
              v48 = v101;
              while ( 2 )
              {
                v49 = *(unsigned int *)(v36 + 24);
                if ( !(_DWORD)v49 || v48 <= 0 )
                  goto LABEL_206;
                v50 = v48;
                if ( v49 < v48 )
                  v50 = *(unsigned int *)(v36 + 24);
                v51 = *(_BYTE *)(v9 + 480);
                v52 = v91;
                if ( v91 >= (unsigned __int64)(v50 << v51) )
                {
                  if ( v49 < v48 )
                    v48 = v49;
                  v52 = v48 << v51;
                }
                v99[0] = (__int64)v52 >> v51;
                v94 = v99[0];
                v53 = v93;
                v105 = v93 + 16;
                v54 = *(_QWORD *)(v93 + 16) + v99[0];
                if ( v54 > *(_QWORD *)(v9 + 288) || v54 > *(_QWORD *)(v9 + 5408) )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225505LL, 805922LL);
                  NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 805922LL);
                }
                NtfsPurgeFileRecordCache(a1);
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 72), 0);
                v86 = *(_QWORD *)(v53 + 8);
                v55 = v99[0];
                Clusters = NtfsPreAllocateClusters(a1, 0LL, (v10 & 8) != 0, v86, a3);
                NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
                v27 &= ~0x40u;
                v87 = v27;
                if ( Clusters < 0 )
                {
                  if ( Clusters != -1073741267 || !v95 )
                  {
                    if ( Clusters == -1073741267 )
                      Clusters = -1073741791;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Clusters, 805965LL);
                    NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 805965LL);
                  }
                  --v95;
                  v27 |= 0x80u;
                  v87 = v27;
                  Clusters = 0;
                  goto LABEL_206;
                }
                v56 = v55;
                if ( *(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 240) == 128 )
                {
LABEL_131:
                  v59 = (unsigned int)((_DWORD)v55 << *(_DWORD *)(v9 + 480));
                }
                else
                {
                  v57 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 472)) >> *(_BYTE *)(v9 + 480);
                  v58 = *(_QWORD *)(v93 + 8);
                  if ( v58 < v57 )
                  {
                    v55 = v57 - v58;
                    if ( v56 < v55 )
                      LODWORD(v55) = v56;
                    goto LABEL_131;
                  }
                  v59 = 0LL;
                }
                v94 = v59;
                if ( (_DWORD)v59 )
                {
                  v60 = v10 & 1;
                  if ( (v10 & 1) != 0 )
                  {
                    v61 = *(_BYTE *)(v9 + 480);
                    v121[0] = v100 << v61;
                    v121[1] = *(_QWORD *)v105 << v61;
                    v121[2] = (unsigned int)v59;
                    v121[3] = 0LL;
                    Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v9 + 216), 508004LL, 0LL, v121, 32, 0LL, 0, 0LL);
                    v60 = v10 & 1;
                  }
                  if ( !v60 || Clusters < 0 )
                  {
                    Clusters = 0;
                    v10 &= ~1u;
                    v88 = v10;
                    if ( (v10 & 2) != 0 )
                      NtfsCreateMdlAndBuffer(
                        a1,
                        1LL,
                        ((unsigned __int8)~v27 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) + 1,
                        (POOL_TYPE)516,
                        &v91,
                        &Mdl,
                        &P);
                    v62 = v98;
                    *(_QWORD *)(v98 + 8) = Mdl;
                    NtfsSingleAsync(
                      a1,
                      *(_QWORD *)(v9 + 216),
                      v9,
                      a3,
                      0LL,
                      v100 << *(_BYTE *)(v9 + 480),
                      v59,
                      v62,
                      3,
                      0,
                      4);
                    NtfsWaitOnIo(a1);
                    v63 = v98;
                    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v98 + 48));
                    *(_QWORD *)(v63 + 56) = 0LL;
                    NtfsSingleAsync(
                      a1,
                      *(_QWORD *)(v9 + 216),
                      v9,
                      a3,
                      0LL,
                      *(_QWORD *)(v93 + 16) << *(_BYTE *)(v9 + 480),
                      v94,
                      v63,
                      4,
                      0,
                      4);
                    NtfsWaitOnIo(a1);
                    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v63 + 48));
                    *(_QWORD *)(v63 + 56) = 0LL;
                    if ( (v10 & 2) != 0 )
                    {
                      NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
                      P = 0LL;
                      Mdl = 0LL;
                    }
                    *(_QWORD *)(v63 + 8) = 0LL;
                  }
                }
                LfsSetDefragLsn(*(_QWORD *)(v9 + 224));
                if ( (v10 & 8) != 0 )
                {
                  NtfsPurgeFileRecordCache(a1);
                  NtfsCommitDelayedAllocation(a1, 0LL);
                  v64 = v99[0];
                }
                else
                {
                  v64 = v99[0];
                  NtfsReallocateRange(a1, *(_QWORD *)(v93 + 8), v99[0], v105, 1, 0);
                }
                NtfsCheckpointCurrentTransaction(a1);
                ++NtfsTrackDefragActivity;
                *(_QWORD *)v105 += v64;
                v65 = v93;
                *(_QWORD *)(v93 + 8) += v64;
                *(_DWORD *)(v65 + 24) -= v64;
                v48 = v101 - v64;
                v101 -= v64;
                v100 += v64;
                v36 = v65;
                continue;
              }
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 805858LL);
            Clusters = -1073741790;
LABEL_176:
            v10 = v88;
            v27 = v87;
LABEL_206:
            NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            if ( (v27 & 0x40) != 0 )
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
              NtfsReleaseRangeInternal(&v111);
              v10 &= ~0x10u;
              v88 = v10;
            }
            if ( (v27 & 8) != 0 || (v27 & 0x10) != 0 )
            {
              if ( a1 && *(_DWORD *)(a1 + 20) )
              {
                v80 = 0;
                v96 = 0;
                while ( v80 < 2 )
                {
                  v11 = *(_QWORD *)(a1 + 8LL * v80 + 40);
                  if ( !v11 || v11 == *(_QWORD *)(a3 + 168) )
                  {
                    *(_QWORD *)(a1 + 8LL * v80 + 40) = *(_QWORD *)(a3 + 168);
                    break;
                  }
                  v96 = ++v80;
                }
              }
              else
              {
                v72 = *(_QWORD *)(a3 + 168);
                if ( *(_WORD *)v72 != 1794 )
                  v72 = *(_QWORD *)(v72 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v72 + 104));
                if ( a1 )
                {
                  v11 = 0LL;
                  v97 = 0;
                  while ( (unsigned int)v11 < 2 )
                  {
                    if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) == *(_QWORD *)(a3 + 168) )
                      *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) = 0LL;
                    v11 = (unsigned int)(v11 + 1);
                    v97 = v11;
                  }
                }
              }
              v27 &= 0xE7u;
              v87 = v27;
            }
            if ( (v27 & 4) != 0 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
              v27 &= ~4u;
              v87 = v27;
            }
            if ( (v27 & 1) != 0 )
            {
              v73 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 72LL);
              if ( !*v73 )
              {
                v74 = (_QWORD *)(a1 + 112);
                v75 = *(_QWORD *)(a1 + 112);
                if ( *(_QWORD *)(v75 + 8) != a1 + 112 )
                  __fastfail(3u);
                *v73 = v75;
                v73[1] = v74;
                *(_QWORD *)(v75 + 8) = v73;
                *v74 = v73;
                *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 96LL) + 64LL));
              }
              NtfsReleaseAllFiles(a1, v9, 6LL);
              v27 &= ~1u;
              v87 = v27;
            }
            if ( (v27 & 2) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(v9 + 2336));
              v27 &= ~2u;
              v87 = v27;
            }
            if ( (v27 & 0x20) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
              v27 &= ~0x20u;
              v87 = v27;
            }
          }
        }
LABEL_256:
        Clusters = 0;
        goto LABEL_299;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_266;
      v77 = 805233LL;
      goto LABEL_265;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_259;
    v76 = 805223LL;
    goto LABEL_258;
  }
  Clusters = 0;
LABEL_260:
  v10 = v88;
  v27 = v87;
LABEL_299:
  v81 = (v10 & 4) == 0;
  v82 = v98;
  if ( !v81 )
    *(_QWORD *)(v98 + 24) = v102;
  NtfsCleanupAttributeContext(v11, v115);
  NtfsFreeIoContext(a1);
  v83 = P;
  if ( P )
  {
    *(_QWORD *)(v82 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v83, 0);
  }
  if ( (v27 & 8) != 0 || (v27 & 0x10) != 0 )
  {
    v85 = a3;
    if ( *(_WORD *)a3 != 1794 )
      v85 = *(_QWORD *)(a3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v85 + 104));
  }
  if ( (v27 & 4) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  if ( (v27 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2232));
  if ( v108 )
    ExFreePoolWithTag(v108, 0);
  return (unsigned int)Clusters;
}
