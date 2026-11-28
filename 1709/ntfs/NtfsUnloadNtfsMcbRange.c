/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C0016A74
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0015EF8 (NtfsEnchainNewMcbs.c)
 *     NtfsMcbLookupArrayIndex @ 0x1C0016A2C (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsCollapseRanges @ 0x1C0044B3C (NtfsCollapseRanges.c)
 *     WPP_SF_qqxxl @ 0x1C00456C8 (WPP_SF_qqxxl.c)
 */

PDEVICE_OBJECT *__fastcall NtfsUnloadNtfsMcbRange(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  __int64 v7; // rsi
  PDEVICE_OBJECT *result; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  unsigned int v12; // r15d
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int i; // esi
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // r14
  void **v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // rdx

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
      return (PDEVICE_OBJECT *)ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, a3);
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
    v10 = (unsigned int)NtfsMcbLookupArrayIndex((__int64)a1, v7);
    v12 = NtfsMcbLookupArrayIndex((__int64)a1, a3);
    if ( *((_DWORD *)a1 + 2) == 1 )
    {
      if ( !(_DWORD)v10 && *((_DWORD *)a1 + 3) == 1 || a4 && v7 != *(_QWORD *)(32 * v10 + a1[3]) )
      {
        v13 = v7 & -(__int64)(a4 != 0);
        v14 = 32 * v10;
        v15 = a1[3];
        v16 = *(_QWORD *)(32 * v10 + v15 + 16);
        if ( v16 )
          FsRtlTruncateBaseMcb((PBASE_MCB)(v16 + 40), v13 - *(_QWORD *)(v14 + v15));
        *(_QWORD *)(v14 + a1[3] + 8) = v13 - 1;
        LODWORD(v10) = v10 + 1;
      }
      for ( i = v10; i <= v12; ++i )
      {
        v18 = 32LL * i;
        v19 = a1[3];
        v20 = *(char **)(v18 + v19 + 16);
        *(_QWORD *)(v18 + v19 + 16) = 0LL;
        if ( v20 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          v21 = (void **)*((_QWORD *)v20 + 1);
          if ( v21 )
          {
            v22 = *(_QWORD **)v20;
            if ( *(char **)(*(_QWORD *)v20 + 8LL) != v20 || *v21 != v20 )
              __fastfail(3u);
            *v21 = v22;
            v22[1] = v21;
            *((_QWORD *)v20 + 1) = 0LL;
            --NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v20 + 40));
          if ( *((_DWORD *)a1 + 4) != 1 )
            ExFreePoolWithTag(v20, 0);
        }
      }
      if ( (_DWORD)v10 && !*(_QWORD *)(32LL * (unsigned int)(v10 - 1) + a1[3] + 16) )
        LODWORD(v10) = v10 - 1;
      if ( v12 != *((_DWORD *)a1 + 3) - 1 && !*(_QWORD *)(32LL * (v12 + 1) + a1[3] + 16) )
        ++v12;
      if ( (unsigned int)v10 < v12 )
        NtfsCollapseRanges(a1, (unsigned int)v10, v12);
    }
    else
    {
      v23 = *(_QWORD *)(a1[3] + 16LL);
      if ( v23 )
        FsRtlTruncateBaseMcb((PBASE_MCB)(v23 + 40), v7);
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
      ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v11);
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
