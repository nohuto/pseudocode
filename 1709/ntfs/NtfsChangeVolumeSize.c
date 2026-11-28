/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C01C3E84
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x1C010D7C8 (NtfsRunIsClearOrSet.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 *     NtfsReadBootSector @ 0x1C01352A4 (NtfsReadBootSector.c)
 *     NtfsGetDiskGeometry @ 0x1C0135578 (NtfsGetDiskGeometry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0150A64 (NtfsIsBootSectorNtfs.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01AED68 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01AFCA8 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01BCDE4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C01C0460 (NtfsWriteBootSector.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  _IRP *v5; // r13
  int IsClearOrSet; // r14d
  __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r15
  __int64 v18; // r10
  int v19; // ebx
  __int64 v20; // r8
  char v21; // bl
  __int64 v22; // r8
  struct _CC_FILE_SIZES *QuadPart; // rbx
  struct _CC_FILE_SIZES *v24; // rbx
  __int64 v25; // r12
  __int64 v26; // rbx
  struct _CC_FILE_SIZES *v27; // rcx
  _QWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rax
  struct _CC_FILE_SIZES *v31; // rbx
  __int64 v32; // rcx
  struct _CC_FILE_SIZES *v33; // rbx
  unsigned __int64 v34; // r14
  char v35; // cl
  LARGE_INTEGER v36; // r15
  LARGE_INTEGER AllocationSize; // r9
  __int64 v38; // r15
  __int64 v39; // r12
  __int64 v40; // r8
  __int64 v41; // rdx
  struct _CC_FILE_SIZES *v42; // rbx
  __int64 *v43; // r14
  __int64 v44; // r9
  struct _CC_FILE_SIZES *v45; // r12
  DWORD LowPart; // ecx
  struct _CC_FILE_SIZES *v47; // rbx
  LARGE_INTEGER ValidDataLength; // rdx
  bool v49; // zf
  signed __int64 v50; // r14
  struct _CC_FILE_SIZES *v51; // rbx
  LARGE_INTEGER v52; // r14
  DWORD v53; // eax
  LARGE_INTEGER v54; // r15
  DWORD v55; // edx
  signed __int64 v56; // rcx
  bool v57; // zf
  signed __int64 v58; // r14
  struct _CC_FILE_SIZES *v59; // rbx
  struct _CC_FILE_SIZES *v60; // r14
  __int64 v61; // r9
  __int64 v62; // r8
  _QWORD *PoolWithTag; // r15
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  ULONG v66; // r14d
  __int64 v67; // rdx
  _RTL_BITMAP *v68; // rbx
  ULONG v69; // r12d
  ULONG v70; // r15d
  __int64 v71; // rcx
  _BYTE *v72; // r8
  unsigned int *v73; // rdx
  _QWORD *v74; // rdx
  ULONG v75; // r9d
  ULONG v76; // r12d
  _BYTE *v77; // rdx
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // r8
  ULONG v80; // r15d
  unsigned __int64 v81; // rax
  ULONG v82; // r14d
  _QWORD *v83; // rdx
  __int64 v84; // r15
  _QWORD *v85; // rax
  int v86; // edx
  signed __int64 v87; // rcx
  signed __int64 v88; // rbx
  _QWORD *v89; // rax
  int v90; // edx
  signed __int64 v91; // rcx
  bool v92; // zf
  signed __int64 v93; // r14
  _QWORD *v94; // rax
  int v95; // r9d
  signed __int64 v96; // r8
  signed __int64 v97; // rcx
  bool v98; // zf
  signed __int64 v99; // rcx
  __int64 v100; // rcx
  unsigned __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // r9
  char v106; // [rsp+73h] [rbp-225h]
  int v107; // [rsp+74h] [rbp-224h]
  int v108[2]; // [rsp+78h] [rbp-220h] BYREF
  char v109; // [rsp+80h] [rbp-218h]
  char v110; // [rsp+81h] [rbp-217h]
  char v111; // [rsp+82h] [rbp-216h]
  int v112[2]; // [rsp+88h] [rbp-210h]
  _BYTE *v113; // [rsp+90h] [rbp-208h]
  struct _CC_FILE_SIZES *v114; // [rsp+98h] [rbp-200h]
  LARGE_INTEGER v115; // [rsp+A0h] [rbp-1F8h]
  __int64 v116; // [rsp+A8h] [rbp-1F0h]
  _QWORD *v117; // [rsp+B0h] [rbp-1E8h]
  __int64 v118; // [rsp+B8h] [rbp-1E0h]
  PULONG BitMapBuffer; // [rsp+C0h] [rbp-1D8h]
  PKGUARDED_MUTEX Mutex; // [rsp+C8h] [rbp-1D0h]
  int v121[2]; // [rsp+D0h] [rbp-1C8h]
  LARGE_INTEGER v122; // [rsp+D8h] [rbp-1C0h] BYREF
  ULONG v123; // [rsp+E0h] [rbp-1B8h]
  __int64 v124; // [rsp+E8h] [rbp-1B0h]
  LARGE_INTEGER v125; // [rsp+F0h] [rbp-1A8h]
  unsigned int *v126; // [rsp+F8h] [rbp-1A0h]
  __int64 v127; // [rsp+100h] [rbp-198h]
  PFAST_MUTEX FastMutex; // [rsp+108h] [rbp-190h]
  struct _CC_FILE_SIZES *v129; // [rsp+110h] [rbp-188h]
  ULONG v130; // [rsp+118h] [rbp-180h]
  volatile signed __int32 *v131; // [rsp+120h] [rbp-178h]
  _DWORD *v132; // [rsp+128h] [rbp-170h]
  PVOID P; // [rsp+130h] [rbp-168h]
  __int64 v134; // [rsp+138h] [rbp-160h] BYREF
  unsigned int v135; // [rsp+140h] [rbp-158h]
  __int64 v136; // [rsp+148h] [rbp-150h] BYREF
  __int64 *v137; // [rsp+150h] [rbp-148h]
  unsigned int *v138; // [rsp+158h] [rbp-140h]
  __int64 *v139; // [rsp+160h] [rbp-138h]
  __int64 *v140; // [rsp+168h] [rbp-130h]
  _IRP *v141; // [rsp+170h] [rbp-128h]
  __int64 v142; // [rsp+178h] [rbp-120h]
  __int64 v143; // [rsp+180h] [rbp-118h]
  __int64 v144; // [rsp+188h] [rbp-110h]
  __int64 v145; // [rsp+190h] [rbp-108h]
  _RTL_BITMAP BitMapHeader; // [rsp+198h] [rbp-100h] BYREF
  _QWORD v147[5]; // [rsp+1A8h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D0h] [rbp-C8h] BYREF
  _QWORD v149[12]; // [rsp+1E0h] [rbp-B8h] BYREF
  int v150[4]; // [rsp+240h] [rbp-58h] BYREF

  v5 = (_IRP *)a2;
  v141 = (_IRP *)a2;
  v127 = a1;
  IsClearOrSet = 0;
  v107 = 0;
  v122.QuadPart = 0LL;
  v114 = 0LL;
  v118 = 0LL;
  v134 = 0LL;
  P = 0LL;
  v109 = 0;
  v110 = 0;
  v106 = 0;
  v111 = 0;
  v8 = 0LL;
  v132 = 0LL;
  BitMapBuffer = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v143 = v9;
  if ( a3 )
  {
    if ( *(_DWORD *)(v9 + 16) < 0x18u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209515LL);
      LOBYTE(a4) = v5 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1209516LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v10);
      return 3221225485LL;
    }
    v8 = *(_QWORD *)(a2 + 24);
    v132 = (_DWORD *)v8;
    v116 = *(_QWORD *)(v8 + 16);
  }
  else
  {
    if ( *(_DWORD *)(v9 + 16) < 8u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209526LL);
      LOBYTE(a4) = v5 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1209527LL;
      goto LABEL_7;
    }
    v116 = **(_QWORD **)(a2 + 24);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v9 + 48),
                       (__int64)v108,
                       v147,
                       (__int64)&v122,
                       (__int64)&v136,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209547LL);
    LOBYTE(v12) = v5 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1209548LL;
    goto LABEL_7;
  }
  if ( !v136 || (*(_WORD *)(v136 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1209559LL);
    LOBYTE(v12) = v5 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v5, -1073741790, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v15 = 1209560LL;
    goto LABEL_343;
  }
  v13 = *(_QWORD *)v108;
  v131 = (volatile signed __int32 *)(*(_QWORD *)v108 + 4LL);
  if ( (*(_DWORD *)(*(_QWORD *)v108 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v108 + 6688LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_41;
    if ( *(_QWORD *)(v8 + 8) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209593LL);
      LOBYTE(v16) = v5 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, v16, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1209594LL;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v8 == 1 )
    {
LABEL_41:
      if ( v116 <= 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209611LL);
        LOBYTE(v16) = v5 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, v16, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1209612LL;
        goto LABEL_7;
      }
      v17 = (v116 - 1) * *(unsigned int *)(v13 + 356);
      v124 = v17;
      v18 = v17 >> *(_BYTE *)(v13 + 480);
      *(_QWORD *)v112 = v18;
      if ( v17 < v116 || v18 > 4294967294LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209629LL);
        LOBYTE(v16) = v5 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, v16, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1209630LL;
        goto LABEL_7;
      }
    }
    else
    {
      if ( v116 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209637LL);
        LOBYTE(v16) = v5 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v5, -1073741811, v16, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1209638LL;
        goto LABEL_7;
      }
      *(_QWORD *)v112 = 0LL;
      v17 = v124;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v19 = *(_DWORD *)(a1 + 8);
    memset(v149, 0, 0x58uLL);
    if ( (v19 & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v13, 1);
    else
      NtfsAcquireSharedVcb(a1, v13, 1);
    v122 = *(LARGE_INTEGER *)(v13 + 88);
    v140 = (__int64 *)(v13 + 416);
    v144 = *(_QWORD *)(v13 + 416);
    v139 = (__int64 *)(v13 + 424);
    v145 = *(_QWORD *)(v13 + 424);
    if ( (*v131 & 1) == 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_55:
        v107 = -1073741202;
LABEL_318:
        v13 = *(_QWORD *)v108;
        goto LABEL_319;
      }
      v20 = 1209680LL;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v20);
      goto LABEL_55;
    }
    v21 = a3;
    if ( a3 )
    {
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0LL, 9);
      if ( *v132 == 1 )
      {
        if ( *(_QWORD *)(v13 + 5408) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v9 + 48) != *(_QWORD *)(v13 + 1544) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483665LL, 1209737LL);
          v107 = -2147483631;
          goto LABEL_318;
        }
        if ( *(_QWORD *)(v13 + 288) > *(__int64 *)v112 )
        {
          *(_QWORD *)(v13 + 5408) = *(_QWORD *)v112;
          *(_QWORD *)(v13 + 5416) = v116;
          *(_QWORD *)(v13 + 1544) = *(_QWORD *)(v9 + 48);
          NtfsRemoveCachedLcn(a1, v13, *(_QWORD *)(v13 + 5408), 0x7FFFFFFFFFFFFFFFLL);
          if ( *(_QWORD *)(v13 + 4960) >= *(_QWORD *)(v13 + 5408) )
            *(_QWORD *)(v13 + 4960) = 0LL;
          goto LABEL_319;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_317;
        v22 = 1209758LL;
        goto LABEL_316;
      }
      if ( *v132 != 2 )
      {
        if ( *v132 != 3 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v22 = 1209898LL;
LABEL_316:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
            goto LABEL_317;
          }
          goto LABEL_317;
        }
        if ( *(_QWORD *)(v9 + 48) != *(_QWORD *)(v13 + 1544) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v22 = 1209863LL;
            goto LABEL_316;
          }
LABEL_317:
          v107 = -1073741811;
          goto LABEL_318;
        }
        *(_QWORD *)(v13 + 5408) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v13 + 5416) = 0LL;
        *(_QWORD *)(v13 + 1544) = 0LL;
        NtfsScanEntireBitmap(a1, v13, 0);
LABEL_319:
        *(_DWORD *)(a1 + 4) &= ~0x20000u;
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v110 )
        {
          v102 = *(_QWORD *)(v13 + 72);
          if ( *(_WORD *)v102 != 1794 )
            v102 = *(_QWORD *)(v102 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v102 + 104));
        }
        if ( v106 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v122.QuadPart + 168));
        if ( v111 )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL));
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 184) + 168LL));
        }
        ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
        NtfsCleanupAttributeContext(v103, v149);
        if ( (_BYTE)NtfsStatusDebugFlags && v107 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v107, 1210857LL);
        v14 = v107;
        LOBYTE(v104) = v5 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v5, v107, v104, v107 >= 0);
        return v14;
      }
      if ( *(_QWORD *)(v9 + 48) != *(_QWORD *)(v13 + 1544) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1209823LL;
          goto LABEL_316;
        }
        goto LABEL_317;
      }
      *(_QWORD *)v112 = *(_QWORD *)(v13 + 5408);
      v116 = *(_QWORD *)(v13 + 5416);
      v17 = (v116 - 1) * *(unsigned int *)(v13 + 356);
      v124 = v17;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, v13, *(__int64 *)v112, *(_QWORD *)(v13 + 288) - *(_QWORD *)v112, 0, 0LL);
      v107 = IsClearOrSet;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL));
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v13 + 2232)) )
        {
          ExReleaseResourceLite((PERESOURCE)(v13 + 2232));
          NtfsAcquireExclusiveVcb(a1, v13, 1);
        }
        if ( (*v131 & 1) == 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_55;
          v20 = 1209945LL;
          goto LABEL_54;
        }
        NtfsAcquireAllFiles(a1, v13, 6);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
            v13);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids,
            v13);
        }
        NtfsReleaseAllFiles(a1, v13, 6);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0LL, 9);
        IsClearOrSet = NtfsRunIsClearOrSet(a1, v13, *(__int64 *)v112, *(_QWORD *)(v13 + 288) - *(_QWORD *)v112, 0, 0LL);
        v107 = IsClearOrSet;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL));
        v21 = a3;
      }
      if ( IsClearOrSet < 0 )
        goto LABEL_319;
    }
    v142 = v13 + 184;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 184) + 168LL), 0LL, 1);
    if ( v21 )
    {
      QuadPart = (struct _CC_FILE_SIZES *)v122.QuadPart;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v122.QuadPart, 0);
      v106 = 1;
      if ( *(_QWORD *)v112 << *(_BYTE *)(v13 + 480) >= QuadPart[1].AllocationSize.QuadPart )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(v122.QuadPart + 168));
        v106 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, QuadPart, *(__int64 *)v112, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 1);
    v111 = 1;
    v24 = *(struct _CC_FILE_SIZES **)(v13 + 72);
    v114 = v24;
    NtfsAcquirePagingResourceExclusive(a1, (__int64)v24, 1u);
    v110 = 1;
    v137 = (__int64 *)&v24[7];
    NtfsAcquireExclusiveFcb(a1, v24[7].AllocationSize.QuadPart, 0LL, 9);
    if ( a3 )
    {
      Mutex = (PKGUARDED_MUTEX)(v13 + 784);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 784));
      FastMutex = (PFAST_MUTEX)(v13 + 6432);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v13 + 6432));
      v117 = (_QWORD *)(v13 + 288);
      v25 = *(_QWORD *)(v13 + 288) - *(_QWORD *)v112;
      v26 = *(_QWORD *)(v13 + 320) + *(_QWORD *)(v13 + 6424) + (*(__int64 *)(v13 + 320) >> 8);
      v27 = (struct _CC_FILE_SIZES *)(v13 + 296);
      v129 = (struct _CC_FILE_SIZES *)(v13 + 296);
      if ( v25 > *(_QWORD *)(v13 + 296) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1210118LL);
          v27 = v129;
        }
        IsClearOrSet = -1073741697;
        v107 = -1073741697;
        v13 = *(_QWORD *)v108;
        v17 = v124;
      }
      if ( v26 >= v27->AllocationSize.QuadPart - v25 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1210122LL);
        IsClearOrSet = -1073741697;
        v107 = -1073741697;
        v13 = *(_QWORD *)v108;
        v17 = v124;
      }
      ExReleaseFastMutexUnsafe(FastMutex);
      KeReleaseGuardedMutex(Mutex);
      if ( IsClearOrSet < 0 )
        goto LABEL_319;
      v28 = v117;
    }
    else
    {
      v28 = (_QWORD *)(v13 + 288);
      v117 = (_QWORD *)(v13 + 288);
      v29 = *(_QWORD *)(v13 + 288);
      if ( v29 > *(__int64 *)v112 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1210141LL;
          goto LABEL_316;
        }
        goto LABEL_317;
      }
      if ( v29 == *(_QWORD *)v112 )
      {
        v107 = 0;
        goto LABEL_319;
      }
    }
    NtfsGetDiskGeometry(a1, *(_QWORD *)(v13 + 216), (__int64)v150, &v134);
    v138 = (unsigned int *)(v13 + 356);
    v30 = *(unsigned int *)(v13 + 356);
    if ( (_DWORD)v30 != v150[0] || v17 + v30 > v134 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = 1210165LL;
        goto LABEL_316;
      }
      goto LABEL_317;
    }
    v31 = v114;
    FastMutex = (PFAST_MUTEX)&v114[11].FileSize;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(v114[11].FileSize.QuadPart + 16), 0LL, 0, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v32, (__int64)v31, 0LL, 0, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225499LL, 1210187LL);
      NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1210187LL);
    }
    v33 = v114;
    NtfsSnapshotScb(a1, (__int64)v114);
    *(_QWORD *)(v33[20].AllocationSize.QuadPart + 64) = 0LL;
    *(_QWORD *)(v33[20].AllocationSize.QuadPart + 72) = 0x7FFFFFFFFFFFFFFFLL;
    v34 = (((*(_QWORD *)v112 + 7LL) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v115.QuadPart = v34;
    v126 = (unsigned int *)(v13 + 472);
    v113 = (_BYTE *)(v13 + 480);
    v35 = *(_BYTE *)(v13 + 480);
    v36.QuadPart = (__int64)(v34 + *(unsigned int *)(v13 + 472)) >> v35 << v35;
    v147[1] = v36.QuadPart;
    v129 = v33 + 1;
    AllocationSize = v33[1].AllocationSize;
    Mutex = (PKGUARDED_MUTEX)AllocationSize.QuadPart;
    v125 = AllocationSize;
    if ( v36.QuadPart <= AllocationSize.QuadPart )
    {
      Mutex = (PKGUARDED_MUTEX)(8 * v115.QuadPart);
      *v28 = 8 * v115.QuadPart;
      if ( v36.QuadPart < v125.QuadPart )
        NtfsDeleteAllocation(a1, 0LL, v114, v36.QuadPart >> *(_BYTE *)(v13 + 480), 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
    }
    else
    {
      v38 = v36.QuadPart - AllocationSize.QuadPart;
      v147[2] = v38;
      v39 = v38 >> v35;
      v118 = v38 >> v35;
      v40 = *(_QWORD *)(v13 + 328);
      v41 = v40 + 1;
      *(_QWORD *)v121 = v40 + 1;
      if ( v40 + 1 + (v38 >> v35) > *(__int64 *)v112 )
        v41 = v40;
      *(_QWORD *)v121 = v41;
      NtfsPreloadAllocation(a1, (__int64)v33, 0LL, AllocationSize.QuadPart >> v35);
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(v13 + 8144) )
        {
          v107 = NtfsSetTPMap(a1, *(__int64 *)v121, v118, 3);
          if ( v107 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v107, 1210311LL);
            NtfsRaiseStatusInternal(a1, v107, 0, 0, 1210311LL);
          }
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (LARGE_INTEGER *)&v114[16].AllocationSize.QuadPart,
                                 v125.QuadPart >> *v113,
                                 *(LONGLONG *)v121,
                                 v118,
                                 0,
                                 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1210322LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1210322LL);
        }
        v109 = 1;
        v42 = v114;
        NtfsWriteBytes(a1, v13, (__int64)v114, v125, 0LL, v38, ((unsigned int)dword_1C00841F0 >> 19) & 4);
        Mutex = (PKGUARDED_MUTEX)(8 * v115.QuadPart);
        *v117 = 8 * v115.QuadPart;
        v43 = v137;
        if ( !NtfsLookupInFileRecord(
                a1,
                *v137,
                (_DWORD *)(*v137 + 8),
                v42[10].AllocationSize.LowPart,
                (PCUNICODE_STRING)&v42[10].FileSize,
                0LL,
                0,
                0LL,
                0,
                (__int64)v149)
          && (v42[20].ValidDataLength.LowPart & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1210356, v44, (int *)(*v43 + 8), *v43, 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9001277F4LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1210356LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v43 + 8, *v43, 1210356LL);
        }
        NtfsAddAttributeAllocation(a1, (__int64)v114, (__int64)v149, 0LL, 0LL, 0);
        v109 = 0;
      }
      else
      {
        NtfsAddAllocation(a1, 0LL, (__int64)v33, (__int64)Mutex >> *v113, v39, 0, 0LL);
        Mutex = (PKGUARDED_MUTEX)(8 * v34);
        *v117 = 8 * v34;
        v118 = 0LL;
      }
      NtfsSetCcFileSizes((_FILE_OBJECT *)v114[11].AllocationSize.QuadPart, (__int64)v114, v129);
    }
    v45 = v114;
    if ( (v114[7].ValidDataLength.LowPart & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1210410LL);
      v13 = *(_QWORD *)v108;
    }
    LowPart = v45[7].ValidDataLength.LowPart;
    if ( (LowPart & 0x20000) != 0 )
    {
      v47 = v114;
      ValidDataLength = v114[18].ValidDataLength;
      if ( ValidDataLength.QuadPart < v115.QuadPart )
      {
        v49 = (v45[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_166;
      }
      if ( v114[1].ValidDataLength.QuadPart <= v115.QuadPart )
        goto LABEL_171;
      if ( !*(_QWORD *)(*(_QWORD *)&FastMutex->Count + 16LL) )
      {
        if ( (LowPart & 0x200) == 0 )
        {
LABEL_170:
          v47[18].ValidDataLength = v115;
          goto LABEL_171;
        }
        v49 = ValidDataLength.QuadPart == v115.QuadPart;
LABEL_166:
        if ( !v49 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210410LL);
          v13 = *(_QWORD *)v108;
        }
        goto LABEL_170;
      }
      v50 = (v115.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v50 < ValidDataLength.QuadPart )
      {
        if ( (LowPart & 0x200) != 0 && ValidDataLength.QuadPart != v50 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210410LL);
          v13 = *(_QWORD *)v108;
        }
        v47[18].ValidDataLength.QuadPart = v50;
      }
    }
LABEL_171:
    v51 = v114;
    v52 = v115;
    v114[1].ValidDataLength = v115;
    v53 = v45[7].ValidDataLength.LowPart;
    if ( (v53 & 0x20000) == 0 || v51[1].FileSize.QuadPart >= v52.QuadPart )
      goto LABEL_201;
    v54 = v51[18].ValidDataLength;
    if ( v52.QuadPart < v54.QuadPart )
      v54 = v52;
    if ( v54.QuadPart <= v52.QuadPart )
    {
LABEL_201:
      v59 = v114;
      v114[1].FileSize = v115;
      v60 = v129;
      v59[19].AllocationSize.QuadPart = v129->AllocationSize.QuadPart;
      NtfsWriteFileSizes(a1, (__int64)v59, 0LL, 1, 1, 1);
      NtfsSetCcFileSizes((_FILE_OBJECT *)v59[11].AllocationSize.QuadPart, (__int64)v59, v60);
      if ( !a3 )
      {
        v61 = 8 * v125.QuadPart;
        if ( *v117 < 8 * v125.QuadPart )
          v61 = *v117;
        v62 = *(_QWORD *)(v13 + 328);
        if ( v61 != v62 )
          NtfsModifyBitsInBitmap(a1, v13, v62, v61, 22, 21);
        if ( v118 )
          NtfsModifyBitsInBitmap(a1, v13, *(__int64 *)v121, *(_QWORD *)v121 + v118, 21, 22);
      }
      v147[3] = Mutex;
      if ( Mutex != *(PKGUARDED_MUTEX *)v112 )
        NtfsModifyBitsInBitmap(a1, v13, *(__int64 *)v112, (__int64)Mutex, 21, 0);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v138, 0x6646744Eu);
      P = PoolWithTag;
      NtfsReadBootSector(a1, (__int64)v5, v13, PoolWithTag, 3);
      if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag) )
      {
        v147[4] = 0xDD0012787CLL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1210492, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD0012787CLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1210492LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1210492LL);
      }
      if ( *(_QWORD *)(v13 + 8144) )
      {
        v64 = *(_QWORD *)v112 << *v113;
        v65 = *(_QWORD *)(v13 + 8176);
        if ( v64 < v65 )
          v66 = 1;
        else
          v66 = (v64 - v65) / *(_QWORD *)(v13 + 8152) + (v65 != 0) + 1;
        v123 = v66;
        if ( v66 != *(_DWORD *)(v13 + 8136) )
        {
          v135 = (((v66 + 7) >> 3) + 3) & 0xFFFFFFFC;
          BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, v135, 0x6646744Eu);
          memset(BitMapBuffer, 0, (((v66 + 7) >> 3) + 3) & 0xFFFFFFFC);
        }
      }
      else
      {
        v66 = v123;
      }
      *v117 = *(_QWORD *)v112;
      v67 = v116;
      *v139 = v116;
      v116 = --v67;
      *v140 = v67;
      PoolWithTag[5] = v67;
      NtfsWriteBootSector(a1, (__int64)v5, v13, PoolWithTag, 3);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !*(_QWORD *)(v13 + 8144) )
      {
LABEL_257:
        NtfsUpdateTieringInfo(a1, (__int64)v5);
        NtfsScanEntireBitmap(a1, v13, 0);
        LfsFlushToLsn(*(_QWORD *)(v13 + 224), NtfsLargeMax);
        v83 = v117;
        *(_QWORD *)(v13 + 328) = *v117;
        v84 = v142;
        *(_QWORD *)(*(_QWORD *)v142 + 24LL) = *v83 << *v113;
        v85 = *(_QWORD **)v84;
        v86 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
        if ( (v86 & 0x20000) == 0 )
          goto LABEL_284;
        v87 = v85[3];
        if ( v85[4] >= v87 )
          goto LABEL_284;
        v88 = v85[56];
        if ( v87 < v88 )
          v88 = v85[3];
        if ( v88 <= v85[5] )
        {
LABEL_284:
          *(_QWORD *)(*(_QWORD *)v84 + 32LL) = *(_QWORD *)(*(_QWORD *)v84 + 24LL);
          if ( (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1210748LL);
          v94 = *(_QWORD **)v84;
          v95 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
          if ( (v95 & 0x20000) == 0 )
            goto LABEL_311;
          v96 = v94[56];
          v97 = v94[4];
          if ( v96 < v97 )
          {
            v98 = (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) == 0;
            goto LABEL_307;
          }
          if ( v94[5] > v97 )
          {
            if ( !*(_QWORD *)(v94[34] + 16LL) )
            {
              if ( (v95 & 0x200) == 0 )
              {
LABEL_310:
                *(_QWORD *)(*(_QWORD *)v84 + 448LL) = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
                goto LABEL_311;
              }
              v98 = v96 == v97;
LABEL_307:
              if ( !v98 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210748LL);
              goto LABEL_310;
            }
            if ( v97 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v95 & 0x200) != 0 && v96 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210748LL);
              v100 = *(_QWORD *)v84;
              v101 = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
              goto LABEL_304;
            }
            v99 = (v97 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v99 < v96 )
            {
              if ( (v95 & 0x200) != 0 && v96 != v99 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210748LL);
              v100 = *(_QWORD *)v84;
              v101 = (*(_QWORD *)(*(_QWORD *)v84 + 32LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_304:
              *(_QWORD *)(v100 + 448) = v101;
            }
          }
LABEL_311:
          *(_QWORD *)(*(_QWORD *)v84 + 40LL) = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
          _InterlockedOr(v131, 0x80u);
          v13 = *(_QWORD *)v108;
          if ( !a3
            || (*(_QWORD *)(*(_QWORD *)v108 + 5408LL) = 0x7FFFFFFFFFFFFFFFLL,
                *(_QWORD *)(v13 + 5416) = 0LL,
                *(_QWORD *)(v13 + 1544) = 0LL,
                *v132 == 2) )
          {
            FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v143 + 48), 0xDu);
          }
          goto LABEL_319;
        }
        if ( (v86 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1210747LL);
        v89 = *(_QWORD **)v84;
        v90 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
        if ( (v90 & 0x20000) != 0 )
        {
          v91 = v89[56];
          if ( v91 < v88 )
          {
            v92 = (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) == 0;
            goto LABEL_279;
          }
          if ( v89[5] > v88 )
          {
            if ( *(_QWORD *)(v89[34] + 16LL) && v88 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v93 = (v88 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v93 < v91 )
              {
                if ( (v90 & 0x200) != 0 && v91 != v93 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210747LL);
                *(_QWORD *)(*(_QWORD *)v84 + 448LL) = v93;
              }
              goto LABEL_283;
            }
            if ( (v90 & 0x200) == 0 )
              goto LABEL_282;
            v92 = v91 == v88;
LABEL_279:
            if ( !v92 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210747LL);
LABEL_282:
            *(_QWORD *)(*(_QWORD *)v84 + 448LL) = v88;
          }
        }
LABEL_283:
        *(_QWORD *)(*(_QWORD *)v84 + 40LL) = v88;
        goto LABEL_284;
      }
      v68 = (_RTL_BITMAP *)(v13 + 8136);
      v69 = *(_DWORD *)(v13 + 8136);
      v70 = 0;
      v130 = 0;
      if ( RtlTestBit((PRTL_BITMAP)(v13 + 8136), v69 - 1) && v68->SizeOfBitMap > 1 )
      {
        RtlClearBit((PRTL_BITMAP)(v13 + 8136), v68->SizeOfBitMap - 1);
        *(_QWORD *)(v13 + 280) -= (__int64)(*v126 + *(_QWORD *)(v13 + 0x2000)) >> *v113;
        v70 = v68->SizeOfBitMap - 1;
        v130 = v70;
      }
      if ( BitMapBuffer && v69 > v66 )
        *(_QWORD *)(v13 + 280) -= *(_DWORD *)(v13 + 8160)
                                * RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v13 + 8136), v66, v69 - v66);
      if ( v66 <= 1 )
      {
        *(_QWORD *)(v13 + 0x2000) = 0LL;
        v74 = v117;
        *(_QWORD *)(v13 + 280) = *v117;
        *(_QWORD *)(v13 + 8184) = *v74 << *v113;
      }
      else
      {
        v71 = *(_QWORD *)(v13 + 8184);
        v72 = v113;
        if ( v71 != *(_QWORD *)(v13 + 8176) )
        {
          v73 = v126;
          *(_QWORD *)(v13 + 280) -= (v71 + *v126) >> *v113;
          *(_QWORD *)(v13 + 280) += (__int64)(*(_QWORD *)(v13 + 8176) + *v73) >> *v72;
          *(_QWORD *)(v13 + 8184) = *(_QWORD *)(v13 + 8176);
        }
        *(_QWORD *)(v13 + 0x2000) = ((*(_QWORD *)v112 << *v72) - *(_QWORD *)(v13 + 8184)) % *(_QWORD *)(v13 + 8152);
      }
      if ( BitMapBuffer )
      {
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v66);
        v75 = v66;
        if ( v69 < v66 )
          v75 = v69;
        RtlExtractBitMap((PRTL_BITMAP)(v13 + 8136), &BitMapHeader, 0, v75);
        ExFreePoolWithTag(*(PVOID *)(v13 + 8144), 0);
        *v68 = BitMapHeader;
        BitMapBuffer = 0LL;
      }
      if ( v70 )
      {
        v76 = v66 - 1;
        if ( v70 < v66 - 1 )
        {
          RtlSetBit((PRTL_BITMAP)(v13 + 8136), v70);
          *(_QWORD *)(v13 + 280) += *(unsigned int *)(v13 + 8160);
LABEL_245:
          v77 = v113;
LABEL_246:
          if ( v118 )
          {
            v78 = *(_QWORD *)v121 << *v77;
            v79 = *(_QWORD *)(v13 + 8184);
            if ( v78 < v79 )
              v80 = 0;
            else
              v80 = (v79 != 0) + (unsigned int)((v78 - v79) / *(_QWORD *)(v13 + 8152));
            v81 = (v118 + *(_QWORD *)v121 - 1LL) << *v77;
            if ( v81 < v79 )
              v82 = 0;
            else
              v82 = (v79 != 0) + (unsigned int)((v81 - v79) / *(_QWORD *)(v13 + 8152));
            *(_QWORD *)(v13 + 280) += *(_DWORD *)(v13 + 8160)
                                    * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v13 + 8136), v80, v82 - v80 + 1);
            if ( v82 == v76 && !RtlTestBit((PRTL_BITMAP)(v13 + 8136), v82) )
            {
              *(_QWORD *)(v13 + 280) -= *(unsigned int *)(v13 + 8160);
              *(_QWORD *)(v13 + 280) += *(_QWORD *)(v13 + 0x2000) / (unsigned __int64)*(unsigned int *)(v13 + 348);
            }
            RtlSetBits((PRTL_BITMAP)(v13 + 8136), v80, v82 - v80 + 1);
            v5 = v141;
          }
          goto LABEL_257;
        }
        v76 = v66 - 1;
        if ( v70 == v66 - 1 )
        {
          RtlSetBit((PRTL_BITMAP)(v13 + 8136), v70);
          v77 = v113;
          *(_QWORD *)(v13 + 280) += (__int64)(*(_QWORD *)(v13 + 0x2000) + *v126) >> *v113;
          goto LABEL_246;
        }
      }
      v76 = v66 - 1;
      if ( RtlTestBit((PRTL_BITMAP)(v13 + 8136), v66 - 1) && v66 > 1 )
      {
        *(_QWORD *)(v13 + 280) -= *(unsigned int *)(v13 + 8160);
        *(_QWORD *)(v13 + 280) += (__int64)(*(_QWORD *)(v13 + 0x2000) + *v126) >> *v113;
      }
      goto LABEL_245;
    }
    if ( (v53 & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1210411LL);
      v13 = *(_QWORD *)v108;
    }
    v55 = v45[7].ValidDataLength.LowPart;
    if ( (v55 & 0x20000) != 0 )
    {
      v56 = v51[18].ValidDataLength.QuadPart;
      if ( v56 < v54.QuadPart )
      {
        v57 = (v45[7].ValidDataLength.LowPart & 0x200) == 0;
        goto LABEL_195;
      }
      if ( v51[1].ValidDataLength.QuadPart > v54.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)&FastMutex->Count + 16LL) && v54.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v58 = (v54.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v58 < v56 )
          {
            if ( (v55 & 0x200) != 0 && v56 != v58 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210411LL);
              v13 = *(_QWORD *)v108;
            }
            v51[18].ValidDataLength.QuadPart = v58;
          }
          goto LABEL_200;
        }
        if ( (v55 & 0x200) == 0 )
          goto LABEL_199;
        v57 = v56 == v54.QuadPart;
LABEL_195:
        if ( !v57 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1210411LL);
          v13 = *(_QWORD *)v108;
        }
LABEL_199:
        v51[18].ValidDataLength = v54;
      }
    }
LABEL_200:
    v51[1].ValidDataLength = v54;
    goto LABEL_201;
  }
  v14 = -1073741662;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1209569LL);
  LOBYTE(v12) = v5 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v5, -1073741662, v12, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v14;
  v15 = 1209570LL;
LABEL_343:
  NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
  return v14;
}
