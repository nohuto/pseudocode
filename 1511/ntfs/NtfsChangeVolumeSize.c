/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C0198238
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsWriteBytes @ 0x1C0001FC0 (NtfsWriteBytes.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000DC00 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ADACC (NtfsFreeRecentlyDeallocated.c)
 *     NtfsRunIsClearOrSet @ 0x1C00AF510 (NtfsRunIsClearOrSet.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetDiskGeometry @ 0x1C01095B8 (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C010A1B0 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C010A46C (NtfsIsBootSectorNtfs.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01867B8 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0193ADC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C0194618 (NtfsWriteBootSector.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v4; // bl
  int v7; // edi
  int IsClearOrSet; // r13d
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v12; // r12
  __int64 v13; // r9
  __int64 v14; // rsi
  unsigned __int32 v15; // ebx
  int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // r15
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // r9
  int v22; // r8d
  struct _CC_FILE_SIZES *v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rcx
  struct _CC_FILE_SIZES *v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  char v33; // cl
  __int64 v34; // r13
  __int64 v35; // rdx
  __int64 v36; // r13
  __int64 *v37; // r13
  __int64 v38; // r9
  unsigned __int64 v39; // rax
  LARGE_INTEGER v40; // r13
  __int64 v41; // r9
  __int64 v42; // r8
  PVOID PoolWithTag; // rbx
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rdx
  ULONG v46; // r13d
  __int64 v47; // r12
  PVOID v48; // rbx
  __int64 v49; // r9
  _RTL_BITMAP *v50; // rbx
  ULONG v51; // r12d
  __int64 v52; // rcx
  unsigned int *v53; // r8
  __int64 *v54; // rdx
  ULONG v55; // r9d
  ULONG v56; // r12d
  _BYTE *v57; // rdx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // r8
  ULONG v60; // r13d
  unsigned __int64 v61; // rax
  ULONG v62; // r15d
  __int64 *v63; // rdx
  __int64 *v64; // r15
  __int64 v65; // rcx
  __int64 v66; // r9
  NTSTATUS Timeout; // [rsp+40h] [rbp-248h]
  NTSTATUS Timeouta; // [rsp+40h] [rbp-248h]
  NTSTATUS v70; // [rsp+74h] [rbp-214h]
  char v71; // [rsp+78h] [rbp-210h]
  char v72; // [rsp+7Ah] [rbp-20Eh]
  char v73; // [rsp+7Ch] [rbp-20Ch]
  __int64 v74; // [rsp+80h] [rbp-208h]
  _BYTE *v75; // [rsp+80h] [rbp-208h]
  int v76[2]; // [rsp+88h] [rbp-200h] BYREF
  ULONG NumberOfBits[2]; // [rsp+90h] [rbp-1F8h]
  __int64 v78; // [rsp+98h] [rbp-1F0h]
  int v79[2]; // [rsp+A0h] [rbp-1E8h]
  __int64 *v80; // [rsp+A8h] [rbp-1E0h]
  int v81[2]; // [rsp+B0h] [rbp-1D8h]
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-1D0h]
  unsigned int *v83; // [rsp+C0h] [rbp-1C8h]
  __int64 v84; // [rsp+C8h] [rbp-1C0h]
  signed __int64 v85; // [rsp+D0h] [rbp-1B8h] BYREF
  struct _CC_FILE_SIZES *v86; // [rsp+D8h] [rbp-1B0h] BYREF
  int v87[2]; // [rsp+E0h] [rbp-1A8h]
  __int64 v88; // [rsp+E8h] [rbp-1A0h]
  ULONG v89; // [rsp+F0h] [rbp-198h]
  __int64 v90; // [rsp+F8h] [rbp-190h]
  __int64 v91; // [rsp+100h] [rbp-188h]
  __int64 v92; // [rsp+108h] [rbp-180h]
  PCC_FILE_SIZES FileSizes; // [rsp+110h] [rbp-178h]
  __int64 v94; // [rsp+118h] [rbp-170h]
  __int64 v95; // [rsp+120h] [rbp-168h]
  PVOID P; // [rsp+128h] [rbp-160h]
  ULONG v97; // [rsp+130h] [rbp-158h]
  _DWORD *v98; // [rsp+138h] [rbp-150h]
  PKGUARDED_MUTEX Mutex; // [rsp+140h] [rbp-148h]
  unsigned __int64 v100; // [rsp+148h] [rbp-140h]
  __int64 v101; // [rsp+150h] [rbp-138h]
  __int64 v102; // [rsp+158h] [rbp-130h]
  __int64 v103; // [rsp+160h] [rbp-128h]
  PFAST_MUTEX FastMutex; // [rsp+168h] [rbp-120h]
  __int64 v105; // [rsp+170h] [rbp-118h]
  __int64 v106; // [rsp+178h] [rbp-110h] BYREF
  __int64 *v107; // [rsp+180h] [rbp-108h]
  __int64 *v108; // [rsp+188h] [rbp-100h]
  __int64 *v109; // [rsp+190h] [rbp-F8h]
  _RTL_BITMAP BitMapHeader; // [rsp+198h] [rbp-F0h] BYREF
  __int64 v111; // [rsp+1A8h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1B0h] [rbp-D8h] BYREF
  __int64 v113; // [rsp+1C0h] [rbp-C8h]
  __int64 v114[12]; // [rsp+1D0h] [rbp-B8h] BYREF
  int v115[4]; // [rsp+230h] [rbp-58h] BYREF

  v4 = a3;
  v94 = a2;
  v95 = a1;
  v7 = 0;
  IsClearOrSet = 0;
  v70 = 0;
  v86 = 0LL;
  v84 = 0LL;
  v78 = 0LL;
  v88 = 0LL;
  v85 = 0LL;
  P = 0LL;
  v73 = 0;
  v71 = 0;
  v72 = 0;
  v90 = 0LL;
  BitMapBuffer = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  v91 = v9;
  if ( a3 )
  {
    if ( *(_DWORD *)(v9 + 16) < 0x18u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207529);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1207530;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v10);
      return 3221225485LL;
    }
    v90 = *(_QWORD *)(a2 + 24);
    v12 = *(_QWORD *)(v90 + 16);
  }
  else
  {
    if ( *(_DWORD *)(v9 + 16) < 8u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207540);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1207541;
      goto LABEL_7;
    }
    v12 = **(_QWORD **)(a2 + 24);
  }
  *(_QWORD *)NumberOfBits = v12;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v9 + 48),
                       (__int64)v76,
                       &v111,
                       (__int64)&v86,
                       (__int64)&v106,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207561);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v13, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1207562;
    goto LABEL_7;
  }
  if ( !v106 || (*(_WORD *)(v106 + 104) & 0x200) == 0 )
  {
    v15 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1207571);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v13, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v15;
    v16 = 1207572;
    goto LABEL_242;
  }
  v14 = *(_QWORD *)v76;
  v98 = (_DWORD *)(*(_QWORD *)v76 + 4LL);
  if ( (*(_DWORD *)(*(_QWORD *)v76 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v76 + 6696LL), Executive, 0, 0, 0LL);
    if ( !v4 )
      goto LABEL_41;
    if ( *(_QWORD *)(v90 + 8) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207605);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v10 = 1207606;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v90 == 1 )
    {
LABEL_41:
      if ( v12 <= 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207623);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1207624;
        goto LABEL_7;
      }
      v74 = (v12 - 1) * *(unsigned int *)(v14 + 348);
      *(_QWORD *)v79 = v74;
      v18 = v74 >> *(_BYTE *)(v14 + 472);
      *(_QWORD *)v87 = v18;
      if ( v74 < v12 || v18 > 4294967294LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207641);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v94, -1073741811, v17, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1207642;
        goto LABEL_7;
      }
      v4 = a3;
    }
    else
    {
      if ( v12 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207649);
        LOBYTE(v17) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v17, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v10 = 1207650;
        goto LABEL_7;
      }
      v18 = 0LL;
      *(_QWORD *)v87 = 0LL;
      v74 = *(_QWORD *)v79;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    memset(v114, 0, 0x58uLL);
    NtfsAcquireSharedVcb(a1, v14, 1);
    v86 = *(struct _CC_FILE_SIZES **)(v14 + 88);
    v107 = (__int64 *)(v14 + 408);
    v102 = *(_QWORD *)(v14 + 408);
    v109 = (__int64 *)(v14 + 416);
    v103 = *(_QWORD *)(v14 + 416);
    if ( (*v98 & 1) == 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_53:
        v70 = -1073741202;
LABEL_219:
        v14 = *(_QWORD *)v76;
        goto LABEL_220;
      }
      v20 = 1207683;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v20);
      goto LABEL_53;
    }
    if ( v4 )
    {
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 9);
      if ( *(_DWORD *)v90 == 1 )
      {
        v19 = v91;
        if ( *(_QWORD *)(v14 + 5416) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v91 + 48) != *(_QWORD *)(v14 + 1488) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483631, 1207740);
          v70 = -2147483631;
          goto LABEL_219;
        }
        if ( *(_QWORD *)(v14 + 280) > v18 )
        {
          *(_QWORD *)(v14 + 5416) = v18;
          *(_QWORD *)(v14 + 5424) = v12;
          *(_QWORD *)(v14 + 1488) = *(_QWORD *)(v19 + 48);
          NtfsScanEntireBitmap(a1, v14, 0LL, v21);
          if ( *(_QWORD *)(v14 + 4968) >= *(_QWORD *)(v14 + 5416) )
            *(_QWORD *)(v14 + 4968) = 0LL;
          goto LABEL_220;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_218;
        v22 = 1207761;
        goto LABEL_217;
      }
      v19 = (unsigned int)(*(_DWORD *)v90 - 2);
      if ( *(_DWORD *)v90 != 2 )
      {
        if ( *(_DWORD *)v90 != 3 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v22 = 1207895;
LABEL_217:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v22);
            goto LABEL_218;
          }
          goto LABEL_218;
        }
        v19 = v91;
        if ( *(_QWORD *)(v91 + 48) != *(_QWORD *)(v14 + 1488) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v22 = 1207868;
            goto LABEL_217;
          }
LABEL_218:
          v70 = -1073741811;
          goto LABEL_219;
        }
        *(_QWORD *)(v14 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v14 + 5424) = 0LL;
        *(_QWORD *)(v14 + 1488) = 0LL;
LABEL_220:
        *(_DWORD *)(a1 + 4) &= ~0x20000u;
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v73 )
          NtfsReleasePagingResourcePriv(v19, *(_QWORD *)(v14 + 72));
        if ( v71 )
          NtfsReleaseFcb(a1, v86[7].AllocationSize.QuadPart);
        if ( v72 )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL));
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 184) + 168LL));
        }
        ExReleaseResourceLite((PERESOURCE)(v14 + 2176));
        NtfsCleanupAttributeContext(v65, v114);
        if ( (_BYTE)NtfsStatusDebugFlags && v70 )
          NtfsStatusTraceAndDebugInternal(a1, v70, 1208841);
        v15 = v70;
        LOBYTE(v7) = v70 >= 0;
        LOBYTE(v66) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v94, v70, v66, v7);
        return v15;
      }
      v19 = v91;
      if ( *(_QWORD *)(v91 + 48) != *(_QWORD *)(v14 + 1488) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1207828;
          goto LABEL_217;
        }
        goto LABEL_218;
      }
      v18 = *(_QWORD *)(v14 + 5416);
      *(_QWORD *)v87 = v18;
      v12 = *(_QWORD *)(v14 + 5424);
      *(_QWORD *)NumberOfBits = v12;
      v74 = (v12 - 1) * *(unsigned int *)(v14 + 348);
      *(_QWORD *)v79 = v74;
      LOBYTE(Timeout) = 0;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, v14, v18, *(_QWORD *)(v14 + 280) - v18, Timeout, 0LL);
      v70 = IsClearOrSet;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL));
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741738 )
      {
        ExReleaseResourceLite((PERESOURCE)(v14 + 2176));
        NtfsAcquireExclusiveVcb(a1, v14, 1);
        if ( (*v98 & 1) == 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_53;
          v20 = 1207937;
          goto LABEL_52;
        }
        NtfsAcquireAllFiles(a1, v14, 6);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
            v14);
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
            (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
            v14);
        }
        NtfsReleaseAllFiles(a1, v14, 6);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 9);
        LOBYTE(Timeouta) = 0;
        IsClearOrSet = NtfsRunIsClearOrSet(a1, v14, v18, *(_QWORD *)(v14 + 280) - v18, Timeouta, 0LL);
        v70 = IsClearOrSet;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL));
      }
      if ( IsClearOrSet < 0 )
        goto LABEL_220;
      v4 = a3;
    }
    v105 = v14 + 184;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 184) + 168LL), 0LL, 1);
    if ( v4 )
    {
      v23 = v86;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v86, 0);
      v71 = 1;
      if ( (unsigned __int64)(v18 << *(_BYTE *)(v14 + 472)) >= v23[1].AllocationSize.QuadPart )
      {
        NtfsReleaseFcb(a1, v86[7].AllocationSize.QuadPart);
        v71 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, v23, v18, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0LL, 1);
    v72 = 1;
    v24 = *(_QWORD *)(v14 + 72);
    v84 = v24;
    NtfsAcquirePagingResourceExclusive(v25, v24, 1u);
    v73 = 1;
    v108 = (__int64 *)(v24 + 168);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v24 + 168), 0LL, 9);
    if ( a3 )
    {
      Mutex = (PKGUARDED_MUTEX)(v14 + 728);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 728));
      FastMutex = (PFAST_MUTEX)(v14 + 6440);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v14 + 6440));
      v80 = (__int64 *)(v14 + 280);
      v26 = (struct _CC_FILE_SIZES *)(*(_QWORD *)(v14 + 280) - v18);
      FileSizes = v26;
      v27 = *(_QWORD *)(v14 + 312) + *(_QWORD *)(v14 + 6432) + (*(__int64 *)(v14 + 312) >> 8);
      v92 = v27;
      v28 = (_QWORD *)(v14 + 288);
      v83 = (unsigned int *)(v14 + 288);
      if ( (__int64)v26 > *(_QWORD *)(v14 + 288) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 1208110);
          v27 = v92;
          v26 = FileSizes;
          v28 = v83;
        }
        IsClearOrSet = -1073741697;
        v70 = -1073741697;
        v24 = v84;
        v78 = v88;
        v12 = *(_QWORD *)NumberOfBits;
        v14 = *(_QWORD *)v76;
        v74 = *(_QWORD *)v79;
        v18 = *(_QWORD *)v87;
      }
      if ( v27 >= *v28 - (_QWORD)v26 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 1208114);
        IsClearOrSet = -1073741697;
        v70 = -1073741697;
        v24 = v84;
        v78 = v88;
        v12 = *(_QWORD *)NumberOfBits;
        v14 = *(_QWORD *)v76;
        v74 = *(_QWORD *)v79;
        v18 = *(_QWORD *)v87;
      }
      ExReleaseFastMutexUnsafe(FastMutex);
      KeReleaseGuardedMutex(Mutex);
      if ( IsClearOrSet < 0 )
        goto LABEL_220;
    }
    else
    {
      v80 = (__int64 *)(v14 + 280);
      v29 = *(_QWORD *)(v14 + 280);
      if ( v29 > v18 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1208133;
          goto LABEL_217;
        }
        goto LABEL_218;
      }
      if ( v29 == v18 )
      {
        v70 = 0;
        goto LABEL_220;
      }
    }
    NtfsGetDiskGeometry(a1, *(_DEVICE_OBJECT **)(v14 + 208), (__int64)v115, &v85);
    Mutex = (PKGUARDED_MUTEX)(v14 + 348);
    v30 = *(unsigned int *)(v14 + 348);
    if ( (_DWORD)v30 != v115[0] || v74 + v30 > v85 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = 1208157;
        goto LABEL_217;
      }
      goto LABEL_218;
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v24 + 272) + 16LL), 0LL, 0, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v31, v24, 0LL, 0, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741797, 1208179);
      NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1208179LL);
    }
    NtfsSnapshotScb(a1, v24);
    *(_QWORD *)(*(_QWORD *)(v24 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(v24 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v32 = (((v18 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v85 = v32;
    v100 = v32;
    v83 = (unsigned int *)(v14 + 464);
    v75 = (_BYTE *)(v14 + 472);
    v33 = *(_BYTE *)(v14 + 472);
    v34 = (__int64)(v32 + *(unsigned int *)(v14 + 464)) >> v33 << v33;
    FileSizes = (PCC_FILE_SIZES)(v24 + 24);
    v35 = *(_QWORD *)(v24 + 24);
    *(_QWORD *)v79 = v35;
    v101 = v35;
    if ( v34 <= v35 )
    {
      v92 = 8 * v32;
      *v80 = 8 * v32;
      if ( v34 < v35 )
        NtfsDeleteAllocation(
          a1,
          0LL,
          (struct _CC_FILE_SIZES *)v24,
          v34 >> *(_BYTE *)(v14 + 472),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          0);
    }
    else
    {
      v36 = v34 - v35;
      v78 = v36 >> v33;
      v88 = v36 >> v33;
      *(_QWORD *)v81 = *(_QWORD *)(v14 + 320) + 1LL;
      if ( *(_QWORD *)v81 + (v36 >> v33) > v18 )
        --*(_QWORD *)v81;
      NtfsPreloadAllocation(a1, v24, 0LL, v35 >> v33);
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(v14 + 8120) )
        {
          v70 = NtfsSetTPMap(a1, *(__int64 *)v81, v78, 3);
          if ( v70 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v70, 1208303);
            NtfsRaiseStatusInternal(a1, v70, 0, 0, 1208303LL);
          }
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(v24 + 384),
                                 *(__int64 *)v79 >> *v75,
                                 *(LONGLONG *)v81,
                                 v78,
                                 0,
                                 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1208314);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1208314LL);
        }
        NtfsWriteBytes(a1, v14, v24, *(LARGE_INTEGER *)v79, 0LL, v36, ((unsigned int)dword_1C0073F50 >> 19) & 4);
        v92 = 8 * v85;
        *v80 = 8 * v85;
        v37 = v108;
        if ( !NtfsLookupInFileRecord(
                a1,
                *v108,
                (_DWORD *)(*v108 + 8),
                *(_DWORD *)(v24 + 240),
                (PCUNICODE_STRING)(v24 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v114)
          && (*(_DWORD *)(v24 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 1208348, v38, (_DWORD *)(*v37 + 8), *v37);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012701CLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1208348);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v37 + 8, *v37, 1208348LL);
        }
        NtfsAddAttributeAllocation(a1, v24, v114, 0LL, 0LL, 0);
      }
      else
      {
        NtfsAddAllocation(a1, 0LL, v24, *(__int64 *)v79 >> *v75, v78, 0, 0LL);
        v92 = 8 * v85;
        *v80 = 8 * v85;
        v78 = 0LL;
        v88 = 0LL;
      }
      CcSetFileSizesEx(*(PFILE_OBJECT *)(v24 + 264), FileSizes);
    }
    if ( (*(_DWORD *)(v24 + 184) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 1208400);
      v24 = v84;
      v78 = v88;
      v12 = *(_QWORD *)NumberOfBits;
      v14 = *(_QWORD *)v76;
      v18 = *(_QWORD *)v87;
      v39 = v100;
      v40.QuadPart = v101;
    }
    else
    {
      v40 = *(LARGE_INTEGER *)v79;
      v39 = v85;
    }
    *(_QWORD *)(v24 + 40) = v39;
    *(_QWORD *)(v24 + 32) = v39;
    *(_QWORD *)(v24 + 456) = FileSizes->AllocationSize.QuadPart;
    NtfsWriteFileSizes(a1, v24, 0LL, 1, 1, 1);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v24 + 264), FileSizes);
    if ( !a3 )
    {
      v41 = 8 * v40.QuadPart;
      if ( *v80 < 8 * v40.QuadPart )
        v41 = *v80;
      v42 = *(_QWORD *)(v14 + 320);
      if ( v41 != v42 )
        NtfsModifyBitsInBitmap(a1, v14, v42, v41, 22, 21);
      if ( v78 )
        NtfsModifyBitsInBitmap(a1, v14, *(__int64 *)v81, *(_QWORD *)v81 + v78, 21, 22);
    }
    if ( v92 != v18 )
      NtfsModifyBitsInBitmap(a1, v14, v18, v92, 21, 0);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)Mutex->Count, 0x6646744Eu);
    P = PoolWithTag;
    NtfsReadBootSector(a1, v94, v14, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, v14) )
    {
      v113 = 0xDD001270A0LL;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1208480, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD001270A0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1208480);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1208480LL);
    }
    if ( *(_QWORD *)(v14 + 8120) )
    {
      v44 = v18 << *v75;
      v45 = *(_QWORD *)(v14 + 8152);
      if ( v44 < v45 )
        v46 = 1;
      else
        v46 = (v44 - v45) / *(_QWORD *)(v14 + 8128) + (*(_QWORD *)(v14 + 8152) != 0LL) + 1;
      v89 = v46;
      if ( v46 != *(_DWORD *)(v14 + 8112) )
      {
        BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, (((v46 + 7) >> 3) + 3) & 0xFFFFFFFC, 0x6646744Eu);
        memset(BitMapBuffer, 0, (((v46 + 7) >> 3) + 3) & 0xFFFFFFFC);
      }
    }
    else
    {
      v46 = v89;
    }
    *v80 = v18;
    *v109 = v12;
    v47 = v12 - 1;
    *v107 = v47;
    v48 = P;
    *((_QWORD *)P + 5) = v47;
    NtfsWriteBootSector(a1, v94, v14, v48, 3);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !*(_QWORD *)(v14 + 8120) )
    {
LABEL_206:
      if ( a3 )
        NtfsScanEntireBitmap(a1, v14, 0LL, v49);
      LfsFlushToLsn(*(_QWORD *)(v14 + 216), NtfsLargeMax);
      v63 = v80;
      *(_QWORD *)(v14 + 320) = *v80;
      v64 = (__int64 *)v105;
      *(_QWORD *)(*(_QWORD *)v105 + 24LL) = *v63 << *v75;
      *(_QWORD *)(*v64 + 32) = *(_QWORD *)(*v64 + 24);
      if ( (*(_DWORD *)(*v64 + 184) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 1208733);
        v14 = *(_QWORD *)v76;
      }
      v19 = *v64;
      *(_QWORD *)(*v64 + 40) = *(_QWORD *)(*v64 + 32);
      *v98 |= 0x80u;
      if ( !a3
        || (*(_QWORD *)(v14 + 5416) = 0x7FFFFFFFFFFFFFFFLL,
            *(_QWORD *)(v14 + 5424) = 0LL,
            *(_QWORD *)(v14 + 1488) = 0LL,
            *(_DWORD *)v90 == 2) )
      {
        FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v91 + 48), 0xDu);
      }
      goto LABEL_220;
    }
    v50 = (_RTL_BITMAP *)(v14 + 8112);
    NumberOfBits[0] = *(_DWORD *)(v14 + 8112);
    v51 = 0;
    v97 = 0;
    if ( RtlTestBit((PRTL_BITMAP)(v14 + 8112), NumberOfBits[0] - 1) && v50->SizeOfBitMap > 1 )
    {
      RtlClearBit((PRTL_BITMAP)(v14 + 8112), v50->SizeOfBitMap - 1);
      *(_QWORD *)(v14 + 272) -= (__int64)(*v83 + *(_QWORD *)(v14 + 8168)) >> *v75;
      v51 = v50->SizeOfBitMap - 1;
      v97 = v51;
    }
    if ( BitMapBuffer && NumberOfBits[0] > v46 )
      *(_QWORD *)(v14 + 272) -= *(_DWORD *)(v14 + 8136)
                              * RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v14 + 8112), v46, NumberOfBits[0] - v46);
    if ( v46 <= 1 )
    {
      *(_QWORD *)(v14 + 8168) = 0LL;
      v54 = v80;
      *(_QWORD *)(v14 + 272) = *v80;
      *(_QWORD *)(v14 + 8160) = *v54 << *v75;
    }
    else
    {
      v52 = *(_QWORD *)(v14 + 8160);
      if ( v52 != *(_QWORD *)(v14 + 8152) )
      {
        v53 = v83;
        *(_QWORD *)(v14 + 272) -= (v52 + *v83) >> *v75;
        *(_QWORD *)(v14 + 272) += (__int64)(*(_QWORD *)(v14 + 8152) + *v53) >> *v75;
        *(_QWORD *)(v14 + 8160) = *(_QWORD *)(v14 + 8152);
      }
      *(_QWORD *)(v14 + 8168) = (unsigned __int64)((v18 << *v75) - *(_QWORD *)(v14 + 8160)) % *(_QWORD *)(v14 + 8128);
    }
    if ( BitMapBuffer )
    {
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v46);
      v55 = v46;
      if ( NumberOfBits[0] < v46 )
        v55 = NumberOfBits[0];
      RtlExtractBitMap((PRTL_BITMAP)(v14 + 8112), &BitMapHeader, 0, v55);
      ExFreePoolWithTag(*(PVOID *)(v14 + 8120), 0);
      *v50 = BitMapHeader;
      BitMapBuffer = 0LL;
    }
    if ( v51 )
    {
      if ( v51 < v46 - 1 )
      {
        RtlSetBit((PRTL_BITMAP)(v14 + 8112), v51);
        *(_QWORD *)(v14 + 272) += *(unsigned int *)(v14 + 8136);
        v56 = v46 - 1;
LABEL_194:
        v57 = v75;
LABEL_195:
        if ( v78 )
        {
          v58 = *(_QWORD *)v81 << *v57;
          v59 = *(_QWORD *)(v14 + 8160);
          if ( v58 < v59 )
            v60 = 0;
          else
            v60 = (*(_QWORD *)(v14 + 8160) != 0LL) + (unsigned int)((v58 - v59) / *(_QWORD *)(v14 + 8128));
          v61 = (v78 + *(_QWORD *)v81 - 1LL) << *v57;
          if ( v61 < v59 )
            v62 = 0;
          else
            v62 = (*(_QWORD *)(v14 + 8160) != 0LL) + (unsigned int)((v61 - v59) / *(_QWORD *)(v14 + 8128));
          NumberOfBits[0] = v62 - v60 + 1;
          *(_QWORD *)(v14 + 272) += *(_DWORD *)(v14 + 8136)
                                  * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v14 + 8112), v60, NumberOfBits[0]);
          if ( v62 == v56 && !RtlTestBit((PRTL_BITMAP)(v14 + 8112), v62) )
          {
            *(_QWORD *)(v14 + 272) -= *(unsigned int *)(v14 + 8136);
            *(_QWORD *)(v14 + 272) += *(_QWORD *)(v14 + 8168) / (unsigned __int64)*(unsigned int *)(v14 + 340);
          }
          RtlSetBits((PRTL_BITMAP)(v14 + 8112), v60, NumberOfBits[0]);
        }
        goto LABEL_206;
      }
      if ( v51 == v46 - 1 )
      {
        RtlSetBit((PRTL_BITMAP)(v14 + 8112), v51);
        v57 = v75;
        *(_QWORD *)(v14 + 272) += (__int64)(*(_QWORD *)(v14 + 8168) + *v83) >> *v75;
        v56 = v46 - 1;
        goto LABEL_195;
      }
    }
    v56 = v46 - 1;
    if ( RtlTestBit((PRTL_BITMAP)(v14 + 8112), v46 - 1) && v46 > 1 )
    {
      *(_QWORD *)(v14 + 272) -= *(unsigned int *)(v14 + 8136);
      *(_QWORD *)(v14 + 272) += (__int64)(*(_QWORD *)(v14 + 8168) + *v83) >> *v75;
    }
    goto LABEL_194;
  }
  v15 = -1073741662;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1207581);
  LOBYTE(v13) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v13, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v15;
  v16 = 1207582;
LABEL_242:
  NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
  return v15;
}
