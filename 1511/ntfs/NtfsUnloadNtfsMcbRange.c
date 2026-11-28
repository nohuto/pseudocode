/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C000AB8C
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C000AE54 (NtfsMcbLookupArrayIndex.c)
 *     NtfsEnchainNewMcbs @ 0x1C0021078 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     NtfsCollapseRanges @ 0x1C003E128 (NtfsCollapseRanges.c)
 *     WPP_SF_qqxxl @ 0x1C003EC60 (WPP_SF_qqxxl.c)
 */

PDEVICE_OBJECT *__fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, LONGLONG a2, LONGLONG a3, __int64 a4, char a5)
{
  char v5; // r12
  LONGLONG v7; // rsi
  PDEVICE_OBJECT *result; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r15d
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int i; // esi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  char *v21; // r14
  void **v22; // rax
  _QWORD *v23; // rcx
  int v24; // ecx
  __int64 v25; // rdx

  v5 = a4;
  v7 = a2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_qqxxl(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 a2,
                                 a3,
                                 *a1,
                                 a1,
                                 a2,
                                 a3,
                                 (unsigned __int8)a4);
  }
  if ( !a5 )
    result = (PDEVICE_OBJECT *)ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( v7 < 0 || a3 < v7 )
  {
    if ( !a5 )
      return (PDEVICE_OBJECT *)ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, a3, a4);
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967291LL, 3933795LL);
      _InterlockedOr((volatile signed __int32 *)(*a1 + 184LL), 0x10000u);
      v7 = a2;
    }
    v10 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v7);
    v13 = NtfsMcbLookupArrayIndex(a1, a3);
    if ( *((_DWORD *)a1 + 2) == 1 )
    {
      if ( !(_DWORD)v10 && *((_DWORD *)a1 + 3) == 1 || v5 && v7 != *(_QWORD *)(32 * v10 + a1[3]) )
      {
        v14 = v7 & -(__int64)(v5 != 0);
        v15 = a1[3];
        v16 = *(_QWORD *)(v15 + 32 * v10 + 16);
        if ( v16 )
          FsRtlTruncateBaseMcb((PBASE_MCB)(v16 + 40), v14 - *(_QWORD *)(v15 + 32 * v10));
        *(_QWORD *)(a1[3] + 32 * v10 + 8) = v14 - 1;
        LODWORD(v10) = v10 + 1;
      }
      for ( i = v10; i <= v13; ++i )
      {
        v19 = 32LL * i;
        v20 = a1[3];
        v21 = *(char **)(v19 + v20 + 16);
        *(_QWORD *)(v19 + v20 + 16) = 0LL;
        if ( v21 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          v22 = (void **)*((_QWORD *)v21 + 1);
          if ( v22 )
          {
            v23 = *(_QWORD **)v21;
            if ( *(char **)(*(_QWORD *)v21 + 8LL) != v21 || *v22 != v21 )
              __fastfail(3u);
            *v22 = v23;
            v23[1] = v22;
            *((_QWORD *)v21 + 1) = 0LL;
            --NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v21 + 40));
          if ( *((_DWORD *)a1 + 4) != 1 )
            ExFreePoolWithTag(v21, 0);
        }
      }
      if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + a1[3] + 16) )
        LODWORD(v10) = v10 - 1;
      if ( v13 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v13 + 1) + a1[3] + 16) )
        ++v13;
      if ( (unsigned int)v10 < v13 )
        NtfsCollapseRanges(a1, (unsigned int)v10, v13);
    }
    else
    {
      v18 = *(_QWORD *)(a1[3] + 16LL);
      if ( v18 )
        FsRtlTruncateBaseMcb((PBASE_MCB)(v18 + 40), v7);
      *(_QWORD *)(a1[3] + 8LL) = v7 - 1;
    }
    v24 = *((_DWORD *)a1 + 3);
    v25 = a1[3];
    while ( !*(_QWORD *)(32LL * (unsigned int)--v24 + v25 + 16) )
    {
      if ( !v24 )
      {
        *(_QWORD *)(v25 + 8) = -1LL;
        break;
      }
    }
    *((_DWORD *)a1 + 3) = v24 + 1;
    if ( !a5 )
      ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v11, v12);
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      return (PDEVICE_OBJECT *)WPP_SF_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 15LL,
                                 &WPP_98cefba7887adcb537fede5b669703fe_Traceguids,
                                 a1);
    }
  }
  return result;
}
