/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C01B0B6C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D9754 (NtfsRunIsClearOrSet.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsGetDiskGeometry @ 0x1C0133608 (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C013BD2C (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C013F464 (NtfsIsBootSectorNtfs.c)
 *     NtfsModifyBitsInBitmap @ 0x1C019BC6C (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C019CBA8 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01AA1B8 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C01AC8F0 (NtfsWriteBootSector.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, _IRP *a2, char a3, __int64 a4)
{
  char v4; // bl
  int v7; // edi
  int IsClearOrSet; // r15d
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  unsigned __int32 v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r12
  __int64 v19; // r10
  __int64 v20; // r8
  volatile signed __int32 *v21; // r13
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rcx
  struct _CC_FILE_SIZES *v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r13
  __int64 v32; // rbx
  struct _CC_FILE_SIZES *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rbx
  PFAST_MUTEX v37; // r13
  __int64 v38; // rcx
  struct _CC_FILE_SIZES *v39; // rbx
  unsigned __int64 v40; // r15
  char v41; // cl
  __int64 v42; // r12
  LARGE_INTEGER AllocationSize; // r9
  __int64 v44; // r12
  LONGLONG v45; // r13
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 *v49; // r15
  __int64 v50; // r9
  __int64 v51; // r12
  int v52; // ecx
  __int64 v53; // rbx
  signed __int64 v54; // rdx
  bool v55; // zf
  signed __int64 v56; // r15
  _QWORD *v57; // rbx
  signed __int64 v58; // r15
  int v59; // eax
  signed __int64 v60; // r13
  int v61; // edx
  signed __int64 v62; // rcx
  bool v63; // zf
  signed __int64 v64; // r15
  __int64 v65; // rbx
  struct _CC_FILE_SIZES *v66; // r15
  _QWORD *v67; // r12
  __int64 v68; // r9
  __int64 v69; // r8
  _QWORD *PoolWithTag; // r13
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // r8
  ULONG v73; // r15d
  __int64 v74; // rdx
  _RTL_BITMAP *v75; // rbx
  ULONG v76; // r13d
  ULONG v77; // r12d
  __int64 v78; // rcx
  _BYTE *v79; // r8
  unsigned int *v80; // rdx
  _QWORD *v81; // r8
  ULONG v82; // r9d
  ULONG v83; // r13d
  _BYTE *v84; // rdx
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // r8
  ULONG v87; // r12d
  unsigned __int64 v88; // rax
  ULONG v89; // r15d
  __int64 v90; // rdx
  __int64 v91; // r12
  _QWORD *v92; // rax
  int v93; // edx
  signed __int64 v94; // rcx
  signed __int64 v95; // rbx
  _QWORD *v96; // rax
  int v97; // edx
  signed __int64 v98; // rcx
  bool v99; // zf
  signed __int64 v100; // r15
  _QWORD *v101; // rax
  int v102; // r9d
  __int64 v103; // rcx
  bool v104; // zf
  signed __int64 v105; // rcx
  __int64 v106; // rcx
  unsigned __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rcx
  __int64 v111; // r9
  unsigned __int32 Timeout; // [rsp+40h] [rbp-258h]
  unsigned __int32 Timeouta; // [rsp+40h] [rbp-258h]
  size_t v114; // [rsp+60h] [rbp-238h]
  char v116; // [rsp+72h] [rbp-226h]
  int v117; // [rsp+74h] [rbp-224h]
  int v118[2]; // [rsp+78h] [rbp-220h] BYREF
  char v119; // [rsp+80h] [rbp-218h]
  char v120; // [rsp+81h] [rbp-217h]
  char v121; // [rsp+82h] [rbp-216h]
  char v122; // [rsp+83h] [rbp-215h]
  int v123[2]; // [rsp+88h] [rbp-210h]
  _BYTE *v124; // [rsp+90h] [rbp-208h]
  int v125[2]; // [rsp+98h] [rbp-200h]
  signed __int64 v126; // [rsp+A0h] [rbp-1F8h]
  __int64 v127; // [rsp+A8h] [rbp-1F0h]
  _QWORD *v128; // [rsp+B0h] [rbp-1E8h]
  PKGUARDED_MUTEX Mutex; // [rsp+B8h] [rbp-1E0h]
  __int64 v130; // [rsp+C0h] [rbp-1D8h]
  PULONG BitMapBuffer; // [rsp+C8h] [rbp-1D0h]
  ULONG NumberToSet[2]; // [rsp+D0h] [rbp-1C8h]
  int v133[2]; // [rsp+D8h] [rbp-1C0h]
  struct _CC_FILE_SIZES *v134; // [rsp+E0h] [rbp-1B8h] BYREF
  ULONG v135; // [rsp+E8h] [rbp-1B0h]
  __int64 v136; // [rsp+F0h] [rbp-1A8h]
  struct _CC_FILE_SIZES *v137; // [rsp+F8h] [rbp-1A0h]
  __int64 v138; // [rsp+100h] [rbp-198h]
  int v139[2]; // [rsp+108h] [rbp-190h]
  __int64 v140; // [rsp+110h] [rbp-188h]
  PFAST_MUTEX FastMutex; // [rsp+118h] [rbp-180h]
  ULONG v142; // [rsp+120h] [rbp-178h]
  _IRP *v143; // [rsp+128h] [rbp-170h]
  PVOID P; // [rsp+130h] [rbp-168h]
  _DWORD *v145; // [rsp+138h] [rbp-160h]
  __int64 v146; // [rsp+140h] [rbp-158h] BYREF
  volatile signed __int32 *v147; // [rsp+148h] [rbp-150h]
  unsigned int v148; // [rsp+150h] [rbp-148h]
  __int64 v149; // [rsp+158h] [rbp-140h] BYREF
  __int64 *v150; // [rsp+160h] [rbp-138h]
  unsigned int *v151; // [rsp+168h] [rbp-130h]
  __int64 *v152; // [rsp+170h] [rbp-128h]
  __int64 *v153; // [rsp+178h] [rbp-120h]
  __int64 v154; // [rsp+180h] [rbp-118h]
  __int64 v155; // [rsp+188h] [rbp-110h]
  __int64 v156; // [rsp+190h] [rbp-108h]
  _RTL_BITMAP BitMapHeader; // [rsp+198h] [rbp-100h] BYREF
  _QWORD v158[5]; // [rsp+1A8h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1D0h] [rbp-C8h] BYREF
  PVOID v160[12]; // [rsp+1E0h] [rbp-B8h] BYREF
  int v161[4]; // [rsp+240h] [rbp-58h] BYREF

  v4 = a3;
  v143 = a2;
  v140 = a1;
  v7 = 0;
  IsClearOrSet = 0;
  v117 = 0;
  v134 = 0LL;
  *(_QWORD *)v125 = 0LL;
  v130 = 0LL;
  v146 = 0LL;
  P = 0LL;
  v119 = 0;
  v120 = 0;
  v116 = 0;
  v121 = 0;
  v9 = 0LL;
  v145 = 0LL;
  BitMapBuffer = 0LL;
  v10 = *((_QWORD *)a2 + 23);
  v136 = v10;
  if ( a3 )
  {
    if ( *(_DWORD *)(v10 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208651LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1208652LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
      return 3221225485LL;
    }
    v9 = *((_QWORD *)a2 + 3);
    v145 = (_DWORD *)v9;
    v127 = *(_QWORD *)(v9 + 16);
  }
  else
  {
    if ( *(_DWORD *)(v10 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208662LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1208663LL;
      goto LABEL_7;
    }
    v127 = **((_QWORD **)a2 + 3);
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v10 + 48),
                       (__int64)v118,
                       v158,
                       (__int64)&v134,
                       (__int64)&v149,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208683LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v11 = 1208684LL;
    goto LABEL_7;
  }
  if ( !v149 || (*(_WORD *)(v149 + 104) & 0x200) == 0 )
  {
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1208695LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v16 = 1208696LL;
    goto LABEL_341;
  }
  v14 = *(_QWORD *)v118;
  v147 = (volatile signed __int32 *)(*(_QWORD *)v118 + 4LL);
  if ( (*(_DWORD *)(*(_QWORD *)v118 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v118 + 6752LL), Executive, 0, 0, 0LL);
    if ( !v4 )
      goto LABEL_41;
    if ( *(_QWORD *)(v9 + 8) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208729LL);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v11 = 1208730LL;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v9 == 1 )
    {
LABEL_41:
      if ( v127 <= 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208747LL);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1208748LL;
        goto LABEL_7;
      }
      v18 = (v127 - 1) * *(unsigned int *)(v14 + 356);
      v138 = v18;
      v19 = v18 >> *(_BYTE *)(v14 + 480);
      *(_QWORD *)v123 = v19;
      if ( v18 < v127 || v19 > 4294967294LL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208765LL);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1208766LL;
        goto LABEL_7;
      }
    }
    else
    {
      if ( v127 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1208773LL);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v11 = 1208774LL;
        goto LABEL_7;
      }
      *(_QWORD *)v123 = 0LL;
      v18 = v138;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    memset(v160, 0, 0x58uLL);
    NtfsAcquireSharedVcb(a1, v14, 1);
    v122 = 1;
    v134 = *(struct _CC_FILE_SIZES **)(v14 + 88);
    v153 = (__int64 *)(v14 + 416);
    v155 = *(_QWORD *)(v14 + 416);
    v152 = (__int64 *)(v14 + 424);
    v156 = *(_QWORD *)(v14 + 424);
    v21 = v147;
    if ( (*v147 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_52:
        v117 = -1073741202;
LABEL_316:
        v14 = *(_QWORD *)v118;
        goto LABEL_317;
      }
      v22 = 1208807LL;
LABEL_51:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v22);
      goto LABEL_52;
    }
    if ( v4 )
    {
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 9);
      if ( *v145 == 1 )
      {
        v26 = v136;
        if ( *(_QWORD *)(v14 + 5472) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v136 + 48) != *(_QWORD *)(v14 + 1544) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000011, 1208864LL);
          v117 = -2147483631;
          goto LABEL_316;
        }
        if ( *(_QWORD *)(v14 + 288) > *(__int64 *)v123 )
        {
          *(_QWORD *)(v14 + 5472) = *(_QWORD *)v123;
          *(_QWORD *)(v14 + 5480) = v127;
          *(_QWORD *)(v14 + 1544) = *(_QWORD *)(v26 + 48);
          NtfsScanEntireBitmap(a1, v14, 0);
          if ( *(_QWORD *)(v14 + 5024) >= *(_QWORD *)(v14 + 5472) )
            *(_QWORD *)(v14 + 5024) = 0LL;
          goto LABEL_317;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_315;
        v23 = 1208885LL;
        goto LABEL_314;
      }
      if ( *v145 != 2 )
      {
        if ( *v145 != 3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1209019LL;
LABEL_314:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v23);
            goto LABEL_315;
          }
          goto LABEL_315;
        }
        if ( *(_QWORD *)(v136 + 48) != *(_QWORD *)(v14 + 1544) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1208992LL;
            goto LABEL_314;
          }
LABEL_315:
          v117 = -1073741811;
          goto LABEL_316;
        }
        *(_QWORD *)(v14 + 5472) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v14 + 5480) = 0LL;
        *(_QWORD *)(v14 + 1544) = 0LL;
LABEL_317:
        *(_DWORD *)(a1 + 4) &= ~0x20000u;
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v120 )
        {
          v108 = *(_QWORD *)(v14 + 72);
          if ( *(_WORD *)v108 != 1794 )
            v108 = *(_QWORD *)(v108 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v108 + 104));
        }
        if ( v116 )
          NtfsReleaseFcb(a1, v134[7].AllocationSize.QuadPart, v20);
        if ( v121 )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), v20);
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 184) + 168LL), v109);
        }
        ExReleaseResourceLite((PERESOURCE)(v14 + 2232));
        NtfsCleanupAttributeContext(v110, v160);
        if ( NtfsStatusDebugFlags && v117 )
          NtfsStatusTraceAndDebugInternal(a1, v117, 1209966LL);
        v15 = v117;
        LOBYTE(v7) = v117 >= 0;
        LOBYTE(v111) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v143, v117, v111, v7);
        return v15;
      }
      if ( *(_QWORD *)(v136 + 48) != *(_QWORD *)(v14 + 1544) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1208952LL;
          goto LABEL_314;
        }
        goto LABEL_315;
      }
      *(_QWORD *)v123 = *(_QWORD *)(v14 + 5472);
      v127 = *(_QWORD *)(v14 + 5480);
      v18 = (v127 - 1) * *(unsigned int *)(v14 + 356);
      v138 = v18;
      LOBYTE(Timeout) = 0;
      IsClearOrSet = NtfsRunIsClearOrSet(
                       a1,
                       v14,
                       *(__int64 *)v123,
                       *(_QWORD *)(v14 + 288) - *(_QWORD *)v123,
                       Timeout,
                       0LL);
      v117 = IsClearOrSet;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), v24);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        ExReleaseResourceLite((PERESOURCE)(v14 + 2232));
        v122 = 0;
        NtfsAcquireExclusiveVcb(a1, v14, 1);
        v122 = 1;
        if ( (*v21 & 1) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_52;
          v22 = 1209061LL;
          goto LABEL_51;
        }
        NtfsAcquireAllFiles(a1, v14, 6LL);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
            v14);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), (PLONGLONG *)&NtfsLargeMax, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x13u,
            (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids,
            v14);
        }
        NtfsReleaseAllFiles(a1, v14, 6LL);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 9);
        LOBYTE(Timeouta) = 0;
        IsClearOrSet = NtfsRunIsClearOrSet(
                         a1,
                         v14,
                         *(__int64 *)v123,
                         *(_QWORD *)(v14 + 288) - *(_QWORD *)v123,
                         Timeouta,
                         0LL);
        v117 = IsClearOrSet;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), v25);
        v4 = a3;
      }
      if ( IsClearOrSet < 0 )
        goto LABEL_317;
    }
    v154 = v14 + 184;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 184) + 168LL), 0LL, 1);
    if ( v4 )
    {
      v27 = v134;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v134, 0);
      v116 = 1;
      if ( *(_QWORD *)v123 << *(_BYTE *)(v14 + 480) >= v27[1].AllocationSize.QuadPart )
      {
        NtfsReleaseFcb(a1, v134[7].AllocationSize.QuadPart, v28);
        v116 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, v27, *(__int64 *)v123, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0LL, 1);
    v121 = 1;
    v29 = *(_QWORD *)(v14 + 72);
    *(_QWORD *)v125 = v29;
    NtfsAcquirePagingResourceExclusive(v30, v29, 1u);
    v120 = 1;
    v150 = (__int64 *)(v29 + 168);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v29 + 168), 0LL, 9);
    if ( a3 )
    {
      Mutex = (PKGUARDED_MUTEX)(v14 + 784);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 784));
      FastMutex = (PFAST_MUTEX)(v14 + 6496);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v14 + 6496));
      v128 = (_QWORD *)(v14 + 288);
      v31 = *(_QWORD *)(v14 + 288) - *(_QWORD *)v123;
      v32 = *(_QWORD *)(v14 + 320) + *(_QWORD *)(v14 + 6488) + (*(__int64 *)(v14 + 320) >> 8);
      v33 = (struct _CC_FILE_SIZES *)(v14 + 296);
      v137 = (struct _CC_FILE_SIZES *)(v14 + 296);
      if ( v31 > *(_QWORD *)(v14 + 296) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 1209234LL);
          v33 = v137;
        }
        IsClearOrSet = -1073741697;
        v117 = -1073741697;
        v14 = *(_QWORD *)v118;
        v18 = v138;
      }
      if ( v32 >= v33->AllocationSize.QuadPart - v31 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 1209238LL);
        IsClearOrSet = -1073741697;
        v117 = -1073741697;
        v14 = *(_QWORD *)v118;
        v18 = v138;
      }
      ExReleaseFastMutexUnsafe(FastMutex);
      KeReleaseGuardedMutex(Mutex);
      if ( IsClearOrSet < 0 )
        goto LABEL_317;
    }
    else
    {
      v128 = (_QWORD *)(v14 + 288);
      v34 = *(_QWORD *)(v14 + 288);
      if ( v34 > *(__int64 *)v123 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1209257LL;
          goto LABEL_314;
        }
        goto LABEL_315;
      }
      if ( v34 == *(_QWORD *)v123 )
      {
        v117 = 0;
        goto LABEL_317;
      }
    }
    NtfsGetDiskGeometry(a1, *(_DEVICE_OBJECT **)(v14 + 216), (__int64)v161, &v146);
    v151 = (unsigned int *)(v14 + 356);
    v35 = *(unsigned int *)(v14 + 356);
    if ( (_DWORD)v35 != v161[0] || v18 + v35 > v146 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1209281LL;
        goto LABEL_314;
      }
      goto LABEL_315;
    }
    v36 = *(_QWORD *)v125;
    v37 = (PFAST_MUTEX)(*(_QWORD *)v125 + 272LL);
    FastMutex = (PFAST_MUTEX)(*(_QWORD *)v125 + 272LL);
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)v125 + 272LL) + 16LL), 0LL, 0, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v38, v36, 0LL, 0, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 1209303LL);
      NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1209303LL);
    }
    v39 = *(struct _CC_FILE_SIZES **)v125;
    NtfsSnapshotScb(a1, *(__int64 *)v125);
    *(_QWORD *)(v39[20].AllocationSize.QuadPart + 64) = 0LL;
    *(_QWORD *)(v39[20].AllocationSize.QuadPart + 72) = 0x7FFFFFFFFFFFFFFFLL;
    v40 = (((*(_QWORD *)v123 + 7LL) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v126 = v40;
    *(_QWORD *)NumberToSet = v14 + 472;
    v124 = (_BYTE *)(v14 + 480);
    v41 = *(_BYTE *)(v14 + 480);
    v42 = (__int64)(v40 + *(unsigned int *)(v14 + 472)) >> v41 << v41;
    v158[1] = v42;
    v137 = v39 + 1;
    AllocationSize = v39[1].AllocationSize;
    Mutex = (PKGUARDED_MUTEX)AllocationSize.QuadPart;
    *(LARGE_INTEGER *)v139 = AllocationSize;
    if ( v42 <= AllocationSize.QuadPart )
    {
      Mutex = (PKGUARDED_MUTEX)(8 * v126);
      *v128 = 8 * v126;
      if ( v42 < *(__int64 *)v139 )
        NtfsDeleteAllocation(
          a1,
          0LL,
          *(struct _CC_FILE_SIZES **)v125,
          v42 >> *(_BYTE *)(v14 + 480),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          0);
    }
    else
    {
      v44 = v42 - AllocationSize.QuadPart;
      v158[2] = v44;
      v45 = v44 >> v41;
      v130 = v44 >> v41;
      v46 = *(_QWORD *)(v14 + 328);
      v47 = v46 + 1;
      *(_QWORD *)v133 = v46 + 1;
      if ( v46 + 1 + (v44 >> v41) > *(__int64 *)v123 )
        v47 = v46;
      *(_QWORD *)v133 = v47;
      NtfsPreloadAllocation(a1, (__int64)v39, 0LL, AllocationSize.QuadPart >> v41);
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(v14 + 8208) )
        {
          v117 = NtfsSetTPMap(a1, *(__int64 *)v133, v130, 3);
          if ( v117 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v117, 1209427LL);
            NtfsRaiseStatusInternal(a1, v117, 0, 0, 1209427LL);
          }
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(*(_QWORD *)v125 + 384LL),
                                 *(__int64 *)v139 >> *v124,
                                 *(LONGLONG *)v133,
                                 v130,
                                 0,
                                 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1209438LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1209438LL);
        }
        v119 = 1;
        v48 = *(_QWORD *)v125;
        NtfsWriteBytes(a1, v14, v125[0], *(LARGE_INTEGER *)v139, 0LL, v44, ((unsigned int)dword_1C007F1D0 >> 19) & 4);
        Mutex = (PKGUARDED_MUTEX)(8 * v126);
        *v128 = 8 * v126;
        v49 = v150;
        LODWORD(v114) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *v150,
                (_DWORD *)(*v150 + 8),
                *(_DWORD *)(v48 + 240),
                (PCUNICODE_STRING)(v48 + 248),
                0LL,
                0,
                0LL,
                v114,
                (__int64)v160)
          && (*(_DWORD *)(v48 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 1209472, v50, (_DWORD *)(*v49 + 8), *v49);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900127480LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1209472LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v49 + 8, *v49, 1209472LL);
        }
        NtfsAddAttributeAllocation(a1, *(__int64 *)v125, v160, 0LL, 0LL, 0);
        v119 = 0;
      }
      else
      {
        NtfsAddAllocation(a1, 0LL, (__int64)v39, (__int64)Mutex >> *v124, v45, 0, 0LL);
        Mutex = (PKGUARDED_MUTEX)(8 * v40);
        *v128 = 8 * v40;
        v130 = 0LL;
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*(_QWORD *)v125 + 264LL), v137);
      v37 = FastMutex;
    }
    v51 = *(_QWORD *)v125;
    if ( (*(_DWORD *)(*(_QWORD *)v125 + 184LL) & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209524LL);
      v14 = *(_QWORD *)v118;
    }
    v52 = *(_DWORD *)(v51 + 184);
    if ( (v52 & 0x20000) != 0 )
    {
      v53 = *(_QWORD *)v125;
      v54 = *(_QWORD *)(*(_QWORD *)v125 + 448LL);
      if ( v54 < v126 )
      {
        v55 = (*(_DWORD *)(v51 + 184) & 0x200) == 0;
        goto LABEL_161;
      }
      if ( *(_QWORD *)(*(_QWORD *)v125 + 40LL) <= v126 )
        goto LABEL_166;
      if ( !*(_QWORD *)(*(_QWORD *)&v37->Count + 16LL) )
      {
        if ( (v52 & 0x200) == 0 )
        {
LABEL_165:
          *(_QWORD *)(v53 + 448) = v126;
          goto LABEL_166;
        }
        v55 = v54 == v126;
LABEL_161:
        if ( !v55 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209524LL);
          v14 = *(_QWORD *)v118;
        }
        goto LABEL_165;
      }
      v56 = (v126 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v56 < v54 )
      {
        if ( (v52 & 0x200) != 0 && v54 != v56 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209524LL);
          v14 = *(_QWORD *)v118;
        }
        *(_QWORD *)(v53 + 448) = v56;
      }
    }
LABEL_166:
    v57 = *(_QWORD **)v125;
    v58 = v126;
    *(_QWORD *)(*(_QWORD *)v125 + 40LL) = v126;
    v59 = *(_DWORD *)(v51 + 184);
    if ( (v59 & 0x20000) == 0 || v57[4] >= v58 )
      goto LABEL_196;
    v60 = v57[56];
    if ( v58 < v60 )
      v60 = v58;
    if ( v60 <= v58 )
    {
LABEL_196:
      v65 = *(_QWORD *)v125;
      *(_QWORD *)(*(_QWORD *)v125 + 32LL) = v126;
      v66 = v137;
      *(_QWORD *)(v65 + 456) = v137->AllocationSize.QuadPart;
      NtfsWriteFileSizes(a1, v65, 0LL, 1, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v65 + 264), v66);
      v67 = v128;
      if ( !a3 )
      {
        v68 = 8LL * *(_QWORD *)v139;
        if ( *v128 < 8LL * *(_QWORD *)v139 )
          v68 = *v128;
        v69 = *(_QWORD *)(v14 + 328);
        if ( v68 != v69 )
          NtfsModifyBitsInBitmap(a1, v14, v69, v68, 22, 21);
        if ( v130 )
          NtfsModifyBitsInBitmap(a1, v14, *(__int64 *)v133, *(_QWORD *)v133 + v130, 21, 22);
      }
      v158[3] = Mutex;
      if ( Mutex != *(PKGUARDED_MUTEX *)v123 )
        NtfsModifyBitsInBitmap(a1, v14, *(__int64 *)v123, (__int64)Mutex, 21, 0);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *v151, 0x6646744Eu);
      P = PoolWithTag;
      NtfsReadBootSector(a1, (__int64)v143, v14, PoolWithTag, 3);
      if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, v14) )
      {
        v158[4] = 0xDD00127504LL;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1209604, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD00127504LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1209604LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1209604LL);
      }
      if ( *(_QWORD *)(v14 + 8208) )
      {
        v71 = *(_QWORD *)v123 << *v124;
        v72 = *(_QWORD *)(v14 + 8240);
        if ( v71 < v72 )
          v73 = 1;
        else
          v73 = (v71 - v72) / *(_QWORD *)(v14 + 8216) + (*(_QWORD *)(v14 + 8240) != 0LL) + 1;
        v135 = v73;
        if ( v73 != *(_DWORD *)(v14 + 8200) )
        {
          v148 = (((v73 + 7) >> 3) + 3) & 0xFFFFFFFC;
          BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, v148, 0x6646744Eu);
          memset(BitMapBuffer, 0, (((v73 + 7) >> 3) + 3) & 0xFFFFFFFC);
        }
      }
      else
      {
        v73 = v135;
      }
      *v67 = *(_QWORD *)v123;
      v74 = v127;
      *v152 = v127;
      v127 = --v74;
      *v153 = v74;
      PoolWithTag[5] = v74;
      NtfsWriteBootSector(a1, (__int64)v143, v14, PoolWithTag, 3);
      NtfsCheckpointCurrentTransaction(a1);
      if ( !*(_QWORD *)(v14 + 8208) )
      {
LABEL_253:
        if ( a3 )
          NtfsScanEntireBitmap(a1, v14, 0);
        LfsFlushToLsn(*(_QWORD *)(v14 + 224), NtfsLargeMax);
        *(_QWORD *)(v14 + 328) = *v67;
        v90 = *v67 << *v124;
        v91 = v154;
        *(_QWORD *)(*(_QWORD *)v154 + 24LL) = v90;
        v92 = *(_QWORD **)v91;
        v93 = *(_DWORD *)(*(_QWORD *)v91 + 184LL);
        if ( (v93 & 0x20000) == 0 )
          goto LABEL_282;
        v94 = v92[3];
        if ( v92[4] >= v94 )
          goto LABEL_282;
        v95 = v92[56];
        if ( v94 < v95 )
          v95 = v92[3];
        if ( v95 <= v92[5] )
        {
LABEL_282:
          *(_QWORD *)(*(_QWORD *)v91 + 32LL) = *(_QWORD *)(*(_QWORD *)v91 + 24LL);
          if ( (*(_DWORD *)(*(_QWORD *)v91 + 184LL) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209857LL);
          v101 = *(_QWORD **)v91;
          v102 = *(_DWORD *)(*(_QWORD *)v91 + 184LL);
          if ( (v102 & 0x20000) == 0 )
            goto LABEL_309;
          v20 = v101[56];
          v103 = v101[4];
          if ( v20 < v103 )
          {
            v104 = (*(_DWORD *)(*(_QWORD *)v91 + 184LL) & 0x200) == 0;
            goto LABEL_305;
          }
          if ( v101[5] > v103 )
          {
            if ( !*(_QWORD *)(v101[34] + 16LL) )
            {
              if ( (v102 & 0x200) == 0 )
              {
LABEL_308:
                *(_QWORD *)(*(_QWORD *)v91 + 448LL) = *(_QWORD *)(*(_QWORD *)v91 + 32LL);
                goto LABEL_309;
              }
              v104 = v20 == v103;
LABEL_305:
              if ( !v104 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209857LL);
              goto LABEL_308;
            }
            if ( v103 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v102 & 0x200) != 0 && v20 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209857LL);
              v106 = *(_QWORD *)v91;
              v107 = *(_QWORD *)(*(_QWORD *)v91 + 32LL);
              goto LABEL_302;
            }
            v105 = (v103 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v105 < v20 )
            {
              if ( (v102 & 0x200) != 0 && v20 != v105 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209857LL);
              v106 = *(_QWORD *)v91;
              v107 = (*(_QWORD *)(*(_QWORD *)v91 + 32LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_302:
              *(_QWORD *)(v106 + 448) = v107;
            }
          }
LABEL_309:
          *(_QWORD *)(*(_QWORD *)v91 + 40LL) = *(_QWORD *)(*(_QWORD *)v91 + 32LL);
          _InterlockedOr(v147, 0x80u);
          v14 = *(_QWORD *)v118;
          if ( !a3
            || (*(_QWORD *)(*(_QWORD *)v118 + 5472LL) = 0x7FFFFFFFFFFFFFFFLL,
                *(_QWORD *)(v14 + 5480) = 0LL,
                *(_QWORD *)(v14 + 1544) = 0LL,
                *v145 == 2) )
          {
            FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v136 + 48), 0xDu);
          }
          goto LABEL_317;
        }
        v20 = 512LL;
        if ( (v93 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209856LL);
          v20 = 512LL;
        }
        v96 = *(_QWORD **)v91;
        v97 = *(_DWORD *)(*(_QWORD *)v91 + 184LL);
        if ( (v97 & 0x20000) != 0 )
        {
          v98 = v96[56];
          if ( v98 < v95 )
          {
            v99 = (*(_DWORD *)(*(_QWORD *)v91 + 184LL) & 0x200) == 0;
            goto LABEL_277;
          }
          if ( v96[5] > v95 )
          {
            if ( *(_QWORD *)(v96[34] + 16LL) && v95 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v100 = (v95 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v100 < v98 )
              {
                if ( (v97 & 0x200) != 0 && v98 != v100 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209856LL);
                *(_QWORD *)(*(_QWORD *)v91 + 448LL) = v100;
              }
              goto LABEL_281;
            }
            if ( (v97 & 0x200) == 0 )
              goto LABEL_280;
            v99 = v98 == v95;
LABEL_277:
            if ( !v99 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209856LL);
LABEL_280:
            *(_QWORD *)(*(_QWORD *)v91 + 448LL) = v95;
          }
        }
LABEL_281:
        *(_QWORD *)(*(_QWORD *)v91 + 40LL) = v95;
        goto LABEL_282;
      }
      v75 = (_RTL_BITMAP *)(v14 + 8200);
      v76 = *(_DWORD *)(v14 + 8200);
      v77 = 0;
      v142 = 0;
      if ( RtlTestBit((PRTL_BITMAP)(v14 + 8200), v76 - 1) && v75->SizeOfBitMap > 1 )
      {
        RtlClearBit((PRTL_BITMAP)(v14 + 8200), v75->SizeOfBitMap - 1);
        *(_QWORD *)(v14 + 280) -= (__int64)((unsigned int)**(_DWORD **)NumberToSet + *(_QWORD *)(v14 + 8256)) >> *v124;
        v77 = v75->SizeOfBitMap - 1;
        v142 = v77;
      }
      if ( BitMapBuffer && v76 > v73 )
        *(_QWORD *)(v14 + 280) -= *(_DWORD *)(v14 + 8224)
                                * RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v14 + 8200), v73, v76 - v73);
      if ( v73 <= 1 )
      {
        *(_QWORD *)(v14 + 8256) = 0LL;
        v81 = v128;
        *(_QWORD *)(v14 + 280) = *v128;
        *(_QWORD *)(v14 + 8248) = *v81 << *v124;
      }
      else
      {
        v78 = *(_QWORD *)(v14 + 8248);
        v79 = v124;
        if ( v78 != *(_QWORD *)(v14 + 8240) )
        {
          v80 = *(unsigned int **)NumberToSet;
          *(_QWORD *)(v14 + 280) -= (v78 + (unsigned int)**(_DWORD **)NumberToSet) >> *v124;
          *(_QWORD *)(v14 + 280) += (__int64)(*(_QWORD *)(v14 + 8240) + *v80) >> *v79;
          *(_QWORD *)(v14 + 8248) = *(_QWORD *)(v14 + 8240);
        }
        *(_QWORD *)(v14 + 8256) = ((*(_QWORD *)v123 << *v79) - *(_QWORD *)(v14 + 8248)) % *(_QWORD *)(v14 + 8216);
      }
      if ( BitMapBuffer )
      {
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v73);
        v82 = v73;
        if ( v76 < v73 )
          v82 = v76;
        RtlExtractBitMap((PRTL_BITMAP)(v14 + 8200), &BitMapHeader, 0, v82);
        ExFreePoolWithTag(*(PVOID *)(v14 + 8208), 0);
        *v75 = BitMapHeader;
        BitMapBuffer = 0LL;
      }
      if ( v77 )
      {
        v83 = v73 - 1;
        if ( v77 < v73 - 1 )
        {
          RtlSetBit((PRTL_BITMAP)(v14 + 8200), v77);
          *(_QWORD *)(v14 + 280) += *(unsigned int *)(v14 + 8224);
LABEL_240:
          v84 = v124;
          goto LABEL_241;
        }
        v83 = v73 - 1;
        if ( v77 == v73 - 1 )
        {
          RtlSetBit((PRTL_BITMAP)(v14 + 8200), v77);
          v84 = v124;
          *(_QWORD *)(v14 + 280) += (__int64)(*(_QWORD *)(v14 + 8256) + (unsigned int)**(_DWORD **)NumberToSet) >> *v124;
LABEL_241:
          if ( v130 )
          {
            v85 = *(_QWORD *)v133 << *v84;
            v86 = *(_QWORD *)(v14 + 8248);
            if ( v85 < v86 )
              v87 = 0;
            else
              v87 = (*(_QWORD *)(v14 + 8248) != 0LL) + (unsigned int)((v85 - v86) / *(_QWORD *)(v14 + 8216));
            v88 = (v130 + *(_QWORD *)v133 - 1LL) << *v84;
            if ( v88 < v86 )
              v89 = 0;
            else
              v89 = (*(_QWORD *)(v14 + 8248) != 0LL) + (unsigned int)((v88 - v86) / *(_QWORD *)(v14 + 8216));
            NumberToSet[0] = v89 - v87 + 1;
            *(_QWORD *)(v14 + 280) += *(_DWORD *)(v14 + 8224)
                                    * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v14 + 8200), v87, NumberToSet[0]);
            if ( v89 == v83 && !RtlTestBit((PRTL_BITMAP)(v14 + 8200), v89) )
            {
              *(_QWORD *)(v14 + 280) -= *(unsigned int *)(v14 + 8224);
              *(_QWORD *)(v14 + 280) += *(_QWORD *)(v14 + 8256) / (unsigned __int64)*(unsigned int *)(v14 + 348);
            }
            RtlSetBits((PRTL_BITMAP)(v14 + 8200), v87, NumberToSet[0]);
          }
          v67 = v128;
          goto LABEL_253;
        }
      }
      v83 = v73 - 1;
      if ( RtlTestBit((PRTL_BITMAP)(v14 + 8200), v73 - 1) && v73 > 1 )
      {
        *(_QWORD *)(v14 + 280) -= *(unsigned int *)(v14 + 8224);
        *(_QWORD *)(v14 + 280) += (__int64)(*(_QWORD *)(v14 + 8256) + (unsigned int)**(_DWORD **)NumberToSet) >> *v124;
      }
      goto LABEL_240;
    }
    if ( (v59 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 1209525LL);
      v14 = *(_QWORD *)v118;
    }
    v61 = *(_DWORD *)(v51 + 184);
    if ( (v61 & 0x20000) != 0 )
    {
      v62 = v57[56];
      if ( v62 < v60 )
      {
        v63 = (*(_DWORD *)(v51 + 184) & 0x200) == 0;
        goto LABEL_190;
      }
      if ( v57[5] > v60 )
      {
        if ( *(_QWORD *)(*(_QWORD *)&FastMutex->Count + 16LL) && v60 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v64 = (v60 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v64 < v62 )
          {
            if ( (v61 & 0x200) != 0 && v62 != v64 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209525LL);
              v14 = *(_QWORD *)v118;
            }
            v57[56] = v64;
          }
          goto LABEL_195;
        }
        if ( (v61 & 0x200) == 0 )
          goto LABEL_194;
        v63 = v62 == v60;
LABEL_190:
        if ( !v63 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1209525LL);
          v14 = *(_QWORD *)v118;
        }
LABEL_194:
        v57[56] = v60;
      }
    }
LABEL_195:
    v57[5] = v60;
    goto LABEL_196;
  }
  v15 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1208705LL);
  LOBYTE(v13) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v13, 0);
  if ( !NtfsStatusDebugFlags )
    return v15;
  v16 = 1208706LL;
LABEL_341:
  NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
  return v15;
}
