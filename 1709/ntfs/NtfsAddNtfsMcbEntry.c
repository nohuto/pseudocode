/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C0015010
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01ADF70 (NtfsAddBadCluster.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1C01E1910 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C00285EC (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qqxxx @ 0x1C004574C (WPP_SF_qqxxx.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  _QWORD *v8; // rsi
  BOOLEAN v9; // di
  __int64 v10; // rbx
  unsigned __int64 v11; // r12
  unsigned int v12; // ecx
  int v13; // r9d
  unsigned int v14; // edx
  unsigned int v15; // r13d
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r11
  __int64 v19; // r9
  char *PoolWithTag; // r13
  signed __int64 v21; // rcx
  __int64 v22; // r10
  unsigned __int64 v23; // rsi
  NTSTATUS v24; // eax
  char **v25; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v27; // rcx
  __int128 *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  char v33; // cl
  unsigned int v35; // [rsp+44h] [rbp-84h]
  PVOID P; // [rsp+48h] [rbp-80h]
  __int64 v37; // [rsp+50h] [rbp-78h]
  __int64 v38; // [rsp+58h] [rbp-70h]
  LONGLONG v39; // [rsp+60h] [rbp-68h]
  char *v40; // [rsp+70h] [rbp-58h]
  __int64 v41; // [rsp+78h] [rbp-50h]
  __int64 v42; // [rsp+80h] [rbp-48h]
  unsigned __int64 v43; // [rsp+88h] [rbp-40h]
  __int64 v44; // [rsp+90h] [rbp-38h]
  LONGLONG v46; // [rsp+E0h] [rbp+18h]

  v46 = a3;
  v8 = a1;
  P = 0LL;
  v41 = 0LL;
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
    ExAcquireAutoExpandPushLockExclusive(v8 + 4, 0LL);
    a3 = v46;
  }
  v10 = a2;
  v42 = a2;
  v39 = a3;
  v11 = a4;
  v43 = a4;
  while ( 1 )
  {
    if ( v10 >= (__int64)(a2 + a4) )
      goto LABEL_19;
    v12 = 0;
    v13 = *((_DWORD *)v8 + 3);
    v14 = v13 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = (v14 + v12) >> 1;
        v35 = v15;
        v16 = v8[3];
        v17 = 32LL * v15;
        v18 = *(_QWORD *)(v17 + v16);
        v38 = v18;
        if ( v18 <= v10 || !v15 )
          break;
        v14 = v15 - 1;
      }
      if ( *(_QWORD *)(v17 + v16 + 8) >= v10 || v15 == v13 - 1 )
        break;
      v12 = v15 + 1;
    }
    v19 = 32LL * v15;
    v37 = v19;
    PoolWithTag = *(char **)(v19 + v16 + 16);
    v44 = *(_QWORD *)(v17 + v16);
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)v8 + 4) == 1 )
      {
        PoolWithTag = (char *)(v16 + 32);
        v40 = (char *)(v16 + 32);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)v8 + 2), 0x40uLL, 0x4D66744Eu);
        v40 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_66;
        v19 = v37;
      }
      *((_QWORD *)PoolWithTag + 3) = v8;
      *((_QWORD *)PoolWithTag + 4) = v19 + v8[3];
      v9 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *((POOL_TYPE *)v8 + 2), 0);
      if ( !v9 )
        goto LABEL_66;
      if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        if ( *((_DWORD *)v8 + 2) != 1 || (*(_DWORD *)(*v8 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)PoolWithTag + 1) = 0LL;
        }
        else
        {
          PoolWithTag = v40;
          *((_QWORD *)v40 + 2) = MEMORY[0xFFFFF78000000320];
          v25 = (char **)qword_1C0083BA8;
          if ( *(PVOID **)qword_1C0083BA8 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *(_QWORD *)v40 = &NtfsMcbLruQueue;
          *((_QWORD *)v40 + 1) = v25;
          *v25 = v40;
          qword_1C0083BA8 = (__int64)v40;
          ++NtfsMcbCurrentLevel;
          v10 = v42;
          v11 = v43;
          v38 = v44;
        }
        *(_QWORD *)(v37 + v8[3] + 16) = PoolWithTag;
        P = 0LL;
        if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
          && !NtfsMcbCleanupInProgress
          && !NtfsMcbCleanupDelayed )
        {
          NtfsMcbCleanupInProgress = 1;
          NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
          NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
          NtfsMcbWorkItem.List.Flink = 0LL;
          ActivityIdThread = (__int128 *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            xmmword_1C0083BE8 = *ActivityIdThread;
            v28 = &xmmword_1C0083BE8;
          }
          else
          {
            v28 = 0LL;
          }
          NtfsMcbWorkItemActivityId = (__int64)v28;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
            McTemplateK0pq(v27, &WORKITEM_QUEUE, v28, &NtfsMcbWorkItem, 6);
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
        v19 = v37;
      }
      else
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)PoolWithTag);
        v19 = v37;
        *(_QWORD *)(v37 + v8[3] + 16) = PoolWithTag;
        P = 0LL;
      }
      v18 = v38;
      a3 = v39;
    }
    if ( v46 == -1 )
    {
LABEL_19:
      v9 = 1;
      goto LABEL_66;
    }
    v21 = v11 + v10 - 1;
    v22 = v8[3];
    if ( v21 > *(_QWORD *)(v19 + v22 + 8) && v35 + 1 == *((_DWORD *)v8 + 3) )
    {
      v41 = *(_QWORD *)(v19 + v22 + 8);
      *(_QWORD *)(v19 + v22 + 8) = v21;
    }
    else
    {
      v21 = *(_QWORD *)(v19 + v22 + 8);
    }
    v23 = v21 - v10 + 1;
    if ( v23 > v11 )
      v23 = v11;
    if ( v21 - v18 < 0xFFFFFFFFLL )
      break;
    v8 = a1;
    v29 = *(_QWORD *)(*a1 + 480LL);
    if ( v29 )
    {
      v30 = *(_QWORD *)(v19 + a1[3]);
      if ( v30 < *(_QWORD *)(v29 + 64) )
        *(_QWORD *)(v29 + 64) = v30;
      v31 = *(_QWORD *)(*a1 + 480LL);
      v32 = *(_QWORD *)(v19 + a1[3] + 8);
      if ( v32 > *(_QWORD *)(v31 + 72) )
        *(_QWORD *)(v31 + 72) = v32;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(PoolWithTag + 40)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v41 + 1, v35, 0LL) )
        goto LABEL_66;
    }
    else if ( v10 == v38 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v38 + 0xFFFFFFFFLL, v35, 0LL) )
        goto LABEL_66;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v10, v35, 0LL) )
    {
      goto LABEL_66;
    }
    v23 = 0LL;
LABEL_18:
    v10 += v23;
    v42 = v10;
    a3 = v23 + v39;
    v39 += v23;
    v11 -= v23;
    v43 = v11;
    v8 = a1;
  }
  v24 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(PoolWithTag + 40), v10 - v18, a3, v23);
  if ( v24 >= 0 )
    goto LABEL_18;
  v33 = a6;
  if ( v24 != -1073741670 )
    v33 = 0;
  a6 = v33;
  v9 = 0;
  v8 = a1;
LABEL_66:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(v8 + 4, 0LL, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( !v9 && a6 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933698LL);
    ExRaiseStatus(-1073741670);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_63ede426537f389b855e73624dee5517_Traceguids, v8, v9);
  }
  return v9;
}
