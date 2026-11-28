/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C0191F0C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000E0B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C00E6F3C (NtfsRunIsClearOrSet.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsGetDiskGeometry @ 0x1C013BDB4 (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C0145508 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C014793C (NtfsIsBootSectorNtfs.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsModifyBitsInBitmap @ 0x1C017C404 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C018B408 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C018D8B4 (NtfsWriteBootSector.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3)
{
  char v3; // bl
  _IRP *v4; // r13
  int v6; // edi
  int IsClearOrSet; // r15d
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // rsi
  unsigned __int32 v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rcx
  struct _CC_FILE_SIZES *v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 *v24; // r13
  __int64 v25; // r13
  __int64 v26; // rbx
  struct _CC_FILE_SIZES *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rcx
  struct _CC_FILE_SIZES *v33; // rbx
  char v34; // cl
  __int64 v35; // r15
  LARGE_INTEGER AllocationSize; // r12
  __int64 v37; // r15
  __int64 v38; // r12
  __int64 v39; // rbx
  __int64 v40; // r12
  __int64 v41; // rbx
  __int64 v42; // r9
  __int64 v43; // r13
  int v44; // edx
  __int64 v45; // r15
  signed __int64 v46; // r8
  bool v47; // zf
  signed __int64 v48; // rbx
  _QWORD *v49; // rbx
  signed __int64 v50; // rcx
  int v51; // eax
  signed __int64 v52; // r15
  int v53; // edx
  signed __int64 v54; // rcx
  bool v55; // zf
  signed __int64 v56; // r12
  __int64 v57; // rbx
  struct _CC_FILE_SIZES *v58; // r15
  __int64 v59; // r9
  __int64 v60; // r8
  _QWORD *PoolWithTag; // r13
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rdx
  ULONG v64; // r15d
  __int64 *v65; // rbx
  __int64 v66; // rdx
  void *v67; // r9
  __int64 v68; // r9
  _RTL_BITMAP *v69; // r12
  ULONG v70; // r13d
  ULONG v71; // ebx
  __int64 v72; // rcx
  __int64 *v73; // r8
  PKGUARDED_MUTEX v74; // rdx
  __int64 *v75; // rdx
  ULONG v76; // r9d
  ULONG v77; // r13d
  __int64 *v78; // rdx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // r8
  ULONG v81; // r15d
  unsigned __int64 v82; // rax
  ULONG v83; // ebx
  __int64 v84; // r12
  _QWORD *v85; // rax
  int v86; // edx
  signed __int64 v87; // rcx
  signed __int64 v88; // rbx
  _QWORD *v89; // rax
  int v90; // edx
  signed __int64 v91; // rcx
  bool v92; // zf
  signed __int64 v93; // rsi
  _QWORD *v94; // rax
  int v95; // r9d
  signed __int64 v96; // r8
  signed __int64 v97; // rcx
  bool v98; // zf
  signed __int64 v99; // rcx
  __int64 v100; // rcx
  unsigned __int64 v101; // rax
  PVOID v102; // rcx
  __int64 v103; // rcx
  unsigned __int32 Timeout; // [rsp+40h] [rbp-258h]
  unsigned __int32 Timeouta; // [rsp+40h] [rbp-258h]
  size_t v106; // [rsp+60h] [rbp-238h]
  char v108; // [rsp+72h] [rbp-226h]
  int v109; // [rsp+74h] [rbp-224h]
  int v110[2]; // [rsp+78h] [rbp-220h] BYREF
  char v111; // [rsp+80h] [rbp-218h]
  char v112; // [rsp+81h] [rbp-217h]
  char v113; // [rsp+82h] [rbp-216h]
  char v114; // [rsp+83h] [rbp-215h]
  __int64 *v115; // [rsp+88h] [rbp-210h]
  int v116[2]; // [rsp+90h] [rbp-208h]
  int v117[2]; // [rsp+98h] [rbp-200h]
  signed __int64 v118; // [rsp+A0h] [rbp-1F8h]
  __int64 v119; // [rsp+A8h] [rbp-1F0h]
  __int64 *v120; // [rsp+B0h] [rbp-1E8h]
  __int64 v121; // [rsp+B8h] [rbp-1E0h]
  _IRP *v122; // [rsp+C0h] [rbp-1D8h]
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-1D0h]
  int v124[2]; // [rsp+D0h] [rbp-1C8h]
  struct _CC_FILE_SIZES *v125; // [rsp+D8h] [rbp-1C0h] BYREF
  ULONG NumberToSet[2]; // [rsp+E0h] [rbp-1B8h]
  PKGUARDED_MUTEX Mutex; // [rsp+E8h] [rbp-1B0h]
  ULONG v128; // [rsp+F0h] [rbp-1A8h]
  __int64 v129; // [rsp+F8h] [rbp-1A0h]
  int v130[2]; // [rsp+100h] [rbp-198h]
  __int64 v131; // [rsp+108h] [rbp-190h]
  __int64 v132; // [rsp+110h] [rbp-188h]
  PFAST_MUTEX FastMutex; // [rsp+118h] [rbp-180h]
  struct _CC_FILE_SIZES *v134; // [rsp+120h] [rbp-178h]
  ULONG v135; // [rsp+128h] [rbp-170h]
  volatile signed __int32 *v136; // [rsp+130h] [rbp-168h]
  _DWORD *v137; // [rsp+138h] [rbp-160h]
  PVOID P; // [rsp+140h] [rbp-158h]
  __int64 v139; // [rsp+148h] [rbp-150h] BYREF
  unsigned int v140; // [rsp+150h] [rbp-148h]
  __int64 v141; // [rsp+158h] [rbp-140h] BYREF
  unsigned int *v142; // [rsp+160h] [rbp-138h]
  __int64 *v143; // [rsp+168h] [rbp-130h]
  __int64 *v144; // [rsp+170h] [rbp-128h]
  __int64 v145; // [rsp+178h] [rbp-120h]
  __int64 v146; // [rsp+180h] [rbp-118h]
  __int64 v147; // [rsp+188h] [rbp-110h]
  _RTL_BITMAP BitMapHeader; // [rsp+190h] [rbp-108h] BYREF
  _QWORD v149[5]; // [rsp+1A0h] [rbp-F8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1C8h] [rbp-D0h] BYREF
  __int64 v151[12]; // [rsp+1E0h] [rbp-B8h] BYREF
  int v152[4]; // [rsp+240h] [rbp-58h] BYREF

  v3 = a3;
  v4 = (_IRP *)a2;
  v122 = (_IRP *)a2;
  v132 = a1;
  v6 = 0;
  IsClearOrSet = 0;
  v109 = 0;
  v125 = 0LL;
  *(_QWORD *)v116 = 0LL;
  v121 = 0LL;
  v139 = 0LL;
  P = 0LL;
  v111 = 0;
  v112 = 0;
  v108 = 0;
  v113 = 0;
  v8 = 0LL;
  v137 = 0LL;
  BitMapBuffer = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v129 = v9;
  if ( a3 )
  {
    if ( *(_DWORD *)(v9 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208317LL);
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1208318LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      return 3221225485LL;
    }
    v8 = *((_QWORD *)v4 + 3);
    v137 = (_DWORD *)v8;
    v119 = *(_QWORD *)(v8 + 16);
  }
  else
  {
    if ( *(_DWORD *)(v9 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208328LL);
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1208329LL;
      goto LABEL_7;
    }
    v119 = **((_QWORD **)v4 + 3);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v9 + 48),
                       (__int64)v110,
                       v149,
                       (__int64)&v125,
                       (__int64)&v141,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208349LL);
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1208350LL;
    goto LABEL_7;
  }
  if ( !v141 || (*(_WORD *)(v141 + 104) & 0x200) == 0 )
  {
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1208361LL);
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1208362LL;
    goto LABEL_344;
  }
  v12 = *(_QWORD *)v110;
  v136 = (volatile signed __int32 *)(*(_QWORD *)v110 + 4LL);
  if ( (*(_DWORD *)(*(_QWORD *)v110 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v110 + 6704LL), Executive, 0, 0, 0LL);
    if ( !v3 )
      goto LABEL_41;
    if ( *(_QWORD *)(v8 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208395LL);
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1208396LL;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v8 == 1 )
    {
LABEL_41:
      if ( v119 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208413LL);
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1208414LL;
        goto LABEL_7;
      }
      v15 = (v119 - 1) * *(unsigned int *)(v12 + 356);
      v131 = v15;
      v16 = v15 >> *(_BYTE *)(v12 + 480);
      *(_QWORD *)v117 = v16;
      if ( v15 < v119 || v16 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208431LL);
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1208432LL;
        goto LABEL_7;
      }
    }
    else
    {
      if ( v119 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208439LL);
        NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1208440LL;
        goto LABEL_7;
      }
      *(_QWORD *)v117 = 0LL;
      v15 = v131;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    memset(v151, 0, 0x58uLL);
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v12, 1);
    v114 = 1;
    v125 = *(struct _CC_FILE_SIZES **)(v12 + 88);
    v144 = (__int64 *)(v12 + 416);
    v146 = *(_QWORD *)(v12 + 416);
    v143 = (__int64 *)(v12 + 424);
    v147 = *(_QWORD *)(v12 + 424);
    if ( (*v136 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_52:
        v109 = -1073741202;
LABEL_53:
        v12 = *(_QWORD *)v110;
LABEL_322:
        *(_DWORD *)(a1 + 4) &= ~0x20000u;
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        v102 = P;
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v112 )
          NtfsReleasePagingResourcePriv((__int64)v102, *(_QWORD *)(v12 + 72));
        if ( v108 )
          NtfsReleaseFcb(a1, v125[7].AllocationSize.QuadPart);
        if ( v113 )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL));
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 184) + 168LL));
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
        NtfsCleanupAttributeContext(v103, v151);
        if ( NtfsStatusDebugFlags && v109 )
          NtfsStatusTraceAndDebugInternal(a1, v109, 1209632LL);
        v13 = v109;
        LOBYTE(v6) = v109 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, v4, v109, 1u, v6);
        return v13;
      }
      v17 = 1208473LL;
LABEL_51:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v17);
      goto LABEL_52;
    }
    if ( v3 )
    {
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0LL, 9);
      if ( *v137 == 1 )
      {
        v20 = v129;
        if ( *(_QWORD *)(v12 + 5424) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v129 + 48) != *(_QWORD *)(v12 + 1496) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 1208530LL);
          v109 = -2147483631;
          goto LABEL_53;
        }
        if ( *(_QWORD *)(v12 + 288) > *(__int64 *)v117 )
        {
          *(_QWORD *)(v12 + 5424) = *(_QWORD *)v117;
          *(_QWORD *)(v12 + 5432) = v119;
          *(_QWORD *)(v12 + 1496) = *(_QWORD *)(v20 + 48);
          NtfsScanEntireBitmap(a1, v12, 0LL, v18);
          if ( *(_QWORD *)(v12 + 4976) >= *(_QWORD *)(v12 + 5424) )
            *(_QWORD *)(v12 + 4976) = 0LL;
          goto LABEL_322;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_94;
        v19 = 1208551LL;
        goto LABEL_93;
      }
      if ( *v137 != 2 )
      {
        if ( *v137 == 3 )
        {
          if ( *(_QWORD *)(v129 + 48) == *(_QWORD *)(v12 + 1496) )
          {
            *(_QWORD *)(v12 + 5424) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v12 + 5432) = 0LL;
            *(_QWORD *)(v12 + 1496) = 0LL;
            goto LABEL_322;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_94;
          v19 = 1208658LL;
          goto LABEL_93;
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1208685LL;
LABEL_93:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
          goto LABEL_94;
        }
        goto LABEL_94;
      }
      if ( *(_QWORD *)(v129 + 48) != *(_QWORD *)(v12 + 1496) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1208618LL;
          goto LABEL_93;
        }
LABEL_94:
        v109 = -1073741811;
        goto LABEL_53;
      }
      *(_QWORD *)v117 = *(_QWORD *)(v12 + 5424);
      v119 = *(_QWORD *)(v12 + 5432);
      v15 = (v119 - 1) * *(unsigned int *)(v12 + 356);
      v131 = v15;
      LOBYTE(Timeout) = 0;
      IsClearOrSet = NtfsRunIsClearOrSet(
                       a1,
                       v12,
                       *(__int64 *)v117,
                       *(_QWORD *)(v12 + 288) - *(_QWORD *)v117,
                       Timeout,
                       0LL);
      v109 = IsClearOrSet;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL));
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        ExReleaseResourceLite((PERESOURCE)(v12 + 2184));
        v114 = 0;
        NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v12, 1);
        v114 = 1;
        if ( (*v136 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_52;
          v17 = 1208727LL;
          goto LABEL_51;
        }
        NtfsAcquireAllFiles(a1, v12, 6LL);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
            v12);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, 1);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
            v12);
        }
        NtfsReleaseAllFiles(a1, v12, 6LL);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0LL, 9);
        LOBYTE(Timeouta) = 0;
        IsClearOrSet = NtfsRunIsClearOrSet(
                         a1,
                         v12,
                         *(__int64 *)v117,
                         *(_QWORD *)(v12 + 288) - *(_QWORD *)v117,
                         Timeouta,
                         0LL);
        v109 = IsClearOrSet;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL));
        v3 = a3;
      }
      if ( IsClearOrSet < 0 )
        goto LABEL_322;
    }
    v145 = v12 + 184;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 184) + 168LL), 0LL, 1);
    if ( v3 )
    {
      v21 = v125;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v125, 0);
      v108 = 1;
      if ( *(_QWORD *)v117 << *(_BYTE *)(v12 + 480) >= v21[1].AllocationSize.QuadPart )
      {
        NtfsReleaseFcb(a1, v125[7].AllocationSize.QuadPart);
        v108 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, v21, *(__int64 *)v117, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL), 0LL, 1);
    v113 = 1;
    v22 = *(_QWORD *)(v12 + 72);
    *(_QWORD *)v116 = v22;
    NtfsAcquirePagingResourceExclusive(v23, v22, 1u);
    v112 = 1;
    v24 = (__int64 *)(v22 + 168);
    v115 = (__int64 *)(v22 + 168);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v22 + 168), 0LL, 9);
    if ( a3 )
    {
      Mutex = (PKGUARDED_MUTEX)(v12 + 736);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 736));
      FastMutex = (PFAST_MUTEX)(v12 + 6448);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6448));
      v120 = (__int64 *)(v12 + 288);
      v25 = *(_QWORD *)(v12 + 288) - *(_QWORD *)v117;
      v26 = *(_QWORD *)(v12 + 320) + *(_QWORD *)(v12 + 6440) + (*(__int64 *)(v12 + 320) >> 8);
      v27 = (struct _CC_FILE_SIZES *)(v12 + 296);
      v134 = (struct _CC_FILE_SIZES *)(v12 + 296);
      if ( v25 > *(_QWORD *)(v12 + 296) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 1208900LL);
          v27 = v134;
        }
        IsClearOrSet = -1073741697;
        v109 = -1073741697;
        v12 = *(_QWORD *)v110;
        v15 = v131;
      }
      if ( v26 >= v27->AllocationSize.QuadPart - v25 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 1208904LL);
        IsClearOrSet = -1073741697;
        v109 = -1073741697;
        v12 = *(_QWORD *)v110;
        v15 = v131;
      }
      ExReleaseFastMutexUnsafe(FastMutex);
      KeReleaseGuardedMutex(Mutex);
      if ( IsClearOrSet < 0 )
        goto LABEL_321;
      v24 = v115;
    }
    else
    {
      v120 = (__int64 *)(v12 + 288);
      v28 = *(_QWORD *)(v12 + 288);
      if ( v28 > *(__int64 *)v117 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_320:
          v109 = -1073741811;
          v12 = *(_QWORD *)v110;
          goto LABEL_321;
        }
        v29 = 1208923LL;
LABEL_319:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v29);
        goto LABEL_320;
      }
      if ( v28 == *(_QWORD *)v117 )
      {
        v109 = 0;
LABEL_321:
        v4 = v122;
        goto LABEL_322;
      }
    }
    NtfsGetDiskGeometry(a1, *(_DEVICE_OBJECT **)(v12 + 216), (__int64)v152, &v139);
    v142 = (unsigned int *)(v12 + 356);
    v30 = *(unsigned int *)(v12 + 356);
    if ( (_DWORD)v30 == v152[0] && v15 + v30 <= v139 )
    {
      v31 = *(_QWORD *)v116;
      FastMutex = (PFAST_MUTEX)(*(_QWORD *)v116 + 272LL);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v116 + 272LL) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(v32, v31, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 1208969LL);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1208969LL);
      }
      v33 = *(struct _CC_FILE_SIZES **)v116;
      NtfsSnapshotScb(a1, *(__int64 *)v116);
      *(_QWORD *)(v33[20].AllocationSize.QuadPart + 64) = 0LL;
      *(_QWORD *)(v33[20].AllocationSize.QuadPart + 72) = 0x7FFFFFFFFFFFFFFFLL;
      v118 = (((*(_QWORD *)v117 + 7LL) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      Mutex = (PKGUARDED_MUTEX)(v12 + 472);
      v115 = (__int64 *)(v12 + 480);
      v34 = *(_BYTE *)(v12 + 480);
      v35 = (v118 + *(unsigned int *)(v12 + 472)) >> v34 << v34;
      v149[1] = v35;
      v134 = v33 + 1;
      AllocationSize = v33[1].AllocationSize;
      *(LARGE_INTEGER *)v130 = AllocationSize;
      if ( v35 <= AllocationSize.QuadPart )
      {
        v40 = 8 * v118;
        *(_QWORD *)NumberToSet = 8 * v118;
        *v120 = 8 * v118;
        if ( v35 < *(__int64 *)v130 )
          NtfsDeleteAllocation(
            a1,
            0LL,
            *(struct _CC_FILE_SIZES **)v116,
            v35 >> *(_BYTE *)(v12 + 480),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            0);
      }
      else
      {
        v37 = v35 - AllocationSize.QuadPart;
        v149[2] = v37;
        v121 = v37 >> v34;
        *(_QWORD *)v124 = *(_QWORD *)(v12 + 328) + 1LL;
        if ( *(_QWORD *)v124 + (v37 >> v34) > *(__int64 *)v117 )
          --*(_QWORD *)v124;
        v38 = *(_QWORD *)v130;
        v39 = *(_QWORD *)v116;
        NtfsPreloadAllocationInternal(a1, *(__int64 *)v116, 0, 0LL, *(__int64 *)v130 >> v34, 0LL);
        if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v12 + 8144) )
          {
            v109 = NtfsSetTPMap(a1, *(__int64 *)v124, v121, 3);
            if ( v109 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v109, 1209093LL);
              NtfsRaiseStatusInternal(a1, v109, 0, 0, 1209093LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)(*(_QWORD *)v116 + 384LL),
                                   *(__int64 *)v130 >> *(_BYTE *)v115,
                                   *(LONGLONG *)v124,
                                   v121,
                                   0,
                                   1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1209104LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1209104LL);
          }
          v111 = 1;
          v41 = *(_QWORD *)v116;
          NtfsWriteBytes(
            a1,
            v12,
            *(__int64 *)v116,
            *(LARGE_INTEGER *)v130,
            0LL,
            v37,
            ((unsigned int)dword_1C0078E70 >> 19) & 4);
          v40 = 8 * v118;
          *(_QWORD *)NumberToSet = 8 * v118;
          *v120 = 8 * v118;
          LODWORD(v106) = 0;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *v24,
                  (_DWORD *)(*v24 + 8),
                  *(_DWORD *)(v41 + 240),
                  (const UNICODE_STRING *)(v41 + 248),
                  0LL,
                  0,
                  0LL,
                  v106,
                  (__int64)v151)
            && (*(_DWORD *)(v41 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2u, 1209138, v42, (_DWORD *)(*v24 + 8), *v24);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127332LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1209138LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v24 + 8, *v24, 1209138LL);
          }
          NtfsAddAttributeAllocation(a1, *(__int64 *)v116, v151, 0LL, 0LL, 0);
          v111 = 0;
        }
        else
        {
          NtfsAddAllocation(a1, 0LL, v39, v38 >> *(_BYTE *)v115, v121, 0, 0LL);
          v40 = 8 * v118;
          *(_QWORD *)NumberToSet = 8 * v118;
          *v120 = 8 * v118;
          v121 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*(_QWORD *)v116 + 264LL), v134);
      }
      v43 = *(_QWORD *)v116;
      if ( (*(_DWORD *)(*(_QWORD *)v116 + 184LL) & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209190LL);
        v12 = *(_QWORD *)v110;
      }
      v44 = *(_DWORD *)(v43 + 184);
      if ( (v44 & 0x20000) != 0 )
      {
        v45 = *(_QWORD *)v116;
        v46 = *(_QWORD *)(*(_QWORD *)v116 + 448LL);
        if ( v46 < v118 )
        {
          v47 = (*(_DWORD *)(v43 + 184) & 0x200) == 0;
          goto LABEL_165;
        }
        if ( *(_QWORD *)(*(_QWORD *)v116 + 40LL) <= v118 )
          goto LABEL_170;
        if ( !*(_QWORD *)(*(_QWORD *)&FastMutex->Count + 16LL) || v118 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v44 & 0x200) == 0 )
          {
LABEL_169:
            *(_QWORD *)(v45 + 448) = v118;
            goto LABEL_170;
          }
          v47 = v46 == v118;
LABEL_165:
          if ( !v47 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209190LL);
            v12 = *(_QWORD *)v110;
          }
          goto LABEL_169;
        }
        v48 = (v118 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v48 < v46 )
        {
          if ( (v44 & 0x200) != 0 && v46 != v48 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209190LL);
            v12 = *(_QWORD *)v110;
          }
          *(_QWORD *)(v45 + 448) = v48;
        }
      }
LABEL_170:
      v49 = *(_QWORD **)v116;
      v50 = v118;
      *(_QWORD *)(*(_QWORD *)v116 + 40LL) = v118;
      v51 = *(_DWORD *)(v43 + 184);
      if ( (v51 & 0x20000) == 0 || v49[4] >= v50 )
        goto LABEL_201;
      v52 = v49[56];
      if ( v50 < v52 )
        v52 = v50;
      if ( v52 <= v50 )
      {
LABEL_201:
        v57 = *(_QWORD *)v116;
        *(_QWORD *)(*(_QWORD *)v116 + 32LL) = v118;
        v58 = v134;
        *(_QWORD *)(v57 + 456) = v134->AllocationSize.QuadPart;
        NtfsWriteFileSizes(a1, v57, 0LL, 1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v57 + 264), v58);
        if ( !a3 )
        {
          v59 = 8LL * *(_QWORD *)v130;
          if ( *v120 < 8LL * *(_QWORD *)v130 )
            v59 = *v120;
          v60 = *(_QWORD *)(v12 + 328);
          if ( v59 != v60 )
            NtfsModifyBitsInBitmap(a1, v12, v60, v59, 22, 21);
          if ( v121 )
            NtfsModifyBitsInBitmap(a1, v12, *(__int64 *)v124, *(_QWORD *)v124 + v121, 21, 22);
        }
        v149[3] = v40;
        if ( v40 != *(_QWORD *)v117 )
          NtfsModifyBitsInBitmap(a1, v12, *(__int64 *)v117, v40, 21, 0);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v142, 0x6646744Eu);
        P = PoolWithTag;
        NtfsReadBootSector(a1, (__int64)v122, v12, PoolWithTag, 3);
        if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, v12) )
        {
          v149[4] = 0xDD001273B6LL;
          NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1209270, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD001273B6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1209270LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1209270LL);
        }
        if ( *(_QWORD *)(v12 + 8144) )
        {
          v62 = *(_QWORD *)v117 << *(_BYTE *)v115;
          v63 = *(_QWORD *)(v12 + 8176);
          if ( v62 < v63 )
            v64 = 1;
          else
            v64 = (v62 - v63) / *(_QWORD *)(v12 + 8152) + (*(_QWORD *)(v12 + 8176) != 0LL) + 1;
          v128 = v64;
          if ( v64 != *(_DWORD *)(v12 + 8136) )
          {
            v140 = (((v64 + 7) >> 3) + 3) & 0xFFFFFFFC;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, v140, 0x6646744Eu);
            memset(BitMapBuffer, 0, (((v64 + 7) >> 3) + 3) & 0xFFFFFFFC);
          }
        }
        else
        {
          v64 = v128;
        }
        v65 = v120;
        *v120 = *(_QWORD *)v117;
        v66 = v119;
        *v143 = v119;
        v119 = --v66;
        *v144 = v66;
        PoolWithTag[5] = v66;
        v67 = PoolWithTag;
        v4 = v122;
        NtfsWriteBootSector(a1, (__int64)v122, v12, v67, 3);
        NtfsCheckpointCurrentTransaction(a1);
        if ( !*(_QWORD *)(v12 + 8144) )
        {
LABEL_258:
          if ( a3 )
            NtfsScanEntireBitmap(a1, v12, 0LL, v68);
          LfsFlushToLsn(*(_QWORD *)(v12 + 224), NtfsLargeMax);
          *(_QWORD *)(v12 + 328) = *v65;
          v84 = v145;
          *(_QWORD *)(*(_QWORD *)v145 + 24LL) = *v65 << *(_BYTE *)v115;
          v85 = *(_QWORD **)v84;
          v86 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
          if ( (v86 & 0x20000) == 0 )
            goto LABEL_287;
          v87 = v85[3];
          if ( v85[4] >= v87 )
            goto LABEL_287;
          v88 = v85[56];
          if ( v87 < v88 )
            v88 = v85[3];
          if ( v88 <= v85[5] )
          {
LABEL_287:
            *(_QWORD *)(*(_QWORD *)v84 + 32LL) = *(_QWORD *)(*(_QWORD *)v84 + 24LL);
            if ( (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209523LL);
            v94 = *(_QWORD **)v84;
            v95 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
            if ( (v95 & 0x20000) == 0 )
              goto LABEL_314;
            v96 = v94[56];
            v97 = v94[4];
            if ( v96 < v97 )
            {
              v98 = (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) == 0;
              goto LABEL_310;
            }
            if ( v94[5] > v97 )
            {
              if ( !*(_QWORD *)(v94[34] + 16LL) )
              {
                if ( (v95 & 0x200) == 0 )
                {
LABEL_313:
                  *(_QWORD *)(*(_QWORD *)v84 + 448LL) = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
                  goto LABEL_314;
                }
                v98 = v96 == v97;
LABEL_310:
                if ( !v98 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209523LL);
                goto LABEL_313;
              }
              if ( v97 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v95 & 0x200) != 0 && v96 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209523LL);
                v100 = *(_QWORD *)v84;
                v101 = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
                goto LABEL_307;
              }
              v99 = (v97 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v99 < v96 )
              {
                if ( (v95 & 0x200) != 0 && v96 != v99 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209523LL);
                v100 = *(_QWORD *)v84;
                v101 = (*(_QWORD *)(*(_QWORD *)v84 + 32LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_307:
                *(_QWORD *)(v100 + 448) = v101;
              }
            }
LABEL_314:
            *(_QWORD *)(*(_QWORD *)v84 + 40LL) = *(_QWORD *)(*(_QWORD *)v84 + 32LL);
            _InterlockedOr(v136, 0x80u);
            v12 = *(_QWORD *)v110;
            if ( !a3
              || (*(_QWORD *)(*(_QWORD *)v110 + 5424LL) = 0x7FFFFFFFFFFFFFFFLL,
                  *(_QWORD *)(v12 + 5432) = 0LL,
                  *(_QWORD *)(v12 + 1496) = 0LL,
                  *v137 == 2) )
            {
              FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v129 + 48), 0xDu);
            }
            goto LABEL_322;
          }
          if ( (v86 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209522LL);
          v89 = *(_QWORD **)v84;
          v90 = *(_DWORD *)(*(_QWORD *)v84 + 184LL);
          if ( (v90 & 0x20000) != 0 )
          {
            v91 = v89[56];
            if ( v91 < v88 )
            {
              v92 = (*(_DWORD *)(*(_QWORD *)v84 + 184LL) & 0x200) == 0;
              goto LABEL_282;
            }
            if ( v89[5] > v88 )
            {
              if ( *(_QWORD *)(v89[34] + 16LL) && v88 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v93 = (v88 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v93 < v91 )
                {
                  if ( (v90 & 0x200) != 0 && v91 != v93 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209522LL);
                  *(_QWORD *)(*(_QWORD *)v84 + 448LL) = v93;
                }
                goto LABEL_286;
              }
              if ( (v90 & 0x200) == 0 )
                goto LABEL_285;
              v92 = v91 == v88;
LABEL_282:
              if ( !v92 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209522LL);
LABEL_285:
              *(_QWORD *)(*(_QWORD *)v84 + 448LL) = v88;
            }
          }
LABEL_286:
          *(_QWORD *)(*(_QWORD *)v84 + 40LL) = v88;
          goto LABEL_287;
        }
        v69 = (_RTL_BITMAP *)(v12 + 8136);
        v70 = *(_DWORD *)(v12 + 8136);
        v71 = 0;
        v135 = 0;
        if ( RtlTestBit((PRTL_BITMAP)(v12 + 8136), v70 - 1) && v69->SizeOfBitMap > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v12 + 8136), v69->SizeOfBitMap - 1);
          *(_QWORD *)(v12 + 280) -= (__int64)((unsigned int)Mutex->Count + *(_QWORD *)(v12 + 0x2000)) >> *(_BYTE *)v115;
          v71 = v69->SizeOfBitMap - 1;
          v135 = v71;
        }
        if ( BitMapBuffer && v70 > v64 )
          *(_QWORD *)(v12 + 280) -= *(_DWORD *)(v12 + 8160)
                                  * RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v12 + 8136), v64, v70 - v64);
        if ( v64 <= 1 )
        {
          *(_QWORD *)(v12 + 0x2000) = 0LL;
          v75 = v120;
          *(_QWORD *)(v12 + 280) = *v120;
          *(_QWORD *)(v12 + 8184) = *v75 << *(_BYTE *)v115;
        }
        else
        {
          v72 = *(_QWORD *)(v12 + 8184);
          v73 = v115;
          if ( v72 != *(_QWORD *)(v12 + 8176) )
          {
            v74 = Mutex;
            *(_QWORD *)(v12 + 280) -= (v72 + (unsigned int)Mutex->Count) >> *(_BYTE *)v115;
            *(_QWORD *)(v12 + 280) += (__int64)(*(_QWORD *)(v12 + 8176) + (unsigned int)v74->Count) >> *(_BYTE *)v73;
            *(_QWORD *)(v12 + 8184) = *(_QWORD *)(v12 + 8176);
          }
          *(_QWORD *)(v12 + 0x2000) = ((*(_QWORD *)v117 << *(_BYTE *)v73) - *(_QWORD *)(v12 + 8184))
                                    % *(_QWORD *)(v12 + 8152);
        }
        if ( BitMapBuffer )
        {
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v64);
          v76 = v64;
          if ( v70 < v64 )
            v76 = v70;
          RtlExtractBitMap((PRTL_BITMAP)(v12 + 8136), &BitMapHeader, 0, v76);
          ExFreePoolWithTag(*(PVOID *)(v12 + 8144), 0);
          *v69 = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        if ( v71 )
        {
          v77 = v64 - 1;
          if ( v71 < v64 - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v12 + 8136), v71);
            *(_QWORD *)(v12 + 280) += *(unsigned int *)(v12 + 8160);
LABEL_245:
            v78 = v115;
            goto LABEL_246;
          }
          v77 = v64 - 1;
          if ( v71 == v64 - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v12 + 8136), v71);
            v78 = v115;
            *(_QWORD *)(v12 + 280) += (__int64)(*(_QWORD *)(v12 + 0x2000) + (unsigned int)Mutex->Count) >> *(_BYTE *)v115;
LABEL_246:
            if ( v121 )
            {
              v79 = *(_QWORD *)v124 << *(_BYTE *)v78;
              v80 = *(_QWORD *)(v12 + 8184);
              if ( v79 < v80 )
                v81 = 0;
              else
                v81 = (*(_QWORD *)(v12 + 8184) != 0LL) + (unsigned int)((v79 - v80) / *(_QWORD *)(v12 + 8152));
              v82 = (v121 + *(_QWORD *)v124 - 1LL) << *(_BYTE *)v78;
              if ( v82 < v80 )
                v83 = 0;
              else
                v83 = (*(_QWORD *)(v12 + 8184) != 0LL) + (unsigned int)((v82 - v80) / *(_QWORD *)(v12 + 8152));
              NumberToSet[0] = v83 - v81 + 1;
              *(_QWORD *)(v12 + 280) += *(_DWORD *)(v12 + 8160)
                                      * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v12 + 8136), v81, NumberToSet[0]);
              if ( v83 == v77 && !RtlTestBit((PRTL_BITMAP)(v12 + 8136), v83) )
              {
                *(_QWORD *)(v12 + 280) -= *(unsigned int *)(v12 + 8160);
                *(_QWORD *)(v12 + 280) += *(_QWORD *)(v12 + 0x2000) / (unsigned __int64)*(unsigned int *)(v12 + 348);
              }
              RtlSetBits((PRTL_BITMAP)(v12 + 8136), v81, NumberToSet[0]);
            }
            v4 = v122;
            v65 = v120;
            goto LABEL_258;
          }
        }
        v77 = v64 - 1;
        if ( RtlTestBit((PRTL_BITMAP)(v12 + 8136), v64 - 1) && v64 > 1 )
        {
          *(_QWORD *)(v12 + 280) -= *(unsigned int *)(v12 + 8160);
          *(_QWORD *)(v12 + 280) += (__int64)(*(_QWORD *)(v12 + 0x2000) + (unsigned int)Mutex->Count) >> *(_BYTE *)v115;
        }
        goto LABEL_245;
      }
      if ( (v51 & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209191LL);
        v12 = *(_QWORD *)v110;
      }
      v53 = *(_DWORD *)(v43 + 184);
      if ( (v53 & 0x20000) != 0 )
      {
        v54 = v49[56];
        if ( v54 < v52 )
        {
          v55 = (*(_DWORD *)(v43 + 184) & 0x200) == 0;
          goto LABEL_194;
        }
        if ( v49[5] > v52 )
        {
          if ( *(_QWORD *)(*(_QWORD *)&FastMutex->Count + 16LL) && v52 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v56 = (v52 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v56 < v54 )
            {
              if ( (v53 & 0x200) != 0 && v54 != v56 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209191LL);
                v12 = *(_QWORD *)v110;
              }
              v49[56] = v56;
            }
            v40 = *(_QWORD *)NumberToSet;
            goto LABEL_200;
          }
          if ( (v53 & 0x200) == 0 )
            goto LABEL_198;
          v55 = v54 == v52;
LABEL_194:
          if ( !v55 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209191LL);
            v12 = *(_QWORD *)v110;
          }
LABEL_198:
          v49[56] = v52;
        }
      }
LABEL_200:
      v49[5] = v52;
      goto LABEL_201;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_320;
    v29 = 1208947LL;
    goto LABEL_319;
  }
  v13 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1208371LL);
  NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, 1u, 0);
  if ( !NtfsStatusDebugFlags )
    return v13;
  v14 = 1208372LL;
LABEL_344:
  NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  return v13;
}
