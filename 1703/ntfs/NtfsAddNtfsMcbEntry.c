/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C0011480
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C019A884 (NtfsAddBadCluster.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1C01CFA60 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0021A78 (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qqxxx @ 0x1C00411D8 (WPP_SF_qqxxx.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  BOOLEAN v9; // di
  __int64 v10; // rbx
  LONGLONG v11; // r10
  unsigned __int64 v12; // r8
  unsigned int v13; // r9d
  int v14; // edx
  unsigned int v15; // r11d
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  char *PoolWithTag; // r13
  signed __int64 v21; // rcx
  __int64 v22; // r9
  unsigned __int64 v23; // rsi
  NTSTATUS v24; // eax
  char **v25; // rax
  unsigned int v26; // ecx
  __int128 *ActivityIdThread; // rax
  __int64 v28; // rcx
  __int128 *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // cl
  __int64 v36; // [rsp+20h] [rbp-A8h]
  unsigned int v37; // [rsp+44h] [rbp-84h]
  PVOID P; // [rsp+48h] [rbp-80h]
  LONGLONG v39; // [rsp+50h] [rbp-78h]
  unsigned __int64 i; // [rsp+58h] [rbp-70h]
  char *v41; // [rsp+68h] [rbp-60h]
  __int64 v42; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+78h] [rbp-50h]
  __int64 v44; // [rsp+80h] [rbp-48h]
  __int64 v45; // [rsp+90h] [rbp-38h]
  LONGLONG v46; // [rsp+E0h] [rbp+18h]

  v46 = a3;
  P = 0LL;
  v43 = 0LL;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0LL, a3, *a1, a1, a2, a3, a4);
    a3 = v46;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
    a3 = v46;
  }
  v10 = a2;
  v44 = a2;
  v11 = a3;
  v39 = a3;
  v12 = a4;
  for ( i = a4; ; i -= v23 )
  {
    if ( v10 >= (__int64)(a2 + a4) )
      goto LABEL_19;
    v13 = 0;
    v14 = *((_DWORD *)a1 + 3) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + v13) >> 1;
        v37 = v15;
        v16 = 32LL * v15;
        v17 = a1[3];
        if ( *(_QWORD *)(v16 + v17) <= v10 || !v15 )
          break;
        v14 = v15 - 1;
      }
      if ( *(_QWORD *)(v16 + v17 + 8) >= v10 || v15 == *((_DWORD *)a1 + 3) - 1 )
        break;
      v13 = v15 + 1;
    }
    v18 = 32LL * v15;
    v45 = v18;
    v19 = a1[3];
    PoolWithTag = *(char **)(v19 + v18 + 16);
    v42 = *(_QWORD *)(v19 + v18);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v19 + 32);
        v41 = (char *)(v19 + 32);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)a1 + 2), 0x40uLL, 0x4D66744Eu);
        v41 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_66;
      }
      *((_QWORD *)PoolWithTag + 3) = a1;
      *((_QWORD *)PoolWithTag + 4) = v18 + a1[3];
      v9 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *((POOL_TYPE *)a1 + 2), 0);
      if ( !v9 )
        goto LABEL_66;
      if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        if ( *((_DWORD *)a1 + 2) != 1 || (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)PoolWithTag + 1) = 0LL;
          v26 = NtfsMcbCurrentLevel;
        }
        else
        {
          PoolWithTag = v41;
          *((_QWORD *)v41 + 2) = MEMORY[0xFFFFF78000000320];
          v25 = (char **)qword_1C007EB48;
          if ( *(PVOID **)qword_1C007EB48 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *(_QWORD *)v41 = &NtfsMcbLruQueue;
          *((_QWORD *)v41 + 1) = v25;
          *v25 = v41;
          qword_1C007EB48 = (__int64)v41;
          v26 = ++NtfsMcbCurrentLevel;
          v10 = v44;
        }
        *(_QWORD *)(a1[3] + v18 + 16) = PoolWithTag;
        P = 0LL;
        if ( v26 > NtfsMcbHighWaterMark && !NtfsMcbCleanupInProgress && !NtfsMcbCleanupDelayed )
        {
          NtfsMcbCleanupInProgress = 1;
          NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
          NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
          NtfsMcbWorkItem.List.Flink = 0LL;
          ActivityIdThread = (__int128 *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            xmmword_1C007EB88 = *ActivityIdThread;
            v29 = &xmmword_1C007EB88;
          }
          else
          {
            v29 = 0LL;
          }
          NtfsMcbWorkItemActivityId = (__int64)v29;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(v36) = 6;
            Template_pq(v28, &WORKITEM_QUEUE, v29, &NtfsMcbWorkItem, v36);
          }
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
      else
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)PoolWithTag);
        *(_QWORD *)(a1[3] + v18 + 16) = PoolWithTag;
        P = 0LL;
      }
      v15 = v37;
      v11 = v39;
      v12 = i;
    }
    if ( v46 == -1 )
    {
LABEL_19:
      v9 = 1;
      goto LABEL_66;
    }
    v21 = v12 + v10 - 1;
    v22 = a1[3];
    if ( v21 > *(_QWORD *)(v22 + v18 + 8) && v15 + 1 == *((_DWORD *)a1 + 3) )
    {
      v43 = *(_QWORD *)(v22 + v18 + 8);
      *(_QWORD *)(v22 + v18 + 8) = v21;
    }
    else
    {
      v21 = *(_QWORD *)(v22 + v18 + 8);
    }
    v23 = v21 - v10 + 1;
    if ( v23 > v12 )
      v23 = v12;
    if ( v21 - v42 < 0xFFFFFFFFLL )
      break;
    v30 = *(_QWORD *)(*a1 + 480LL);
    if ( v30 )
    {
      v31 = *(_QWORD *)(v45 + a1[3]);
      if ( v31 < *(_QWORD *)(v30 + 64) )
        *(_QWORD *)(v30 + 64) = v31;
      v32 = *(_QWORD *)(*a1 + 480LL);
      v33 = *(_QWORD *)(a1[3] + v45 + 8);
      if ( v33 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = v33;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 40)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v43 + 1, v37, 0LL) )
        goto LABEL_66;
    }
    else if ( v10 == v42 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v42 + 0xFFFFFFFFLL, v37, 0LL) )
        goto LABEL_66;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v10, v37, 0LL) )
    {
      goto LABEL_66;
    }
    v23 = 0LL;
LABEL_18:
    v10 += v23;
    v44 = v10;
    v11 = v23 + v39;
    v39 += v23;
    v12 = i - v23;
  }
  v24 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 40), v10 - v42, v11, v23);
  if ( v24 >= 0 )
    goto LABEL_18;
  v34 = a6;
  if ( v24 != -1073741670 )
    v34 = 0;
  a6 = v34;
  v9 = 0;
LABEL_66:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v12);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( !v9 && a6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933698LL);
    ExRaiseStatus(-1073741670);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_63ede426537f389b855e73624dee5517_Traceguids, a1, v9);
  }
  return v9;
}
