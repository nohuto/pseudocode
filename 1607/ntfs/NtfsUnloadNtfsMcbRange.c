/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C0005398
 * Callers:
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C000578C (NtfsMcbLookupArrayIndex.c)
 *     NtfsEnchainNewMcbs @ 0x1C0022410 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     NtfsCollapseRanges @ 0x1C003D52C (NtfsCollapseRanges.c)
 *     WPP_SF_qqxxl @ 0x1C003E05C (WPP_SF_qqxxl.c)
 */

PDEVICE_OBJECT *__fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, LONGLONG a2, LONGLONG a3, unsigned __int8 a4, char a5)
{
  LONGLONG v7; // rsi
  PDEVICE_OBJECT *result; // rax
  __int64 v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int i; // esi
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // r14
  void **v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rdx

  v7 = a2;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_qqxxl(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, *a1, a1, a2, a3, a4);
  }
  if ( !a5 )
    result = (PDEVICE_OBJECT *)ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  if ( v7 < 0 || a3 < v7 )
  {
    if ( !a5 )
      return (PDEVICE_OBJECT *)ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967291LL, 3933795LL);
      _InterlockedOr((volatile signed __int32 *)(*a1 + 184LL), 0x10000u);
      v7 = a2;
    }
    v10 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v7);
    v11 = NtfsMcbLookupArrayIndex(a1, a3);
    if ( *((_DWORD *)a1 + 2) == 1 )
    {
      if ( !(_DWORD)v10 && *((_DWORD *)a1 + 3) == 1 || a4 && v7 != *(_QWORD *)(32 * v10 + a1[3]) )
      {
        v12 = v7 & -(__int64)(a4 != 0);
        v13 = 32 * v10;
        v14 = a1[3];
        v15 = *(_QWORD *)(32 * v10 + v14 + 16);
        if ( v15 )
          FsRtlTruncateBaseMcb((PBASE_MCB)(v15 + 40), v12 - *(_QWORD *)(v13 + v14));
        *(_QWORD *)(v13 + a1[3] + 8) = v12 - 1;
        LODWORD(v10) = v10 + 1;
      }
      for ( i = v10; i <= v11; ++i )
      {
        v17 = 32LL * i;
        v18 = a1[3];
        v19 = *(char **)(v17 + v18 + 16);
        *(_QWORD *)(v17 + v18 + 16) = 0LL;
        if ( v19 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          v20 = (void **)*((_QWORD *)v19 + 1);
          if ( v20 )
          {
            v21 = *(_QWORD **)v19;
            if ( *(char **)(*(_QWORD *)v19 + 8LL) != v19 || *v20 != v19 )
              __fastfail(3u);
            *v20 = v21;
            v21[1] = v20;
            *((_QWORD *)v19 + 1) = 0LL;
            --NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v19 + 40));
          if ( *((_DWORD *)a1 + 4) != 1 )
            ExFreePoolWithTag(v19, 0);
        }
      }
      if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + a1[3] + 16) )
        LODWORD(v10) = v10 - 1;
      if ( v11 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v11 + 1) + a1[3] + 16) )
        ++v11;
      if ( (unsigned int)v10 < v11 )
        NtfsCollapseRanges(a1, (unsigned int)v10, v11);
    }
    else
    {
      v22 = *(_QWORD *)(a1[3] + 16LL);
      if ( v22 )
        FsRtlTruncateBaseMcb((PBASE_MCB)(v22 + 40), v7);
      *(_QWORD *)(a1[3] + 8LL) = v7 - 1;
    }
    v23 = *((_DWORD *)a1 + 3);
    v24 = a1[3];
    while ( !*(_QWORD *)(32LL * (unsigned int)--v23 + v24 + 16) )
    {
      if ( !v23 )
      {
        *(_QWORD *)(v24 + 8) = -1LL;
        break;
      }
    }
    *((_DWORD *)a1 + 3) = v23 + 1;
    if ( !a5 )
      ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      return (PDEVICE_OBJECT *)WPP_SF_q(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 15LL,
                                 &WPP_63ede426537f389b855e73624dee5517_Traceguids,
                                 a1);
    }
  }
  return result;
}
