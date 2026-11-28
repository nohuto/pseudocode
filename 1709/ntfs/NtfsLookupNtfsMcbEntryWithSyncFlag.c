/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsPrefetchIndex @ 0x1C0026BDC (NtfsPrefetchIndex.c)
 *     NtfsPagingFileIo @ 0x1C002AD98 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A1730 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsGetNextHoleToFill @ 0x1C010A91C (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C010AB00 (NtfsCountClustersToFill.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsIsRangeAllocated @ 0x1C0149744 (NtfsIsRangeAllocated.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C015C200 (NtfsQueryRetrievalPointers.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 *     RedoPass @ 0x1C01E2494 (RedoPass.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0015EF8 (NtfsEnchainNewMcbs.c)
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        __int64 a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index)
{
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v13; // r10d
  __int64 v14; // r15
  unsigned int v15; // esi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdi
  _QWORD *v20; // rax
  PLONGLONG v21; // r12
  PULONG v22; // r13
  __int64 *v23; // rax
  __int64 v24; // rbx
  __int64 *v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  PLONGLONG v30; // rbp
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v32; // [rsp+98h] [rbp+10h] BYREF
  PLONGLONG Lbn; // [rsp+A0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  v10 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_DWORD *)(a1 + 12) - 1;
  v14 = v10;
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = (v13 + v11) >> 1;
      v16 = 32LL * v15;
      v17 = *(_QWORD *)(v16 + v12);
      if ( v17 <= a2 || !v15 )
        break;
      v13 = v15 - 1;
    }
    if ( *(_QWORD *)(v16 + v12 + 8) >= a2 || v15 == *(_DWORD *)(a1 + 12) - 1 )
      break;
    v11 = v15 + 1;
  }
  v18 = 32LL * v15;
  v19 = *(_QWORD *)(v18 + v12 + 16);
  if ( v19 && (v20 = *(_QWORD **)(v19 + 32), a2 <= v20[1]) && a2 >= *v20 )
  {
    v21 = StartingLbn;
    v22 = Index;
    if ( !FsRtlLookupBaseMcbEntry(
            (PBASE_MCB)(v19 + 40),
            a2 - v17,
            Lbn,
            SectorCountFromLbn,
            StartingLbn,
            SectorCountFromStartingLbn,
            Index) )
    {
      if ( Lbn )
        *Lbn = -1LL;
      if ( SectorCountFromLbn )
        *SectorCountFromLbn = *(_QWORD *)(v18 + *(_QWORD *)(a1 + 24) + 8) - a2 + 1;
      if ( v21 )
        *v21 = -1LL;
      if ( v22 )
        *v22 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v19 + 40));
      v30 = SectorCountFromStartingLbn;
      if ( SectorCountFromStartingLbn )
      {
        *SectorCountFromStartingLbn = *(_QWORD *)(v18 + *(_QWORD *)(a1 + 24) + 8)
                                    - *(_QWORD *)(v18 + *(_QWORD *)(a1 + 24))
                                    + 1LL;
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v19 + 40)) )
        {
          FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v19 + 40), &Vbn, &v32);
          *v30 += -1 - Vbn;
        }
      }
    }
    v23 = a7;
    if ( a7 )
    {
      *a7 = v19;
      if ( !v15 )
        *v23 = 1LL;
    }
    if ( *(_QWORD *)(v19 + 8) )
    {
      v24 = MEMORY[0xFFFFF78000000320];
      if ( KeQueryTimeIncrement() * (v24 - *(_QWORD *)(v19 + 16)) >= 30000000 )
      {
        if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          NtfsEnchainNewMcbs();
          v27 = *(_QWORD **)(v19 + 8);
          if ( v27 )
          {
            v28 = *(_QWORD *)v19;
            if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v27 != v19 )
              __fastfail(3u);
            --NtfsMcbCurrentLevel;
            *v27 = v28;
            *(_QWORD *)(v28 + 8) = v27;
            *(_QWORD *)(v19 + 8) = 0LL;
          }
          if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            *(_QWORD *)(v19 + 8) = 0LL;
          }
          else
          {
            *(_QWORD *)(v19 + 16) = MEMORY[0xFFFFF78000000320];
            v29 = (__int64 *)qword_1C0083BA8;
            if ( *(PVOID **)qword_1C0083BA8 != &NtfsMcbLruQueue )
              __fastfail(3u);
            ++NtfsMcbCurrentLevel;
            *(_QWORD *)v19 = &NtfsMcbLruQueue;
            *(_QWORD *)(v19 + 8) = v29;
            *v29 = v19;
            qword_1C0083BA8 = v19;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
      }
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 1;
  }
  else
  {
    v26 = a7;
    if ( a7 )
    {
      *a7 = v19;
      if ( !v15 )
        *v26 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 0;
  }
}
