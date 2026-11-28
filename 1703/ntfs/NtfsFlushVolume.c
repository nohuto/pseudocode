/*
 * XREFs of NtfsFlushVolume @ 0x1C00BFD30
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01C8C2C (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00081F8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C003CDF4 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned int v5; // r12d
  char v6; // al
  char v7; // cl
  char v8; // al
  char v9; // cl
  char v10; // al
  char v11; // cl
  char v12; // al
  char v13; // cl
  char v14; // al
  char v15; // cl
  int v16; // eax
  char v17; // si
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int k; // eax
  __int64 v22; // rbx
  struct _ERESOURCE *v23; // rdi
  _QWORD *v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // rcx
  unsigned int i; // ecx
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // si
  unsigned int v31; // ecx
  _QWORD *v32; // rax
  __int64 v33; // rax
  _QWORD *v34; // r11
  unsigned __int8 v35; // dl
  _QWORD *v36; // rbx
  _DWORD *v37; // rsi
  unsigned __int8 v38; // di
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // edx
  char v42; // si
  PVOID v43; // rax
  __int64 v44; // rbx
  int v45; // ecx
  _QWORD *v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rbx
  char v49; // si
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rbx
  char v55; // si
  unsigned int ii; // ecx
  __int64 v57; // rdx
  _QWORD *v58; // rdi
  __int64 v59; // r8
  _QWORD *v60; // rax
  __int64 v61; // rcx
  _QWORD *v62; // rdi
  char v63; // si
  __int64 v64; // rcx
  unsigned int jj; // ecx
  _QWORD *v66; // rax
  char v67; // r14
  char v68; // si
  __int64 v69; // rcx
  unsigned int j; // ecx
  __int64 v71; // rdx
  _QWORD *NextChildScb; // r8
  __int64 v73; // r10
  _QWORD *v74; // r11
  __int64 v75; // rdx
  _QWORD *v76; // rcx
  _QWORD *v77; // rax
  __int64 v78; // rdi
  int v79; // ecx
  _QWORD *v80; // r14
  __int64 v81; // rax
  SECTION_OBJECT_POINTERS *v82; // rcx
  __int64 v83; // rsi
  ULONG v84; // eax
  __int64 v85; // rax
  SECTION_OBJECT_POINTERS *v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  char v89; // al
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rdx
  _QWORD *v94; // rdi
  __int64 v95; // r8
  __int64 v96; // rdx
  _QWORD *v97; // rdi
  __int64 v98; // r8
  NTSTATUS Status; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  _QWORD *v102; // rdi
  __int64 v103; // rdx
  _QWORD *v104; // rdi
  __int64 v105; // r8
  __int64 v106; // rdx
  _QWORD *v107; // rdi
  __int64 v108; // r8
  __int64 v109; // rdx
  _QWORD *v110; // rdi
  __int64 v111; // r8
  __int64 v113; // rcx
  __int64 v114; // rcx
  unsigned int kk; // ecx
  char v116; // [rsp+40h] [rbp-138h]
  unsigned __int8 v117; // [rsp+40h] [rbp-138h]
  char v118; // [rsp+41h] [rbp-137h]
  char v119; // [rsp+41h] [rbp-137h]
  char v120; // [rsp+41h] [rbp-137h]
  char v121; // [rsp+41h] [rbp-137h]
  char v122[4]; // [rsp+44h] [rbp-134h] BYREF
  _QWORD *v123; // [rsp+48h] [rbp-130h]
  unsigned int v124; // [rsp+50h] [rbp-128h]
  __int64 v125; // [rsp+58h] [rbp-120h]
  _QWORD *m; // [rsp+60h] [rbp-118h]
  int v127; // [rsp+68h] [rbp-110h]
  _IO_STATUS_BLOCK Exception; // [rsp+70h] [rbp-108h] BYREF
  unsigned int n; // [rsp+80h] [rbp-F8h]
  __int64 v130; // [rsp+88h] [rbp-F0h]
  __int64 v131; // [rsp+90h] [rbp-E8h]
  _QWORD *v132; // [rsp+98h] [rbp-E0h]
  _QWORD *v133; // [rsp+A0h] [rbp-D8h]
  _QWORD *v134; // [rsp+B0h] [rbp-C8h]
  unsigned int v135; // [rsp+B8h] [rbp-C0h]
  unsigned int v136; // [rsp+BCh] [rbp-BCh]
  unsigned int v137; // [rsp+C0h] [rbp-B8h]
  unsigned int v138; // [rsp+C4h] [rbp-B4h]
  unsigned int v139; // [rsp+C8h] [rbp-B0h]
  PVOID RestartKey[12]; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v141; // [rsp+130h] [rbp-48h]
  __int64 v142; // [rsp+138h] [rbp-40h]
  __int64 v143; // [rsp+140h] [rbp-38h]

  v3 = a2;
  v123 = a2;
  v131 = a1;
  v132 = a2;
  v5 = 0;
  v124 = 0;
  v125 = 0LL;
  v130 = 0LL;
  m = 0LL;
  v133 = 0LL;
  v122[0] = 0;
  v118 = 0;
  if ( (a3 & 2) != 0 )
    v6 = 2;
  else
    v6 = 0;
  v7 = v6 | ((a3 & 1) != 0);
  if ( (a3 & 4) != 0 )
    v8 = 4;
  else
    v8 = 0;
  v9 = v8 | v7 & 0xFB;
  if ( (a3 & 8) != 0 )
    v10 = 8;
  else
    v10 = 0;
  v11 = v10 | v9 & 0xF7;
  if ( (a3 & 0x10) != 0 )
    v12 = 16;
  else
    v12 = 0;
  v13 = v12 | v11 & 0xEF;
  if ( (a3 & 0x20) != 0 )
    v14 = 32;
  else
    v14 = 0;
  v15 = v14 | v13 & 0xDF;
  v116 = v15;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1115994LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1115994LL);
  }
  if ( (v15 & 3) != 0 )
  {
    LOBYTE(a2) = 1;
    NtfsFspCloseInternal(v3, a2, 0LL);
  }
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, v3, a3);
  v127 = 1;
  _InterlockedOr((volatile signed __int32 *)v3 + 6, 0x80u);
  v16 = *((_DWORD *)v3 + 1);
  v17 = 0;
  if ( (v16 & 0x8000000) != 0 )
  {
    v17 = 64;
    v118 = 64;
    v67 = v116 & 0xFE;
    v116 &= ~1u;
  }
  else
  {
    v67 = v116;
  }
  if ( (v16 & 0x2000000) != 0 )
  {
    v67 &= ~1u;
    v116 = v67;
  }
  if ( (v67 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v3 + 1, 0x200u);
    v17 = v118;
    v67 = v116;
  }
  if ( (v17 & 0x40) == 0 )
    LfsFlushToLsn(v3[28], NtfsLargeMax);
  if ( (v67 & 8) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v3 + 6, 1u);
    v17 = v118;
    v67 = v116;
  }
  if ( (v67 & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v3 + 6, 8u);
    v17 = v118;
    v67 = v116;
  }
  n = 0;
  while ( 2 )
  {
    RestartKey[0] = 0LL;
    v23 = (struct _ERESOURCE *)(v3 + 78);
    ExAcquireResourceSharedLite((PERESOURCE)v3 + 6, 1u);
    v24 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v3 + 176), RestartKey);
    v22 = (__int64)v24;
    if ( v24 )
      v22 = v24[1];
    v125 = v22;
    v130 = v22;
    if ( v22 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 28));
      v17 = v118 | 2;
      v118 |= 2u;
      v22 = v125;
      v67 = v116;
    }
    ExReleaseResourceLite(v23);
    v25 = v123;
LABEL_38:
    if ( v22 )
    {
      if ( *(_QWORD *)(v22 + 104) )
      {
        v26 = 0LL;
        if ( *(_WORD *)v22 == 1794 )
        {
          v26 = v22;
        }
        else if ( *(_QWORD *)(v22 + 16) )
        {
          v26 = *(_QWORD *)(v22 + 168);
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 104), 1u);
        for ( i = 0; ; ++i )
        {
          v135 = i;
          if ( i >= 2 )
            break;
          v28 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v28 || v28 == v22 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v22;
            break;
          }
        }
        v17 |= 0x10u;
      }
      NtfsAcquireExclusiveFcb(a1, v22, 0LL, 1);
      v30 = v17 | 8;
      v119 = v30;
      if ( (v30 & 0x10) == 0 && *(_QWORD *)(v22 + 104) )
      {
        NtfsReleaseFcb(a1, v22, v29);
        v68 = v30 & 0xF7;
        NtfsAcquirePagingResourceExclusive(v69, v22, 1u);
        for ( j = 0; ; ++j )
        {
          v136 = j;
          if ( j >= 2 )
            break;
          v71 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v71 || v71 == v22 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v22;
            break;
          }
        }
        NtfsAcquireExclusiveFcb(a1, v22, 0LL, 1);
        v30 = v68 | 0x18;
        v119 = v30;
      }
      if ( (v67 & 8) != 0 )
        *(_DWORD *)(v22 + 4) |= 0x80u;
      if ( (v67 & 0x10) != 0 )
        *(_DWORD *)(v22 + 4) |= 0x8000000u;
      v31 = *(_DWORD *)(v22 + 8);
      if ( v31 - 4 > 1 && v31 < 9 || (*(_DWORD *)(v22 + 4) & 0x8000) != 0 )
        goto LABEL_88;
      v32 = 0LL;
      m = 0LL;
      while ( 1 )
      {
        if ( v32 )
          v33 = v32[19];
        else
          v33 = *(_QWORD *)(v22 + 56);
        if ( v33 == v22 + 56 )
        {
          m = 0LL;
LABEL_87:
          v25 = v123;
LABEL_88:
          Exception.Status = 0;
          if ( (v67 & 8) != 0 )
          {
            v92 = *(_QWORD *)(v130 + 272);
            if ( v92 )
            {
              if ( *(_DWORD *)(v92 + 248) && (*((_DWORD *)v25 + 1) & 0x2000000) == 0 && (v30 & 0x40) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v22, 0LL, 0LL, 0LL);
                NtfsWriteUsnJournalChanges(a1);
                NtfsCheckpointCurrentTransaction(a1);
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v130 + 28));
          v42 = v119 & 0xFD;
          v120 = v119 & 0xFD;
          ExAcquireResourceSharedLite((PERESOURCE)v25 + 6, 1u);
          v43 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v25 + 176), RestartKey);
          if ( v43 )
            v43 = (PVOID)*((_QWORD *)v43 + 1);
          v130 = (__int64)v43;
          if ( v43 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v43 + 7);
            v42 = v120 | 2;
          }
          ExReleaseResourceLite((PERESOURCE)v25 + 6);
          v44 = v125;
          if ( n != 1 || (v45 = *(_DWORD *)(v125 + 4), (v45 & 0x100) != 0) )
          {
            v67 = v116;
          }
          else
          {
            v67 = v116;
            if ( ((unsigned __int8)v116 & ((v45 & 1) == 0)) != 0
              && ((v45 & 0x10) != 0 || (*(_DWORD *)(v125 + 168) & 0x20000000) != 0) )
            {
              NtfsUpdateStandardInformation(a1, v125);
              *(_DWORD *)(v44 + 4) &= ~0x10u;
              NtfsCheckpointCurrentTransaction(a1);
            }
            NtfsTeardownStructures(a1, v44, 0, 0, (__int64)v122);
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
          }
          if ( !v122[0] )
          {
            NtfsFreeSnapshotsForFcb(a1, v44, v19);
            if ( (v42 & 0x10) != 0 )
            {
              v20 = *(_WORD *)v44 == 1794 ? v44 : *(_QWORD *)(v44 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v20 + 104));
              if ( a1 )
              {
                for ( k = 0; ; ++k )
                {
                  v137 = k;
                  if ( k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * k + 40) == v44 )
                    *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
            }
            if ( (v42 & 8) != 0 )
              NtfsReleaseFcb(a1, v44, v19);
          }
          if ( (v67 & 4) != 0 )
            NtfsReleaseExclusiveFcbList(a1);
          v17 = v42 & 0xE7;
          v118 = v17;
          v122[0] = 0;
          v22 = v130;
          v125 = v130;
          goto LABEL_38;
        }
        v34 = (_QWORD *)(v33 - 152);
        m = (_QWORD *)(v33 - 152);
        if ( v33 == 152 )
          goto LABEL_87;
        if ( *((_DWORD *)v34 + 60) == 32 )
        {
          NextChildScb = NtfsGetNextChildScb(v22, v33 - 152, 1);
          v133 = NextChildScb;
          if ( NextChildScb )
          {
            v74 = v34 + 19;
            v75 = *v74;
            v76 = (_QWORD *)v74[1];
            if ( *(_QWORD **)(*v74 + 8LL) != v74 || (_QWORD *)*v76 != v74 )
              __fastfail(3u);
            *v76 = v75;
            *(_QWORD *)(v75 + 8) = v76;
            v77 = *(_QWORD **)(v73 + 8);
            if ( *v77 != v73 )
              __fastfail(3u);
            *v74 = v73;
            v74[1] = v77;
            *v77 = v74;
            *(_QWORD *)(v73 + 8) = v74;
            v34 = NextChildScb;
            m = NextChildScb;
            v133 = 0LL;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v34 + 49);
        v35 = v116 & 0x3F | 0x80;
        v117 = v35;
        v36 = m;
        if ( m && *(_WORD *)m == 1797 && *((_DWORD *)m + 60) == 128 )
        {
          v35 |= 0x40u;
          v117 = v35;
        }
        if ( (n == 0) == ((v35 >> 6) & 1) )
          break;
LABEL_85:
        _InterlockedDecrement((volatile signed __int32 *)v36 + 49);
        v67 = v117 & 0x7F;
        v116 = v117 & 0x7F;
        v22 = v125;
        v32 = m;
        v30 = v119;
      }
      Exception.Status = 0;
      *(_DWORD *)(a1 + 16) = 0;
      if ( *((_DWORD *)v36 + 60) == 32 )
      {
        v78 = v125;
        v79 = *(_DWORD *)(v125 + 4);
        if ( (v35 & ((v79 & 0x101) == 0)) != 0 && ((v79 & 0x10) != 0 || (*(_DWORD *)(v125 + 168) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(a1, v125);
          *(_DWORD *)(v78 + 4) &= ~0x10u;
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v37 = v36 + 23;
      _InterlockedAnd((volatile signed __int32 *)v36 + 46, 0xFFDFFFFF);
      v38 = v117;
      v36 = m;
      if ( (v117 & 1) != 0 )
      {
        v39 = m[64];
        if ( (!v39 || (*(_DWORD *)(v39 + 24) & 6) == 0)
          && (m[62] & 0x1000040) == 0
          && ((*v37 & 8) == 0 || *((_DWORD *)m + 60) == 128) )
        {
          Exception.Status = NtfsFlushUserStream(a1, (__int64)m, 0LL, 0, 0);
          v40 = *(_QWORD *)(a1 + 104);
          if ( a1 != v40 && *(_BYTE *)(a1 + 24) == 3 )
            v40 = a1;
          v41 = *(_DWORD *)(v40 + 16);
          if ( v41 < 0 )
            NtfsRaiseStatusInternal(a1, v41, 0, 0, 0LL);
          if ( Exception.Status < 0 )
          {
            Exception.Status = FsRtlNormalizeNtstatus(Exception.Status, -1073741591);
            NtfsRaiseStatusInternal(a1, Exception.Status, 0, 0, 0LL);
          }
          v36 = m;
          if ( (*v37 & 0x200) != 0 )
            NtfsWriteFileSizes(a1, (__int64)m, 0LL, 1, 1, 1);
          NtfsCheckpointCurrentTransaction(a1);
          v38 = v117;
        }
      }
      if ( (v38 & 2) != 0 && !Exception.Status )
      {
        v80 = v36 + 34;
        v81 = v36[34];
        v82 = (SECTION_OBJECT_POINTERS *)(v81 + 16);
        v83 = *(_QWORD *)(v81 + 16);
        if ( *(_QWORD *)(v81 + 32) )
          MmFlushImageSection(v82, MmFlushForWrite);
        if ( v83 )
        {
          if ( (v38 & 1) == 0 || (v84 = 4, (v36[62] & 0x40) != 0) )
            v84 = 0;
          if ( !NtfsPurgeCacheSection((__int64)v82, (__int64)v36, 0LL, 0, v84) && !v124 )
          {
            v85 = v36[64];
            if ( !v85 || (*(_DWORD *)(v85 + 24) & 6) == 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 1116508LL);
              v124 = -1073741797;
              v36 = m;
              v38 = v117;
            }
          }
        }
        v86 = (SECTION_OBJECT_POINTERS *)(*v80 + 16LL);
        if ( v86->DataSectionObject && ((*(_DWORD *)(v125 + 4) & 1) != 0 || (v36[62] & 0x40) != 0) )
          MmForceSectionClosed(v86, 1u);
      }
      if ( (v38 & 8) != 0 )
      {
        *((_DWORD *)v36 + 124) |= 0x10000u;
        *((_BYTE *)v36 + 5) = 0;
        goto LABEL_85;
      }
      if ( (v38 & 0x10) != 0 )
      {
        *((_DWORD *)v36 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(v36[22] + 4LL) & 0x4000005) == 1
          && *(_WORD *)v36 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v36 + 11) )
        {
          if ( !*((_DWORD *)v36 + 109) )
          {
            v87 = v36[68];
            if ( !v87 || !*(_BYTE *)(v87 + 16) )
            {
              v88 = v36[22];
              if ( (*(_DWORD *)(v88 + 4) & 0x2000000) == 0
                && (v36[62] & 0x4000000) == 0
                && !v36[64]
                && !*(_QWORD *)(v88 + 40) )
              {
                v89 = 1;
LABEL_252:
                *((_BYTE *)v36 + 5) = v89;
                goto LABEL_85;
              }
            }
          }
LABEL_250:
          v89 = 2;
          goto LABEL_252;
        }
      }
      else
      {
        if ( (v38 & 0x20) == 0 )
          goto LABEL_85;
        if ( (*(_DWORD *)(v36[22] + 4LL) & 0x4000005) == 1
          && *(_WORD *)v36 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v36 + 11) )
        {
          if ( !*((_DWORD *)v36 + 109) )
          {
            v90 = v36[68];
            if ( !v90 || !*(_BYTE *)(v90 + 16) )
            {
              v91 = v36[22];
              if ( (*(_DWORD *)(v91 + 4) & 0x2000000) == 0
                && (v36[62] & 0x4000000) == 0
                && !v36[64]
                && !*(_QWORD *)(v91 + 40) )
              {
                v89 = 1;
                goto LABEL_252;
              }
            }
          }
          goto LABEL_250;
        }
      }
      v89 = 0;
      goto LABEL_252;
    }
    if ( ++n < 2 )
    {
      v3 = v123;
      continue;
    }
    break;
  }
  v46 = v123;
  v47 = v123[4];
  if ( v47 )
  {
    v48 = *(_QWORD *)(v47 + 168);
    v125 = v48;
    NtfsAcquireExclusiveFcb(a1, v48, 0LL, 1);
    v49 = v17 | 8;
    v121 = v49;
    for ( m = NtfsGetNextChildScb(v48, 0LL, 1); m; m = v133 )
    {
      v66 = NtfsGetNextChildScb(v125, (__int64)m, 1);
      v133 = v66;
      if ( v66 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v66 + 49);
        v49 = v121 | 4;
        v121 |= 4u;
        v67 = v116;
      }
      if ( *((_DWORD *)m + 60) == 128 )
        NtfsTeardownStructures(a1, (_DWORD)m, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v49 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v133 + 49);
        v49 = v121 & 0xFB;
        v121 &= ~4u;
        v67 = v116;
      }
    }
    NtfsReleaseFcb(a1, v125, v50);
    v17 = v49 & 0xF7;
    v118 = v17;
    v46 = v123;
  }
  if ( (v67 & 2) != 0 )
  {
    LOBYTE(v18) = 1;
    NtfsFspCloseInternal(v46, v18, 0LL);
    v46 = v123;
  }
  if ( (v67 & 8) != 0 )
  {
    v93 = v46[23];
    if ( v93 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v93 + 168), 0LL, 1);
      v94 = v123;
      *(_DWORD *)(v123[23] + 496LL) |= 0x10000u;
      NtfsReleaseFcb(a1, *(_QWORD *)(v94[23] + 168LL), v95);
      v46 = v94;
    }
  }
  if ( (v67 & 0x10) != 0 )
  {
    v96 = v46[23];
    if ( v96 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v96 + 168), 0LL, 1);
      v97 = v123;
      *(_DWORD *)(v123[23] + 496LL) |= 0x4000000u;
      NtfsReleaseFcb(a1, *(_QWORD *)(v97[23] + 168LL), v98);
      v46 = v97;
    }
  }
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v51 = v46[9];
  if ( v51 )
    v141 = *(_QWORD *)(v51 + 168);
  v52 = v46[6];
  if ( v52 )
    v142 = *(_QWORD *)(v52 + 168);
  v53 = v46[5];
  if ( v53 )
    v143 = *(_QWORD *)(v53 + 168);
  for ( n = 0; n != 3; ++n )
  {
    v54 = *(&v141 + n);
    v125 = v54;
    if ( v54 )
    {
      if ( v54 == *(_QWORD *)(v46[6] + 168LL) )
      {
        NtfsPurgeFileRecordCache(a1);
        if ( (v67 & 2) != 0 && (v17 & 0x20) == 0 )
        {
          NtfsAcquireAllFiles(a1, (__int64)v123, 7LL);
          v17 |= 0x20u;
          v118 = v17;
          ++v127;
        }
      }
      else
      {
        v130 = v54;
        _InterlockedIncrement((volatile signed __int32 *)(v54 + 24));
        v55 = v118 | 1;
        v54 = v125;
        if ( *(_QWORD *)(v125 + 104) )
        {
          NtfsAcquirePagingResourceExclusive((__int64)v46, v125, 1u);
          for ( ii = 0; ; ++ii )
          {
            v138 = ii;
            if ( ii >= 2 )
              break;
            v57 = *(_QWORD *)(a1 + 8LL * ii + 40);
            if ( !v57 || v57 == v54 )
            {
              *(_QWORD *)(a1 + 8LL * ii + 40) = v54;
              break;
            }
          }
          v55 = v118 | 0x11;
        }
        NtfsAcquireExclusiveFcb(a1, v54, 0LL, 1);
        v17 = v55 | 8;
        v118 = v17;
        v67 = v116;
      }
      v58 = NtfsGetNextChildScb(v54, 0LL, 1);
      v134 = v58;
      while ( v58 )
      {
        v60 = NtfsGetNextChildScb(v54, (__int64)v58, 1);
        m = v60;
        Exception.Status = 0;
        *(_DWORD *)(a1 + 16) = 0;
        if ( v60 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v60 + 49);
          v67 = v116 | 0x80;
          v116 |= 0x80u;
          v54 = v125;
          v17 = v118;
        }
        if ( (v67 & 1) != 0 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(v58[34] + 16LL), 0LL, 0, &Exception);
          if ( Exception.Status < 0 )
          {
            Status = v124;
            if ( !v124 )
              Status = Exception.Status;
            v124 = Status;
            *(_DWORD *)(a1 + 16) = 0;
          }
          NtfsCleanupTransaction(a1, Exception.Status, 1);
          NtfsCheckpointCurrentTransaction(a1);
          v54 = v125;
          v17 = v118;
          v67 = v116;
        }
        if ( (v67 & 2) != 0
          && !Exception.Status
          && !NtfsPurgeCacheSection(v61, (__int64)v58, 0LL, 0, 4 * (v67 & 1))
          && !v124 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 1117304LL);
          v124 = -1073741797;
          v54 = v125;
          v17 = v118;
          v67 = v116;
        }
        if ( v67 < 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)m + 49);
          v67 = v116 & 0x7F;
          v116 &= ~0x80u;
          v54 = v125;
          v17 = v118;
        }
        v58 = m;
        v134 = m;
      }
      v62 = v123;
      if ( *(_QWORD *)(v123[6] + 168LL) == v54 )
      {
        NtfsPurgeFileRecordCache(a1);
        if ( (v17 & 0x20) != 0 )
        {
          NtfsReleaseAllFiles(a1, (__int64)v62, 6LL);
          --v127;
          v17 &= ~0x20u;
          v118 = v17;
        }
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v130 + 24));
        v63 = v118 & 0xFE;
        v54 = v125;
        if ( (v118 & 0x10) != 0 )
        {
          if ( *(_WORD *)v125 == 1794 )
            v64 = v125;
          else
            v64 = *(_QWORD *)(v125 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v64 + 104));
          if ( a1 )
          {
            for ( jj = 0; ; ++jj )
            {
              v139 = jj;
              if ( jj >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * jj + 40) == v54 )
                *(_QWORD *)(a1 + 8LL * jj + 40) = 0LL;
            }
          }
          v63 = v118 & 0xEE;
        }
        NtfsReleaseFcb(a1, v54, v59);
        v17 = v63 & 0xF7;
        v118 = v17;
        v67 = v116;
      }
      v46 = v62;
    }
  }
  if ( (v67 & 8) != 0 )
  {
    v100 = v46[9];
    if ( v100 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v100 + 168), 0LL, 1);
      v102 = v123;
      *(_DWORD *)(v123[9] + 496LL) |= 0x10000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_2e5821d300d5386e466053e7c46b00cf_Traceguids,
          v102[9],
          v102);
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v102[9] + 168LL), v101);
      v46 = v102;
    }
    v103 = v46[5];
    if ( v103 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v103 + 168), 0LL, 1);
      v104 = v123;
      *(_DWORD *)(v123[5] + 496LL) |= 0x10000u;
      NtfsReleaseFcb(a1, *(_QWORD *)(v104[5] + 168LL), v105);
      v46 = v104;
    }
  }
  if ( (v67 & 0x10) != 0 )
  {
    v106 = v46[9];
    if ( v106 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v106 + 168), 0LL, 1);
      v107 = v123;
      *(_DWORD *)(v123[9] + 496LL) |= 0x4000000u;
      NtfsReleaseFcb(a1, *(_QWORD *)(v107[9] + 168LL), v108);
      v46 = v107;
    }
    v109 = v46[5];
    if ( v109 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v109 + 168), 0LL, 1);
      v110 = v123;
      *(_DWORD *)(v123[5] + 496LL) |= 0x4000000u;
      NtfsReleaseFcb(a1, *(_QWORD *)(v110[5] + 168LL), v111);
      v46 = v110;
    }
  }
  if ( (v67 & 2) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)v46 + 1, 0xFFFFFDFF);
    v54 = v125;
    v17 = v118;
    v67 = v116;
  }
  if ( v67 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)m + 49);
    v54 = v125;
    v17 = v118;
  }
  if ( (v17 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v130 + 24));
    v54 = v125;
    v17 = v118;
  }
  if ( (v17 & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v130 + 28));
    v54 = v125;
    v17 = v118;
  }
  if ( (v17 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v133 + 49);
    v54 = v125;
    v17 = v118;
  }
  if ( !v122[0] )
  {
    if ( (v17 & 0x10) != 0 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        while ( v5 < 2 )
        {
          v114 = *(_QWORD *)(a1 + 8LL * v5 + 40);
          if ( !v114 || v114 == v54 )
          {
            *(_QWORD *)(a1 + 8LL * v5 + 40) = v54;
            break;
          }
          ++v5;
        }
      }
      else
      {
        v113 = v54;
        if ( *(_WORD *)v54 != 1794 )
          v113 = *(_QWORD *)(v54 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v113 + 104));
        for ( kk = 0; kk < 2; ++kk )
        {
          if ( *(_QWORD *)(a1 + 8LL * kk + 40) == v54 )
            *(_QWORD *)(a1 + 8LL * kk + 40) = 0LL;
        }
      }
      v46 = v123;
    }
    if ( (v17 & 8) != 0 )
    {
      NtfsReleaseFcb(a1, v54, v19);
      v46 = v123;
    }
  }
  if ( (v17 & 0x20) != 0 )
  {
    NtfsReleaseAllFiles(a1, (__int64)v46, 6LL);
    --v127;
    v46 = v123;
  }
  _InterlockedAnd((volatile signed __int32 *)v46 + 6, 0xFFFFFF7F);
  if ( v127 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(v46 + 279));
  return v124;
}
