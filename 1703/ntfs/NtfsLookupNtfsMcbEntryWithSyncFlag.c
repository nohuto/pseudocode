/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50
 * Callers:
 *     NtfsPrefetchIndex @ 0x1C0007A44 (NtfsPrefetchIndex.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A003C (NtfsDeleteAllocationForward.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A11E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00D1290 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00D1620 (NtfsBuildMappingPairs.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D192C (NtfsGetRetrievalPointers.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsGetNextHoleToFill @ 0x1C00D5404 (NtfsGetNextHoleToFill.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 *     NtfsCountClustersToFill @ 0x1C0110164 (NtfsCountClustersToFill.c)
 *     NtfsIsRangeAllocated @ 0x1C0116124 (NtfsIsRangeAllocated.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsMergeFileRecords2 @ 0x1C011919C (NtfsMergeFileRecords2.c)
 *     NtfsOffloadRead @ 0x1C013AAFC (NtfsOffloadRead.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014178C (NtfsQueryRetrievalPointers.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1C01B82AC (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01BE300 (NtfsScrubDataInternal.c)
 *     RedoPass @ 0x1C01D06A8 (RedoPass.c)
 * Callees:
 *     <none>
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
  unsigned int v11; // r11d
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r15
  unsigned int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rdi
  _QWORD *v19; // rax
  PULONG v20; // r12
  PLONGLONG v21; // r13
  __int64 *v22; // rax
  __int64 v23; // rbx
  __int64 *v25; // rax
  PSLIST_ENTRY i; // rdx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rax
  PLONGLONG v30; // rbp
  _DWORD *v31; // rcx
  PSLIST_ENTRY *v32; // rax
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v34; // [rsp+98h] [rbp+10h] BYREF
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
      if ( *(_QWORD *)(v16 + v12) <= a2 || !v15 )
        break;
      v13 = v15 - 1;
    }
    if ( *(_QWORD *)(v16 + v12 + 8) >= a2 || v15 == *(_DWORD *)(a1 + 12) - 1 )
      break;
    v11 = v15 + 1;
  }
  v17 = 32LL * v15;
  v18 = *(_QWORD *)(v17 + v12 + 16);
  if ( v18 && (v19 = *(_QWORD **)(v18 + 32), a2 <= v19[1]) && a2 >= *v19 )
  {
    v20 = Index;
    v21 = StartingLbn;
    if ( !FsRtlLookupBaseMcbEntry(
            (PBASE_MCB)(v18 + 40),
            a2 - *(_QWORD *)(v17 + v12),
            Lbn,
            SectorCountFromLbn,
            StartingLbn,
            SectorCountFromStartingLbn,
            Index) )
    {
      if ( Lbn )
        *Lbn = -1LL;
      if ( SectorCountFromLbn )
        *SectorCountFromLbn = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v17 + 8) - a2 + 1;
      if ( v21 )
        *v21 = -1LL;
      if ( v20 )
        *v20 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 40));
      v30 = SectorCountFromStartingLbn;
      if ( SectorCountFromStartingLbn )
      {
        *SectorCountFromStartingLbn = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v15 + 8)
                                    - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v15)
                                    + 1LL;
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 40)) )
        {
          FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v18 + 40), &Vbn, &v34);
          *v30 += -1 - Vbn;
        }
      }
    }
    v22 = a7;
    if ( a7 )
    {
      *a7 = v18;
      if ( !v15 )
        *v22 = 1LL;
    }
    if ( *(_QWORD *)(v18 + 8) )
    {
      v23 = MEMORY[0xFFFFF78000000320];
      if ( KeQueryTimeIncrement() * (v23 - *(_QWORD *)(v18 + 16)) >= 30000000 )
      {
        if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
                i;
                i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
          {
            v31 = (_DWORD *)*((_QWORD *)&i[1].Next + 1);
            if ( v31[2] != 1 || (*(_DWORD *)(*(_QWORD *)v31 + 496LL) & 0x400000) != 0 )
            {
              *((_QWORD *)&i->Next + 1) = 0LL;
            }
            else
            {
              i[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
              v32 = (PSLIST_ENTRY *)qword_1C007EB48;
              if ( *(PVOID **)qword_1C007EB48 != &NtfsMcbLruQueue )
                __fastfail(3u);
              ++NtfsMcbCurrentLevel;
              i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
              *((_QWORD *)&i->Next + 1) = v32;
              *v32 = i;
              qword_1C007EB48 = (__int64)i;
            }
          }
          v27 = *(_QWORD **)(v18 + 8);
          if ( v27 )
          {
            v28 = *(_QWORD *)v18;
            if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v27 != v18 )
              __fastfail(3u);
            --NtfsMcbCurrentLevel;
            *v27 = v28;
            *(_QWORD *)(v28 + 8) = v27;
            *(_QWORD *)(v18 + 8) = 0LL;
          }
          if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            *(_QWORD *)(v18 + 8) = 0LL;
          }
          else
          {
            *(_QWORD *)(v18 + 16) = MEMORY[0xFFFFF78000000320];
            v29 = (__int64 *)qword_1C007EB48;
            if ( *(PVOID **)qword_1C007EB48 != &NtfsMcbLruQueue )
              __fastfail(3u);
            ++NtfsMcbCurrentLevel;
            *(_QWORD *)v18 = &NtfsMcbLruQueue;
            *(_QWORD *)(v18 + 8) = v29;
            *v29 = v18;
            qword_1C007EB48 = v18;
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
    v25 = a7;
    if ( a7 )
    {
      *a7 = v18;
      if ( !v15 )
        *v25 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 0;
  }
}
