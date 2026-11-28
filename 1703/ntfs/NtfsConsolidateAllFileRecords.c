/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01940F0
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01B6854 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C00382FC (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C0038340 (NtfsHasResourceWaiters.c)
 *     Template_jqzr1x @ 0x1C00383C4 (Template_jqzr1x.c)
 *     WPP_SF_qqii @ 0x1C0038454 (WPP_SF_qqii.c)
 *     WPP_SF_qqqx @ 0x1C00384C4 (WPP_SF_qqqx.c)
 *     WPP_SF_qqqxD @ 0x1C0038534 (WPP_SF_qqqxD.c)
 *     WPP_SF_qqqxDZxDDxDd @ 0x1C003873C (WPP_SF_qqqxDZxDDxDd.c)
 *     WPP_SF_qqqxq @ 0x1C0038A44 (WPP_SF_qqqxq.c)
 *     WPP_SF_qqxD @ 0x1C0038E40 (WPP_SF_qqxD.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0195EF4 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C0198700 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01E1CE4 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  __int64 v4; // r15
  __int64 v5; // r13
  char v6; // bl
  __int128 *ActivityIdThread; // rax
  __int64 v8; // r14
  unsigned __int8 v9; // bl
  char v10; // bl
  char v11; // bl
  int v12; // eax
  int v13; // edi
  int v14; // r10d
  int v15; // edi
  __int64 v16; // r13
  int v17; // r8d
  PSLIST_ENTRY Scb; // rdi
  int v19; // r9d
  struct _ERESOURCE *v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // edi
  int v23; // eax
  __int64 v24; // r13
  unsigned __int16 v25; // ax
  void *v26; // rcx
  __int16 v27; // di
  __int64 v28; // r13
  unsigned __int16 v29; // di
  void *v30; // rcx
  int v31; // edi
  char v32; // al
  bool v33; // zf
  char v34; // al
  __int64 v35; // r8
  __int64 i; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 j; // rax
  int v40; // eax
  LARGE_INTEGER v41; // rdi
  __int64 v42; // r8
  __int64 Size; // [rsp+A8h] [rbp-190h]
  size_t v45; // [rsp+B0h] [rbp-188h]
  size_t v46; // [rsp+B0h] [rbp-188h]
  int v47; // [rsp+E0h] [rbp-158h]
  char v48; // [rsp+F0h] [rbp-148h]
  char v49; // [rsp+F1h] [rbp-147h] BYREF
  char v50; // [rsp+F2h] [rbp-146h]
  char v51; // [rsp+F3h] [rbp-145h] BYREF
  unsigned int v52; // [rsp+F4h] [rbp-144h]
  int v53[2]; // [rsp+F8h] [rbp-140h] BYREF
  _DWORD *v54; // [rsp+100h] [rbp-138h]
  unsigned int v55; // [rsp+108h] [rbp-130h]
  int v56; // [rsp+10Ch] [rbp-12Ch]
  __int64 v57; // [rsp+110h] [rbp-128h]
  unsigned int updated; // [rsp+11Ch] [rbp-11Ch]
  __int64 v59; // [rsp+120h] [rbp-118h]
  __int64 v60; // [rsp+128h] [rbp-110h]
  unsigned __int16 v61; // [rsp+130h] [rbp-108h] BYREF
  PVOID P; // [rsp+138h] [rbp-100h]
  int v63; // [rsp+140h] [rbp-F8h]
  __int64 v64; // [rsp+148h] [rbp-F0h]
  __int64 v65[11]; // [rsp+150h] [rbp-E8h] BYREF
  __int64 v66; // [rsp+1B0h] [rbp-88h]
  PSLIST_ENTRY v67; // [rsp+1B8h] [rbp-80h]
  __int64 v68; // [rsp+1C0h] [rbp-78h]
  LARGE_INTEGER PerformanceCounter; // [rsp+1C8h] [rbp-70h]
  LARGE_INTEGER Interval; // [rsp+1D0h] [rbp-68h] BYREF
  const void *v71[2]; // [rsp+1D8h] [rbp-60h] BYREF
  const GUID *v72; // [rsp+1E8h] [rbp-50h]
  __int128 v73; // [rsp+1F0h] [rbp-48h] BYREF

  v3 = (_DWORD *)a1;
  v68 = a1;
  v4 = *(_QWORD *)(a1 + 440);
  v59 = v4;
  v52 = 0;
  *(_QWORD *)v53 = 0LL;
  v5 = *(_QWORD *)(a1 + 64);
  v57 = v5;
  v64 = v5;
  v6 = 0;
  v48 = 0;
  v49 = 0;
  v51 = 0;
  updated = 0;
  v60 = 0LL;
  v56 = 0;
  v50 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v73 = *ActivityIdThread;
    v72 = (const GUID *)&v73;
  }
  else
  {
    v72 = 0LL;
  }
  if ( !v5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 221999LL);
    goto LABEL_8;
  }
  v3[3] |= 0x2000000u;
  if ( *(_DWORD *)(v4 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C007F5B0;
    if ( dword_1C007F5B0 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000BB, 222020LL);
      NtfsRaiseStatusInternal((__int64)v3, -1073741637, 0, 0, 222020LL);
    }
  }
  NtfsRepairGetVolumeId((__int64)v3, v5, 1, (__int64)&v61, &v51);
  NtfsAcquireSharedVcb((__int64)v3, v5, 1);
  v10 = v6 | 8;
  v48 = v10;
  a1 = *(unsigned int *)(v5 + 4);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 222048LL);
      v52 = -1073741431;
      goto LABEL_9;
    }
    if ( (a1 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 222062LL);
      v52 = -1073741202;
      goto LABEL_9;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 222054LL);
LABEL_8:
    v52 = -1073741790;
LABEL_9:
    v8 = *(_QWORD *)v53;
    v9 = v48;
    goto LABEL_154;
  }
  memset(v65, 0, sizeof(v65));
  v11 = v10 | 1;
  v12 = v3[1];
  if ( (v12 & 0x10000) == 0 )
  {
    v3[1] = v12 | 0x10000;
    v11 |= 0x20u;
  }
  v13 = NtfsTryOpenFcb((__int64)v3, (struct _ERESOURCE *)v5, 13, (__int64 *)v53, *(_QWORD *)v4);
  v52 = v13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v13 < 0 )
  {
    if ( !*(_QWORD *)v53 )
      *(_DWORD *)(v4 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, v52, 222094LL);
    NtfsRaiseStatusInternal((__int64)v3, v52, 0, 0, 222094LL);
  }
  v9 = v11 | 0x12;
  v48 = v9;
  a1 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v8 = *(_QWORD *)v53;
  }
  else
  {
    v8 = *(_QWORD *)v53;
    if ( (v3[3] & 0x100000) == 0 )
    {
      LODWORD(Size) = (v9 >> 6) & 1;
      WPP_SF_qqqxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      a1 = (__int64)WPP_GLOBAL_Control;
    }
  }
  v54 = (_DWORD *)(v8 + 4);
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 222116LL);
    v52 = -1073741533;
LABEL_46:
    v8 = *(_QWORD *)v53;
    goto LABEL_154;
  }
  if ( (v9 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 1) == 0 && (*(_DWORD *)(v8 + 16) & 4) != 0 )
    {
      if ( (PDEVICE_OBJECT *)a1 != &WPP_GLOBAL_Control
        && (*(_DWORD *)(a1 + 44) & 0x2000000) != 0
        && *(_BYTE *)(a1 + 41) >= 4u
        && (v3[3] & 0x100000) == 0 )
      {
        WPP_SF_qqqx(*(_QWORD *)(a1 + 24), 0x24u, a3, v5, v3, v8, *(_QWORD *)(v8 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 222138LL);
      v52 = -1073741397;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)(v8 + 16) & 4) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v5 + 252), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v53 + 24LL), 1u);
      *(_DWORD *)(v8 + 16) |= 4u;
      *(_DWORD *)(v8 + 16) &= ~8u;
      *(_DWORD *)(v4 + 48) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (v3[3] & 0x100000) != 0 )
      {
        v8 = *(_QWORD *)v53;
      }
      else
      {
        v8 = *(_QWORD *)v53;
        WPP_SF_qqqx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x25u,
          a3,
          v5,
          v3,
          *(_QWORD *)v53,
          *(_QWORD *)(*(_QWORD *)v53 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        Template_jqzr1x(
          v61 >> 1,
          &FILE_METADATA_OPTIMIZATION_START,
          v72,
          v5 + 7856,
          v61 >> 1,
          (__int64)P,
          *(_QWORD *)(v8 + 8));
    }
  }
  if ( (*v54 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)v3, 1, 0, v8, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota((int)v3, v8);
  }
  if ( (v9 & 0x40) != 0 )
  {
    LODWORD(v45) = 0;
    v9 ^= (v9 ^ (4 * NtfsLookupInFileRecord((__int64)v3, v8, (_DWORD *)(v8 + 8), 0, 0LL, 0LL, 0, 0LL, v45, (__int64)v65))) & 4;
    v48 = v9;
    if ( v65[5] )
    {
      a1 = v65[6];
      if ( *(_BYTE *)(v65[6] + 8) == 1 )
        *(_QWORD *)(v4 + 64) = *(_QWORD *)(v65[6] + 56);
    }
  }
  else
  {
    LODWORD(v45) = 0;
    v9 ^= (v9 ^ (4
               * NtfsLookupInFileRecord(
                   (__int64)v3,
                   v8,
                   (_DWORD *)(v8 + 8),
                   *(_DWORD *)(v4 + 8),
                   (PCUNICODE_STRING)(v4 + 16),
                   v4 + 32,
                   0,
                   0LL,
                   v45,
                   (__int64)v65))) & 4;
    v48 = v9;
  }
  if ( (v9 & 4) != 0 )
  {
    if ( v65[5] )
    {
      a1 = v65[6];
      if ( *(_BYTE *)(v65[6] + 8) == 1 )
      {
        if ( (v9 & 0x40) == 0 )
        {
          v14 = *(_DWORD *)(v4 + 40);
          v15 = LODWORD(v65[4]) - LODWORD(v65[7]) - v14;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (v3[3] & 0x100000) == 0 )
          {
            v47 = LODWORD(v65[4]) - LODWORD(v65[7]) - v14;
            LODWORD(Size) = *(_DWORD *)(v4 + 8);
            WPP_SF_qqqxDZxDDxDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v4 + 16,
              (__int64)WPP_GLOBAL_Control,
              v5,
              v3,
              v8,
              *(_QWORD *)(v8 + 8),
              Size,
              v4 + 16,
              *(_QWORD *)(v4 + 32),
              *(_DWORD *)(v4 + 40),
              LODWORD(v65[4]) - LODWORD(v65[7]),
              *(_QWORD *)(v65[6] + 56),
              v47,
              v47);
          }
          *(_DWORD *)(v4 + 44) = v15;
          if ( v15 < 0 )
            *(_DWORD *)(v4 + 44) = 0;
          *(_QWORD *)(v4 + 32) = *(_QWORD *)(v65[4] + 8);
        }
        while ( 1 )
        {
          if ( (v9 & 4) == 0 )
          {
LABEL_148:
            NtfsUpdateAttributeListLastCompactedSize((int)v3, v8);
            NtfsCommitCurrentTransaction((__int64)v3);
            NtfsFreeSnapshotsForFcb((__int64)v3, v8, v35);
            a1 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!v3 || (v3[3] & 0x100000) == 0) )
            {
              WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, a3, v5, v3, v8, *(_QWORD *)(v8 + 8), Size);
            }
            goto LABEL_154;
          }
          v16 = v65[0];
          v66 = v65[0];
          if ( !*(_BYTE *)(v65[0] + 8) )
            break;
          v17 = *(_DWORD *)v65[0];
          if ( *(_DWORD *)v65[0] == 32 )
            break;
          v71[1] = (const void *)(v65[0] + *(unsigned __int16 *)(v65[0] + 10));
          WORD1(v71[0]) = 2 * *(unsigned __int8 *)(v65[0] + 9);
          LOWORD(v71[0]) = WORD1(v71[0]);
          v9 = v9 & 0x7F | ((*(_QWORD *)(v8 + 104) == 0LL) << 7);
          v48 = v9;
          Scb = NtfsCreateScb((__int64)v3, v8, v17, v71, 0, 0LL, 0LL);
          v67 = Scb;
          v20 = *(struct _ERESOURCE **)(v8 + 104);
          if ( v20 && !ExIsResourceAcquiredExclusiveLite(v20) && !NtfsAcquirePagingResourceExclusive(v21, v8, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000D8, 222314LL);
            NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 222314LL);
          }
          if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute((__int64)v3, (__int64)Scb, v16, v19);
          v5 = v57;
          if ( (__int64)(*((_QWORD *)&Scb[1].Next + 1) + *(unsigned int *)(v57 + 472)) >> *(_BYTE *)(v57 + 480) > 1 )
          {
            NtfsPreloadAllocation((__int64)v3, (__int64)Scb, *(_QWORD *)(v4 + 32), 0x7FFFFFFFFFFFFFFFLL);
            v22 = 0;
            v55 = 0;
            do
            {
              v23 = NtfsMergeFileRecords2((__int64)v3, (__int64)v67, 10, v65);
              v63 = v23;
              v55 = ++v22;
              if ( v22 >= dword_1C007F5B4 )
              {
                NtfsUpdateAttributeListLastCompactedSize((int)v3, v8);
                NtfsCheckpointCurrentTransaction((__int64)v3);
                v22 = 0;
                v55 = 0;
                v24 = v65[0];
                v66 = v65[0];
                if ( v65[4] >= (unsigned __int64)v65[8] )
                  break;
                if ( *(_BYTE *)(v65[0] + 8) == 1 )
                  *(_QWORD *)(v4 + 32) = *(_QWORD *)(v65[0] + 16);
                else
                  *(_QWORD *)(v4 + 32) = 0LL;
                *(_DWORD *)(v4 + 40) = LODWORD(v65[4]) - LODWORD(v65[7]);
                *(_DWORD *)(v4 + 8) = *(_DWORD *)v24;
                v25 = 2 * *(unsigned __int8 *)(v24 + 9);
                LOWORD(v54) = v25;
                if ( *(_WORD *)(v4 + 18) >= v25 )
                {
                  *(_WORD *)(v4 + 16) = v25;
                }
                else
                {
                  v26 = *(void **)(v4 + 24);
                  if ( v26 )
                  {
                    ExFreePoolWithTag(v26, 0);
                    *(_QWORD *)(v4 + 24) = 0LL;
                    v25 = (unsigned __int16)v54;
                  }
                  v27 = v25 + 7;
                  *(_QWORD *)(v4 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, (v25 + 7) & 0xFFFFFFF8, 0x4146744Eu);
                  *(_WORD *)(v4 + 18) = v27 & 0xFFF8;
                  v25 = (unsigned __int16)v54;
                  *(_WORD *)(v4 + 16) = (_WORD)v54;
                  v22 = v55;
                }
                memmove(*(void **)(v4 + 24), (const void *)(v24 + *(unsigned __int16 *)(v24 + 10)), v25);
                if ( *(_QWORD *)(v8 + 104) && NtfsHasPagingResourceWaiters(v8) || NtfsHasResourceWaiters(v8) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000D8, 222442LL);
                  NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 222442LL);
                }
                LOBYTE(v23) = v63;
              }
            }
            while ( (v23 & 1) == 0 );
            if ( v22 )
            {
              updated = NtfsUpdateAttributeListLastCompactedSize((int)v3, v8);
              NtfsCheckpointCurrentTransaction((__int64)v3);
              v55 = 0;
              v28 = v65[0];
              v66 = v65[0];
              if ( v65[4] >= (unsigned __int64)v65[8] )
              {
                v5 = v57;
                goto LABEL_148;
              }
              if ( *(_BYTE *)(v65[0] + 8) == 1 )
                *(_QWORD *)(v4 + 32) = *(_QWORD *)(v65[0] + 16);
              else
                *(_QWORD *)(v4 + 32) = 0LL;
              *(_DWORD *)(v4 + 40) = LODWORD(v65[4]) - LODWORD(v65[7]);
              *(_DWORD *)(v4 + 8) = *(_DWORD *)v28;
              v29 = 2 * *(unsigned __int8 *)(v28 + 9);
              LOWORD(v54) = v29;
              if ( *(_WORD *)(v4 + 18) < v29 )
              {
                v30 = *(void **)(v4 + 24);
                if ( v30 )
                {
                  ExFreePoolWithTag(v30, 0);
                  *(_QWORD *)(v4 + 24) = 0LL;
                }
                v31 = v29 + 7;
                *(_QWORD *)(v4 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, v31 & 0xFFFFFFF8, 0x4146744Eu);
                *(_WORD *)(v4 + 18) = v31 & 0xFFF8;
                v29 = (unsigned __int16)v54;
              }
              *(_WORD *)(v4 + 16) = v29;
              memmove(*(void **)(v4 + 24), (const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v29);
              if ( *(_QWORD *)(v8 + 104) && NtfsHasPagingResourceWaiters(v8) || NtfsHasResourceWaiters(v8) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000D8, 222548LL);
                NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 222548LL);
              }
            }
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
              || v3 && (v3[3] & 0x100000) != 0 )
            {
              break;
            }
            Size = (__int64)v67;
            v5 = v57;
            WPP_SF_qqqxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
LABEL_140:
          if ( v65[4] >= (unsigned __int64)v65[8]
            || (v65[5]
              ? (LODWORD(Size) = 0,
                 v32 = NtfsLookupExternalAttribute((__int64)v3, v8, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v65))
              : (LODWORD(v46) = 0,
                 v32 = NtfsLookupInFileRecord((__int64)v3, v8, 0LL, 0, 0LL, 0LL, 0, 0LL, v46, (__int64)v65)),
                v33 = v32 == 0,
                v34 = 1,
                v33) )
          {
            v34 = 0;
          }
          v9 ^= (v9 ^ (4 * v34)) & 4;
          v48 = v9;
        }
        v5 = v57;
        goto LABEL_140;
      }
    }
  }
LABEL_154:
  if ( v8 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 1) != 0 && (*(_DWORD *)(v8 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 252));
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || v3 && (v3[3] & 0x100000) != 0 )
      {
        v8 = *(_QWORD *)v53;
      }
      else
      {
        v8 = *(_QWORD *)v53;
        WPP_SF_qqqx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          a3,
          v5,
          v3,
          *(_QWORD *)v53,
          *(_QWORD *)(*(_QWORD *)v53 + 8LL),
          Size);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        Template_jqzr1x(
          v61 >> 1,
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v72,
          v5 + 7856,
          v61 >> 1,
          (__int64)P,
          *(_QWORD *)(v8 + 8));
      v60 = *(_QWORD *)(v8 + 152);
      v56 = *(_DWORD *)(v8 + 160);
      v50 = 1;
      v9 = v48;
    }
    if ( (v9 & 0x10) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v5 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(v5 + 624));
      v9 = v48 & 0xEF;
      v8 = *(_QWORD *)v53;
    }
    if ( (*(_DWORD *)(v8 + 4) & 0x100) == 0 )
    {
      if ( (v9 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(a1, v65);
        v9 &= ~1u;
      }
      NtfsTeardownStructures((__int64)v3, v8, 0LL, 0, &v49);
    }
    if ( v49 || (v9 & 2) == 0 )
    {
      v41 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v8 + 104) )
      {
        if ( v3 && v3[5] )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v37 = *(_QWORD *)&v3[2 * i + 10];
            if ( !v37 || v37 == v8 )
            {
              *(_QWORD *)&v3[2 * i + 10] = v8;
              break;
            }
          }
        }
        else
        {
          v38 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v38 = *(_QWORD *)(v8 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v38 + 104));
          if ( v3 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(_QWORD *)&v3[2 * j + 10] == v8 )
                *(_QWORD *)&v3[2 * j + 10] = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v4 + 48) & 1) != 0 )
      {
        v40 = *(_DWORD *)(v8 + 16);
        if ( (v40 & 4) != 0 )
        {
          *(_DWORD *)(v8 + 16) = v40 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v3 || (v3[3] & 0x100000) == 0) )
          {
            WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, a3, v5, v3, v8, *(_QWORD *)(v8 + 8));
          }
        }
      }
      v41 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcb((__int64)v3, v8, v42);
    }
    *(_QWORD *)(v4 + 56) += v41.QuadPart - PerformanceCounter.QuadPart;
    if ( v50 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        (_DWORD)v3 + 80,
        v5,
        v52,
        v60,
        v56,
        *(_QWORD *)(v4 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v4 + 56)) / NtfsPerformanceFrequency.QuadPart);
    a1 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v3 || (v3[3] & 0x100000) == 0) )
    {
      WPP_SF_qqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  if ( (v9 & 0x20) != 0 )
    v3[1] &= ~0x10000u;
  if ( (v9 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
  if ( (v9 & 1) != 0 )
    NtfsCleanupAttributeContext(a1, v65);
  v3[3] &= ~0x2000000u;
  if ( v51 )
    ExFreePoolWithTag(P, 0);
  return v52;
}
