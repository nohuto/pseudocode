/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01A8B20
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C9400 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0jqzr1x @ 0x1C003C0EC (McTemplateK0jqzr1x.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003C178 (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C003C1BC (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqii @ 0x1C003C26C (WPP_SF_qqii.c)
 *     WPP_SF_qqqx @ 0x1C003C2DC (WPP_SF_qqqx.c)
 *     WPP_SF_qqqxD @ 0x1C003C34C (WPP_SF_qqqxD.c)
 *     WPP_SF_qqqxDZxDDxDd @ 0x1C003C554 (WPP_SF_qqqxDZxDDxDd.c)
 *     WPP_SF_qqqxq @ 0x1C003C85C (WPP_SF_qqqxq.c)
 *     WPP_SF_qqqD @ 0x1C003CC58 (WPP_SF_qqqD.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01AAE2C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01AD648 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01F3A7C (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rsi
  __int64 v4; // r15
  __int64 v5; // r12
  char v6; // bl
  __int128 *ActivityIdThread; // rax
  __int64 v8; // r8
  __int64 v9; // r14
  unsigned __int8 v10; // bl
  char v11; // bl
  char v12; // bl
  int v13; // eax
  int v14; // edi
  int v15; // r10d
  int v16; // edi
  __int64 v17; // r12
  int v18; // r8d
  PSLIST_ENTRY Scb; // rdi
  int v20; // r9d
  struct _ERESOURCE *v21; // rcx
  unsigned int v22; // edi
  int v23; // eax
  __int64 v24; // r12
  unsigned __int16 v25; // ax
  void *v26; // rcx
  __int16 v27; // di
  __int64 v28; // r12
  unsigned __int16 v29; // di
  void *v30; // rcx
  int v31; // edi
  char v32; // al
  bool v33; // zf
  char v34; // al
  __int64 i; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 j; // rax
  int v39; // eax
  LARGE_INTEGER v40; // rdi
  __int64 Size; // [rsp+B8h] [rbp-180h]
  int v43; // [rsp+F0h] [rbp-148h]
  char v44; // [rsp+100h] [rbp-138h]
  char v45; // [rsp+101h] [rbp-137h] BYREF
  char v46; // [rsp+102h] [rbp-136h]
  char v47; // [rsp+103h] [rbp-135h] BYREF
  unsigned int v48; // [rsp+104h] [rbp-134h]
  int v49[2]; // [rsp+108h] [rbp-130h] BYREF
  _DWORD *v50; // [rsp+110h] [rbp-128h]
  unsigned int v51; // [rsp+118h] [rbp-120h]
  int v52; // [rsp+11Ch] [rbp-11Ch]
  __int64 v53; // [rsp+120h] [rbp-118h]
  unsigned int updated; // [rsp+12Ch] [rbp-10Ch]
  __int64 v55; // [rsp+130h] [rbp-108h]
  __int64 v56; // [rsp+138h] [rbp-100h]
  unsigned __int16 v57; // [rsp+140h] [rbp-F8h] BYREF
  PVOID P; // [rsp+148h] [rbp-F0h]
  int v59; // [rsp+150h] [rbp-E8h]
  __int64 v60; // [rsp+158h] [rbp-E0h]
  __int64 v61[11]; // [rsp+160h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+1C0h] [rbp-78h]
  PSLIST_ENTRY v63; // [rsp+1C8h] [rbp-70h]
  __int64 v64; // [rsp+1D0h] [rbp-68h]
  LARGE_INTEGER PerformanceCounter; // [rsp+1D8h] [rbp-60h]
  LARGE_INTEGER Interval; // [rsp+1E0h] [rbp-58h] BYREF
  const void *v67[2]; // [rsp+1E8h] [rbp-50h] BYREF
  const GUID *v68; // [rsp+1F8h] [rbp-40h]
  __int128 v69; // [rsp+200h] [rbp-38h] BYREF

  v3 = (_DWORD *)a1;
  v64 = a1;
  v4 = *(_QWORD *)(a1 + 440);
  v55 = v4;
  v48 = 0;
  *(_QWORD *)v49 = 0LL;
  v5 = *(_QWORD *)(a1 + 64);
  v53 = v5;
  v60 = v5;
  v6 = 0;
  v44 = 0;
  v45 = 0;
  v47 = 0;
  updated = 0;
  v56 = 0LL;
  v52 = 0;
  v46 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v69 = *ActivityIdThread;
    v68 = (const GUID *)&v69;
  }
  else
  {
    v68 = 0LL;
  }
  if ( !v5 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 222618LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v8);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v3[3] |= 0x2000000u;
  if ( *(_DWORD *)(v4 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C00845E0;
    if ( dword_1C00845E0 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v4) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225659LL, 222639LL);
      NtfsRaiseStatusInternal((__int64)v3, -1073741637, 0, 0, 222639LL);
    }
  }
  NtfsRepairGetVolumeId((__int64)v3, v5, 1, (__int64)&v57, &v47);
  NtfsAcquireSharedVcb((__int64)v3, v5, 1);
  v11 = v6 | 8;
  v44 = v11;
  a1 = *(unsigned int *)(v5 + 4);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 222667LL);
      v48 = -1073741431;
      goto LABEL_10;
    }
    if ( (a1 & 2) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 222681LL);
      v48 = -1073741202;
      goto LABEL_10;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 222673LL;
      goto LABEL_8;
    }
LABEL_9:
    v48 = -1073741790;
LABEL_10:
    v9 = *(_QWORD *)v49;
    v10 = v44;
    goto LABEL_155;
  }
  memset(v61, 0, sizeof(v61));
  v12 = v11 | 1;
  v13 = v3[1];
  if ( (v13 & 0x10000) == 0 )
  {
    v3[1] = v13 | 0x10000;
    v12 |= 0x20u;
  }
  v14 = NtfsTryOpenFcb((__int64)v3, (struct _ERESOURCE *)v5, 13, (__int64 *)v49, *(_QWORD *)v4);
  v48 = v14;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v14 < 0 )
  {
    if ( !*(_QWORD *)v49 )
      *(_DWORD *)(v4 + 48) &= ~1u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, v48, 222713LL);
    NtfsRaiseStatusInternal((__int64)v3, v48, 0, 0, 222713LL);
  }
  v10 = v12 | 0x12;
  v44 = v10;
  a1 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v9 = *(_QWORD *)v49;
  }
  else
  {
    v9 = *(_QWORD *)v49;
    if ( (v3[3] & 0x100000) == 0 )
    {
      LODWORD(Size) = (v10 >> 6) & 1;
      WPP_SF_qqqxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  v50 = (_DWORD *)(v9 + 4);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 222735LL);
    v48 = -1073741533;
LABEL_47:
    v9 = *(_QWORD *)v49;
    goto LABEL_155;
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 1) == 0 && (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v3[3] & 0x100000) == 0 )
      {
        WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x24u, a3, v5, v3, v9, *(_QWORD *)(v9 + 8));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 222757LL);
      v48 = -1073741397;
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(v9 + 16) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 252));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v49 + 24LL));
      *(_DWORD *)(v9 + 16) |= 4u;
      *(_DWORD *)(v9 + 16) &= ~8u;
      *(_DWORD *)(v4 + 48) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (v3[3] & 0x100000) != 0 )
      {
        v9 = *(_QWORD *)v49;
      }
      else
      {
        v9 = *(_QWORD *)v49;
        WPP_SF_qqqx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x25u,
          a3,
          v5,
          v3,
          *(_QWORD *)v49,
          *(_QWORD *)(*(_QWORD *)v49 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          v57 >> 1,
          &FILE_METADATA_OPTIMIZATION_START,
          v68,
          v5 + 7792,
          v57 >> 1,
          (__int64)P,
          *(_QWORD *)(v9 + 8));
    }
  }
  if ( (*v50 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)v3, 1, 0, v9, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota((int)v3, v9);
  }
  if ( (v10 & 0x40) != 0 )
  {
    v10 ^= (v10 ^ (4 * NtfsLookupInFileRecord((__int64)v3, v9, (_DWORD *)(v9 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v61))) & 4;
    v44 = v10;
    if ( v61[5] )
    {
      a1 = v61[6];
      if ( *(_BYTE *)(v61[6] + 8) == 1 )
        *(_QWORD *)(v4 + 64) = *(_QWORD *)(v61[6] + 56);
    }
  }
  else
  {
    v10 ^= (v10 ^ (4
                 * NtfsLookupInFileRecord(
                     (__int64)v3,
                     v9,
                     (_DWORD *)(v9 + 8),
                     *(_DWORD *)(v4 + 8),
                     (PCUNICODE_STRING)(v4 + 16),
                     v4 + 32,
                     0,
                     0LL,
                     0,
                     (__int64)v61))) & 4;
    v44 = v10;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( v61[5] )
    {
      a1 = v61[6];
      if ( *(_BYTE *)(v61[6] + 8) == 1 )
      {
        if ( (v10 & 0x40) == 0 )
        {
          v15 = *(_DWORD *)(v4 + 40);
          v16 = LODWORD(v61[4]) - LODWORD(v61[7]) - v15;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (v3[3] & 0x100000) == 0 )
          {
            v43 = LODWORD(v61[4]) - LODWORD(v61[7]) - v15;
            LODWORD(Size) = *(_DWORD *)(v4 + 8);
            WPP_SF_qqqxDZxDDxDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v4 + 16,
              (__int64)WPP_GLOBAL_Control,
              v5,
              v3,
              v9,
              *(_QWORD *)(v9 + 8),
              Size,
              v4 + 16,
              *(_QWORD *)(v4 + 32),
              *(_DWORD *)(v4 + 40),
              LODWORD(v61[4]) - LODWORD(v61[7]),
              *(_QWORD *)(v61[6] + 56),
              v43,
              v43);
          }
          *(_DWORD *)(v4 + 44) = v16;
          if ( v16 < 0 )
            *(_DWORD *)(v4 + 44) = 0;
          *(_QWORD *)(v4 + 32) = *(_QWORD *)(v61[4] + 8);
        }
        while ( 1 )
        {
          if ( (v10 & 4) == 0 )
          {
LABEL_149:
            NtfsUpdateAttributeListLastCompactedSize(v3, v9, v61, *(unsigned int *)(v4 + 44));
            NtfsCommitCurrentTransaction((__int64)v3);
            NtfsFreeSnapshotsForFcb((__int64)v3, v9);
            a1 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!v3 || (v3[3] & 0x100000) == 0) )
            {
              WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, a3, v5, v3, v9, *(_QWORD *)(v9 + 8), Size);
            }
            goto LABEL_155;
          }
          v17 = v61[0];
          v62 = v61[0];
          if ( !*(_BYTE *)(v61[0] + 8) )
            break;
          v18 = *(_DWORD *)v61[0];
          if ( *(_DWORD *)v61[0] == 32 )
            break;
          v67[1] = (const void *)(v61[0] + *(unsigned __int16 *)(v61[0] + 10));
          WORD1(v67[0]) = 2 * *(unsigned __int8 *)(v61[0] + 9);
          LOWORD(v67[0]) = WORD1(v67[0]);
          v10 = v10 & 0x7F | (*(_QWORD *)(v9 + 104) == 0LL ? 0x80 : 0);
          v44 = v10;
          Scb = NtfsCreateScb((__int64)v3, v9, v18, v67, 0, 0LL, 0LL);
          v63 = Scb;
          v21 = *(struct _ERESOURCE **)(v9 + 104);
          if ( v21 && !ExIsResourceAcquiredExclusiveLite(v21) && !NtfsAcquirePagingResourceExclusive((__int64)v3, v9, 0) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225688LL, 222933LL);
            NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 222933LL);
          }
          if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute((__int64)v3, (__int64)Scb, v17, v20);
          v5 = v53;
          if ( (__int64)(*((_QWORD *)&Scb[1].Next + 1) + *(unsigned int *)(v53 + 472)) >> *(_BYTE *)(v53 + 480) > 1 )
          {
            NtfsPreloadAllocation((__int64)v3, (__int64)Scb, *(_QWORD *)(v4 + 32), 0x7FFFFFFFFFFFFFFFLL);
            v22 = 0;
            v51 = 0;
            do
            {
              v23 = NtfsMergeFileRecords2((__int64)v3, (__int64)v63, 10, v61);
              v59 = v23;
              v51 = ++v22;
              if ( v22 >= dword_1C00845E4 )
              {
                NtfsUpdateAttributeListLastCompactedSize(v3, v9, v61, *(unsigned int *)(v4 + 44));
                NtfsCheckpointCurrentTransaction((__int64)v3);
                v22 = 0;
                v51 = 0;
                v24 = v61[0];
                v62 = v61[0];
                if ( v61[4] >= (unsigned __int64)v61[8] )
                  break;
                if ( *(_BYTE *)(v61[0] + 8) == 1 )
                  *(_QWORD *)(v4 + 32) = *(_QWORD *)(v61[0] + 16);
                else
                  *(_QWORD *)(v4 + 32) = 0LL;
                *(_DWORD *)(v4 + 40) = LODWORD(v61[4]) - LODWORD(v61[7]);
                *(_DWORD *)(v4 + 8) = *(_DWORD *)v24;
                v25 = 2 * *(unsigned __int8 *)(v24 + 9);
                LOWORD(v50) = v25;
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
                    v25 = (unsigned __int16)v50;
                  }
                  v27 = v25 + 7;
                  *(_QWORD *)(v4 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, (v25 + 7) & 0xFFFFFFF8, 0x4146744Eu);
                  *(_WORD *)(v4 + 18) = v27 & 0xFFF8;
                  v25 = (unsigned __int16)v50;
                  *(_WORD *)(v4 + 16) = (_WORD)v50;
                  v22 = v51;
                }
                memmove(*(void **)(v4 + 24), (const void *)(v24 + *(unsigned __int16 *)(v24 + 10)), v25);
                if ( *(_QWORD *)(v9 + 104) && NtfsHasPagingResourceWaiters(v9) || NtfsHasResourceWaiters(v9) )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225688LL, 223061LL);
                  NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 223061LL);
                }
                LOBYTE(v23) = v59;
              }
            }
            while ( (v23 & 1) == 0 );
            if ( v22 )
            {
              updated = NtfsUpdateAttributeListLastCompactedSize(v3, v9, v61, *(unsigned int *)(v4 + 44));
              NtfsCheckpointCurrentTransaction((__int64)v3);
              v51 = 0;
              v28 = v61[0];
              v62 = v61[0];
              if ( v61[4] >= (unsigned __int64)v61[8] )
              {
                v5 = v53;
                goto LABEL_149;
              }
              if ( *(_BYTE *)(v61[0] + 8) == 1 )
                *(_QWORD *)(v4 + 32) = *(_QWORD *)(v61[0] + 16);
              else
                *(_QWORD *)(v4 + 32) = 0LL;
              *(_DWORD *)(v4 + 40) = LODWORD(v61[4]) - LODWORD(v61[7]);
              *(_DWORD *)(v4 + 8) = *(_DWORD *)v28;
              v29 = 2 * *(unsigned __int8 *)(v28 + 9);
              LOWORD(v50) = v29;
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
                v29 = (unsigned __int16)v50;
              }
              *(_WORD *)(v4 + 16) = v29;
              memmove(*(void **)(v4 + 24), (const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v29);
              if ( *(_QWORD *)(v9 + 104) && NtfsHasPagingResourceWaiters(v9) || NtfsHasResourceWaiters(v9) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225688LL, 223167LL);
                NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 223167LL);
              }
            }
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
              || v3 && (v3[3] & 0x100000) != 0 )
            {
              break;
            }
            Size = (__int64)v63;
            v5 = v53;
            WPP_SF_qqqxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
LABEL_141:
          if ( v61[4] >= (unsigned __int64)v61[8]
            || (v61[5]
              ? (LODWORD(Size) = 0,
                 v32 = NtfsLookupExternalAttribute((__int64)v3, v9, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v61))
              : (v32 = NtfsLookupInFileRecord((__int64)v3, v9, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v61)),
                v33 = v32 == 0,
                v34 = 4,
                v33) )
          {
            v34 = 0;
          }
          v10 = v34 | v10 & 0xFB;
          v44 = v10;
        }
        v5 = v53;
        goto LABEL_141;
      }
    }
  }
LABEL_155:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 1) != 0 && (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 252));
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || v3 && (v3[3] & 0x100000) != 0 )
      {
        v9 = *(_QWORD *)v49;
      }
      else
      {
        v9 = *(_QWORD *)v49;
        WPP_SF_qqqx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          a3,
          v5,
          v3,
          *(_QWORD *)v49,
          *(_QWORD *)(*(_QWORD *)v49 + 8LL),
          Size);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          v57 >> 1,
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v68,
          v5 + 7792,
          v57 >> 1,
          (__int64)P,
          *(_QWORD *)(v9 + 8));
      v56 = *(_QWORD *)(v9 + 152);
      v52 = *(_DWORD *)(v9 + 160);
      v46 = 1;
      v10 = v44;
    }
    if ( (v10 & 0x10) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v5 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleaseResourceLite((PERESOURCE)(v5 + 624));
      v10 = v44 & 0xEF;
      v9 = *(_QWORD *)v49;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(a1, v61);
        v10 &= ~1u;
      }
      NtfsTeardownStructures((__int64)v3, v9, 0LL, 0, &v45);
    }
    if ( v45 || (v10 & 2) == 0 )
    {
      v40 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v9 + 104) )
      {
        if ( v3 && v3[5] )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v36 = *(_QWORD *)&v3[2 * i + 10];
            if ( !v36 || v36 == v9 )
            {
              *(_QWORD *)&v3[2 * i + 10] = v9;
              break;
            }
          }
        }
        else
        {
          v37 = v9;
          if ( *(_WORD *)v9 != 1794 )
            v37 = *(_QWORD *)(v9 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v37 + 104));
          if ( v3 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(_QWORD *)&v3[2 * j + 10] == v9 )
                *(_QWORD *)&v3[2 * j + 10] = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v4 + 48) & 1) != 0 )
      {
        v39 = *(_DWORD *)(v9 + 16);
        if ( (v39 & 4) != 0 )
        {
          *(_DWORD *)(v9 + 16) = v39 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v3 || (v3[3] & 0x100000) == 0) )
          {
            WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, a3, v5, v3, v9, *(_QWORD *)(v9 + 8));
          }
        }
      }
      v40 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcb((__int64)v3, v9);
    }
    *(_QWORD *)(v4 + 56) += v40.QuadPart - PerformanceCounter.QuadPart;
    if ( v46 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        (_DWORD)v3 + 80,
        v5,
        v48,
        v56,
        v52,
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
  if ( (v10 & 0x20) != 0 )
    v3[1] &= ~0x10000u;
  if ( (v10 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
  if ( (v10 & 1) != 0 )
    NtfsCleanupAttributeContext(a1, v61);
  v3[3] &= ~0x2000000u;
  if ( v47 )
    ExFreePoolWithTag(P, 0);
  return v48;
}
