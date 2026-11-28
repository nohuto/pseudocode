/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01750C0
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0197B3C (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003473C (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C003477C (NtfsHasResourceWaiters.c)
 *     Template_jqzr1x @ 0x1C00349B0 (Template_jqzr1x.c)
 *     WPP_SF_qqii @ 0x1C0034A38 (WPP_SF_qqii.c)
 *     WPP_SF_qqqx @ 0x1C0034AA0 (WPP_SF_qqqx.c)
 *     WPP_SF_qqqxD @ 0x1C0034B08 (WPP_SF_qqqxD.c)
 *     WPP_SF_qqqxDZxDDxDd @ 0x1C0034D0C (WPP_SF_qqqxDZxDDxDd.c)
 *     WPP_SF_qqqxq @ 0x1C003500C (WPP_SF_qqqxq.c)
 *     WPP_SF_qqxD @ 0x1C00353E4 (WPP_SF_qqxD.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0176E1C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C017974C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01C5600 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  _DWORD *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r12
  char v7; // r14
  _OWORD *ActivityIdThread; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  char v11; // r14
  bool v12; // zf
  char v13; // r14
  char v14; // r14
  int v15; // eax
  int v16; // ebx
  char v17; // r14
  unsigned __int8 v18; // r14
  char v19; // bl
  int v20; // r10d
  int v21; // ebx
  __int64 v22; // r12
  int v23; // r8d
  __int16 v24; // ax
  PSLIST_ENTRY Scb; // rbx
  signed __int64 v26; // r9
  struct _ERESOURCE *v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // ebx
  int v30; // eax
  __int64 v31; // r12
  unsigned __int16 v32; // ax
  void *v33; // rcx
  int v34; // ebx
  __int64 v35; // r12
  unsigned __int16 v36; // bx
  void *v37; // rcx
  int v38; // ebx
  __int64 v39; // rax
  char v40; // al
  char v41; // al
  __int64 v42; // rbx
  __int64 v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rax
  int v46; // eax
  LARGE_INTEGER PerformanceCounter; // rbx
  size_t Size; // [rsp+B8h] [rbp-88h]
  size_t v50; // [rsp+C0h] [rbp-80h]
  size_t v51; // [rsp+C0h] [rbp-80h]
  int v52; // [rsp+F0h] [rbp-50h]
  _WORD v53[2]; // [rsp+140h] [rbp+0h] BYREF

  v3 = (unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL;
  v4 = (_DWORD *)a1;
  *(_QWORD *)(v3 + 224) = a1;
  v5 = *(_QWORD *)(a1 + 440);
  *(_QWORD *)(v3 + 56) = v5;
  *(_DWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 16) = 0LL;
  v6 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(v3 + 40) = v6;
  *(_QWORD *)(v3 + 96) = v6;
  v7 = 0;
  *(_WORD *)v3 = 0;
  *(_BYTE *)(v3 + 4) = 0;
  *(_BYTE *)(v3 + 6) = 0;
  *(_DWORD *)(v3 + 52) = 0;
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_DWORD *)(v3 + 36) = 0;
  *(_BYTE *)(v3 + 5) = 0;
  ActivityIdThread = *(_OWORD **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *ActivityIdThread;
    *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = ((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 272;
  }
  else
  {
    *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0LL;
  }
  if ( !v6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 222050LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v9);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v4[3] |= 0x2000000u;
  if ( *(_DWORD *)(v5 + 8) )
  {
    v12 = dword_1C0079250 == 0LL;
    *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = -(__int64)(unsigned int)dword_1C0079250;
    if ( !v12 )
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)(v3 + 240));
  }
  else
  {
    v7 = 0x80;
    *(_BYTE *)v3 = 0x80;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v5) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v4, 0xC00000BB, 222071LL);
      NtfsRaiseStatusInternal((__int64)v4, -1073741637, 0, 0, 222071LL);
    }
  }
  NtfsRepairGetVolumeId((__int64)v4, v6, 1, v3 + 72, (_BYTE *)(v3 + 6));
  NtfsAcquireSharedVcb((__int64)v4, (struct _ERESOURCE *)v6, 1);
  v13 = v7 | 0x10;
  *(_BYTE *)v3 = v13;
  a1 = *(unsigned int *)(v6 + 4);
  if ( (*(_DWORD *)(v6 + 4) & 0x8000823) != 1 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 222099LL);
      *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741431;
      goto LABEL_10;
    }
    if ( (a1 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 222113LL);
      *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741202;
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
    {
      v9 = 222105LL;
      goto LABEL_8;
    }
LABEL_9:
    *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741790;
LABEL_10:
    v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    v11 = *(_BYTE *)v3;
    goto LABEL_155;
  }
  memset((void *)(v3 + 112), 0, 0x58uLL);
  v14 = v13 | 1;
  *(_BYTE *)v3 = v14;
  v15 = v4[1];
  if ( (v15 & 0x10000) == 0 )
  {
    v4[1] = v15 | 0x10000;
    v14 |= 0x40u;
    *(_BYTE *)v3 = v14;
  }
  v16 = NtfsTryOpenFcb((__int64)v4, v6, 13, (_QWORD *)(v3 + 16), *(_QWORD *)v5);
  *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v16;
  *(LARGE_INTEGER *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = KeQueryPerformanceCounter(0LL);
  if ( v16 < 0 )
  {
    if ( !*(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) )
      *(_DWORD *)(v5 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(
        (__int64)v4,
        *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
        222145LL);
    NtfsRaiseStatusInternal(
      (__int64)v4,
      *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      0,
      0,
      222145LL);
  }
  v17 = v14 | 0x20;
  *(_BYTE *)v3 = v17;
  v18 = v17 | 2;
  *(_BYTE *)v3 = v18;
  a1 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
  }
  else
  {
    v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( (v4[3] & 0x100000) == 0 )
    {
      LODWORD(Size) = v18 >> 7;
      WPP_SF_qqqxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      a1 = (__int64)WPP_GLOBAL_Control;
    }
  }
  *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v10 + 4;
  if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 222167LL);
    *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741533;
LABEL_47:
    v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    v11 = *(_BYTE *)v3;
    goto LABEL_155;
  }
  v19 = v18 >> 7;
  if ( (v18 & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)(v5 + 48) & 1) == 0 && (*(_DWORD *)(v10 + 16) & 4) != 0 )
    {
      if ( (PDEVICE_OBJECT *)a1 != &WPP_GLOBAL_Control
        && (*(_DWORD *)(a1 + 44) & 0x2000000) != 0
        && *(_BYTE *)(a1 + 41) >= 4u
        && (v4[3] & 0x100000) == 0 )
      {
        WPP_SF_qqqx(*(_QWORD *)(a1 + 24), 0x24u, a3, v6, v4, v10, *(_QWORD *)(v10 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00001AB, 222189LL);
      *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741397;
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(v10 + 16) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 252));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                  + 0x10)
                                                      + 24LL));
      *(_DWORD *)(v10 + 16) |= 4u;
      *(_DWORD *)(v10 + 16) &= ~8u;
      *(_DWORD *)(v5 + 48) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (v4[3] & 0x100000) != 0 )
      {
        v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      else
      {
        v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x25u, a3, v6, v4, v10, *(_QWORD *)(v10 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        Template_jqzr1x(
          *(unsigned __int16 *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) >> 1,
          &FILE_METADATA_OPTIMIZATION_START,
          *(const GUID **)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
          v6 + 7808,
          *(unsigned __int16 *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) >> 1,
          *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
          *(_QWORD *)(v10 + 8));
      v18 = *(_BYTE *)v3;
    }
  }
  if ( (**(_DWORD **)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)v4, 1, 0, v10, 0LL, 0LL);
    NtfsConditionallyFixupQuota((int)v4, v10);
  }
  if ( v19 )
  {
    LODWORD(v50) = 0;
    v11 = (v18 ^ (8 * NtfsLookupInFileRecord((__int64)v4, v10, (_DWORD *)(v10 + 8), 0, 0LL, 0LL, 0, 0LL, v50, v3 + 112))) & 8 ^ v18;
    *(_BYTE *)v3 = v11;
    if ( *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) )
    {
      a1 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
      if ( *(_BYTE *)(a1 + 8) == 1 )
        *(_QWORD *)(v5 + 64) = *(_QWORD *)(a1 + 56);
    }
  }
  else
  {
    LODWORD(v50) = 0;
    v11 = (v18 ^ (8
                * NtfsLookupInFileRecord(
                    (__int64)v4,
                    v10,
                    (_DWORD *)(v10 + 8),
                    *(_DWORD *)(v5 + 8),
                    (const UNICODE_STRING *)(v5 + 16),
                    (_QWORD *)(v5 + 32),
                    0,
                    0LL,
                    v50,
                    v3 + 112))) & 8 ^ v18;
    *(_BYTE *)v3 = v11;
  }
  if ( (v11 & 8) != 0 )
  {
    if ( *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) )
    {
      a1 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
      if ( *(_BYTE *)(a1 + 8) == 1 )
      {
        if ( v11 >= 0 )
        {
          v20 = *(_DWORD *)(v5 + 40);
          v21 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90)
              - *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8)
              - v20;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (v4[3] & 0x100000) == 0 )
          {
            v52 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90)
                - *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8)
                - v20;
            LODWORD(Size) = *(_DWORD *)(v5 + 8);
            WPP_SF_qqqxDZxDDxDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v5 + 16,
              (__int64)WPP_GLOBAL_Control,
              v6,
              v4,
              v10,
              *(_QWORD *)(v10 + 8),
              Size,
              v5 + 16,
              *(_QWORD *)(v5 + 32),
              *(_DWORD *)(v5 + 40),
              *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90)
            - *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8),
              *(_QWORD *)(a1 + 56),
              v52,
              v52);
          }
          *(_DWORD *)(v5 + 44) = v21;
          if ( v21 < 0 )
            *(_DWORD *)(v5 + 44) = 0;
          *(_QWORD *)(v5 + 32) = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) + 8LL);
        }
        while ( 1 )
        {
          if ( (v11 & 8) == 0 )
          {
LABEL_149:
            NtfsUpdateAttributeListLastCompactedSize((int)v4, v10);
            NtfsCommitCurrentTransaction((__int64)v4);
            NtfsFreeSnapshotsForFcb((__int64)v4, v10);
            a1 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!v4 || (v4[3] & 0x100000) == 0) )
            {
              WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, a3, v6, v4, v10, *(_QWORD *)(v10 + 8), Size);
            }
            goto LABEL_155;
          }
          v22 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
          *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v22;
          if ( !*(_BYTE *)(v22 + 8) )
            break;
          v23 = *(_DWORD *)v22;
          if ( *(_DWORD *)v22 == 32 )
            break;
          *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v22 + *(unsigned __int16 *)(v22 + 10);
          v24 = 2 * *(unsigned __int8 *)(v22 + 9);
          *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xFA) = v24;
          *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = v24;
          *(_BYTE *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 1) ^= (*(_BYTE *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                       + 1) ^ (*(_QWORD *)(v10 + 104) == 0LL)) & 1;
          Scb = NtfsCreateScb((__int64)v4, v10, v23, (const void **)(v3 + 248), 0, 0LL, 0LL);
          *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = Scb;
          v27 = *(struct _ERESOURCE **)(v10 + 104);
          if ( v27 && !ExIsResourceAcquiredExclusiveLite(v27) && !NtfsAcquirePagingResourceExclusive(v28, v10, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v4, 0xC00000D8, 222365LL);
            NtfsRaiseStatusInternal((__int64)v4, -1073741608, 0, 0, 222365LL);
          }
          if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute((__int64)v4, (__int64)Scb, v22, v26);
          v6 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          if ( (__int64)(*((_QWORD *)&Scb[1].Next + 1) + *(unsigned int *)(v6 + 472)) >> *(_BYTE *)(v6 + 480) > 1 )
          {
            NtfsPreloadAllocationInternal((__int64)v4, (__int64)Scb, 0, *(_QWORD *)(v5 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
            v29 = 0;
            *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
            do
            {
              v30 = NtfsMergeFileRecords2(
                      (__int64)v4,
                      *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8),
                      10,
                      (_QWORD *)(v3 + 112));
              *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v30;
              *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ++v29;
              if ( v29 >= dword_1C0079254 )
              {
                NtfsUpdateAttributeListLastCompactedSize((int)v4, v10);
                NtfsCheckpointCurrentTransaction((__int64)v4);
                v29 = 0;
                *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
                v31 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
                *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v31;
                if ( *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) >= *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) )
                  break;
                if ( *(_BYTE *)(v31 + 8) == 1 )
                  *(_QWORD *)(v5 + 32) = *(_QWORD *)(v31 + 16);
                else
                  *(_QWORD *)(v5 + 32) = 0LL;
                *(_DWORD *)(v5 + 40) = *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90)
                                     - *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8);
                *(_DWORD *)(v5 + 8) = *(_DWORD *)v31;
                v32 = 2 * *(unsigned __int8 *)(v31 + 9);
                *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v32;
                if ( *(_WORD *)(v5 + 18) >= v32 )
                {
                  *(_WORD *)(v5 + 16) = v32;
                }
                else
                {
                  v33 = *(void **)(v5 + 24);
                  if ( v33 )
                  {
                    ExFreePoolWithTag(v33, 0);
                    *(_QWORD *)(v5 + 24) = 0LL;
                    v32 = *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
                  }
                  v34 = v32 + 7;
                  *(_QWORD *)(v5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, v34 & 0xFFFFFFFFFFFFFFF8uLL, 0x4146744Eu);
                  *(_WORD *)(v5 + 18) = v34 & 0xFFF8;
                  v32 = *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
                  *(_WORD *)(v5 + 16) = v32;
                  v29 = *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
                }
                memmove(*(void **)(v5 + 24), (const void *)(v31 + *(unsigned __int16 *)(v31 + 10)), v32);
                if ( *(_QWORD *)(v10 + 104) && NtfsHasPagingResourceWaiters(v10) || NtfsHasResourceWaiters(v10) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v4, 0xC00000D8, 222493LL);
                  NtfsRaiseStatusInternal((__int64)v4, -1073741608, 0, 0, 222493LL);
                }
                v30 = *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
              }
            }
            while ( (v30 & 1) == 0 );
            if ( v29 )
            {
              *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34) = NtfsUpdateAttributeListLastCompactedSize(
                                                                                      (int)v4,
                                                                                      v10);
              NtfsCheckpointCurrentTransaction((__int64)v4);
              *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
              v35 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
              *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v35;
              if ( *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) >= *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) )
              {
                v6 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
                goto LABEL_149;
              }
              if ( *(_BYTE *)(v35 + 8) == 1 )
                *(_QWORD *)(v5 + 32) = *(_QWORD *)(v35 + 16);
              else
                *(_QWORD *)(v5 + 32) = 0LL;
              *(_DWORD *)(v5 + 40) = *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90)
                                   - *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8);
              *(_DWORD *)(v5 + 8) = *(_DWORD *)v35;
              v36 = 2 * *(unsigned __int8 *)(v35 + 9);
              *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v36;
              if ( *(_WORD *)(v5 + 18) < v36 )
              {
                v37 = *(void **)(v5 + 24);
                if ( v37 )
                {
                  ExFreePoolWithTag(v37, 0);
                  *(_QWORD *)(v5 + 24) = 0LL;
                }
                v38 = v36 + 7;
                *(_QWORD *)(v5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, v38 & 0xFFFFFFFFFFFFFFF8uLL, 0x4146744Eu);
                *(_WORD *)(v5 + 18) = v38 & 0xFFF8;
                v36 = *(_WORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
              }
              *(_WORD *)(v5 + 16) = v36;
              memmove(*(void **)(v5 + 24), (const void *)(v35 + *(unsigned __int16 *)(v35 + 10)), v36);
              if ( *(_QWORD *)(v10 + 104) && NtfsHasPagingResourceWaiters(v10) || NtfsHasResourceWaiters(v10) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v4, 0xC00000D8, 222599LL);
                NtfsRaiseStatusInternal((__int64)v4, -1073741608, 0, 0, 222599LL);
              }
            }
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
              || v4 && (v4[3] & 0x100000) != 0 )
            {
              break;
            }
            Size = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8);
            v6 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
            WPP_SF_qqqxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
LABEL_141:
          if ( *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) >= *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                + 0xB0)
            || ((v39 = v3 + 112, *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98))
              ? (LODWORD(Size) = 0, v40 = NtfsLookupExternalAttribute((__int64)v4, v10, 0, 0LL, 0LL, 0, 0LL, Size, v39))
              : (LODWORD(v51) = 0, v40 = NtfsLookupInFileRecord((__int64)v4, v10, 0LL, 0, 0LL, 0LL, 0, 0LL, v51, v39)),
                v12 = v40 == 0,
                v41 = 1,
                v12) )
          {
            v41 = 0;
          }
          v11 ^= (v11 ^ (8 * v41)) & 8;
          *(_BYTE *)v3 = v11;
        }
        v6 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        goto LABEL_141;
      }
    }
  }
LABEL_155:
  if ( v10 )
  {
    if ( (*(_DWORD *)(v5 + 48) & 1) != 0 && (*(_DWORD *)(v10 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 252));
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || v4 && (v4[3] & 0x100000) != 0 )
      {
        v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      else
      {
        v10 = *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Cu, a3, v6, v4, v10, *(_QWORD *)(v10 + 8), Size);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        Template_jqzr1x(
          *(unsigned __int16 *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) >> 1,
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          *(const GUID **)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108),
          v6 + 7808,
          *(unsigned __int16 *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) >> 1,
          *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
          *(_QWORD *)(v10 + 8));
      *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *(_QWORD *)(v10 + 152);
      *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = *(_DWORD *)(v10 + 160);
      *(_BYTE *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
      v11 = *(_BYTE *)v3;
    }
    if ( (v11 & 0x20) != 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 624));
      --*(_DWORD *)(v10 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 624));
      v11 &= 0xDBu;
    }
    if ( (*(_DWORD *)(v10 + 4) & 0x100) == 0 )
    {
      if ( (v11 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(a1, (_QWORD *)(v3 + 112));
        v11 &= ~1u;
      }
      NtfsTeardownStructures((__int64)v4, v10, 0LL, 0, (char *)(v3 + 4));
    }
    if ( *(_BYTE *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 4) || (v42 = 2LL, (v11 & 2) == 0) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v10 + 104) )
      {
        if ( v4 && v4[5] )
        {
          v43 = 0LL;
          v44 = v4 + 10;
          while ( *v44 && *v44 != v10 )
          {
            v43 = (unsigned int)(v43 + 1);
            ++v44;
            if ( (unsigned int)v43 >= 2 )
              goto LABEL_190;
          }
          *(_QWORD *)&v4[2 * v43 + 10] = v10;
        }
        else
        {
          NtfsReleasePagingResourcePriv(a1, v10);
          if ( v4 )
          {
            v45 = v4 + 10;
            do
            {
              if ( *v45 == v10 )
                *v45 = 0LL;
              ++v45;
              --v42;
            }
            while ( v42 );
          }
        }
      }
LABEL_190:
      if ( (*(_DWORD *)(v5 + 48) & 1) != 0 )
      {
        v46 = *(_DWORD *)(v10 + 16);
        if ( (v46 & 4) != 0 )
        {
          *(_DWORD *)(v10 + 16) = v46 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v4 || (v4[3] & 0x100000) == 0) )
          {
            WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, a3, v6, v4, v10, *(_QWORD *)(v10 + 8));
          }
        }
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcb((__int64)v4, v10);
    }
    *(_QWORD *)(v5 + 56) += PerformanceCounter.QuadPart
                          - *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8);
    if ( *(_BYTE *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 5) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        (_DWORD)v4 + 80,
        v6,
        *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
        *(_QWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
        *(_DWORD *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24),
        *(_QWORD *)(v5 + 64),
        *(unsigned int *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x34),
        (unsigned __int64)(1000LL * *(_QWORD *)(v5 + 56)) / NtfsPerformanceFrequency.QuadPart);
    a1 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v4 || (v4[3] & 0x100000) == 0) )
    {
      WPP_SF_qqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  if ( (v11 & 0x40) != 0 )
    v4[1] &= ~0x10000u;
  if ( (v11 & 0x10) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 2184));
  if ( (v11 & 1) != 0 )
    NtfsCleanupAttributeContext(a1, (_QWORD *)(v3 + 112));
  v4[3] &= ~0x2000000u;
  if ( *(_BYTE *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50), 0);
  return *(unsigned int *)(((unsigned __int64)v53 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
}
