/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C000FEA0
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01852DC (NtfsAddBadCluster.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     OpenAttributesForRestart @ 0x1C01B4494 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsInsertNewRange @ 0x1C0020D50 (NtfsInsertNewRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     WPP_SF_qqxxx @ 0x1C003ECE0 (WPP_SF_qqxxx.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(_QWORD *a1, __int64 a2, LONGLONG a3, unsigned __int64 a4, char a5, char a6)
{
  unsigned __int64 v6; // r15
  BOOLEAN v9; // di
  __int64 v10; // rbx
  LONGLONG v11; // r10
  unsigned __int64 v12; // r13
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  signed __int64 v17; // rcx
  __int64 v18; // r11
  unsigned __int64 v19; // rsi
  NTSTATUS v20; // eax
  char *PoolWithTag; // rsi
  PVOID **v22; // rax
  unsigned int v23; // edx
  __int128 *ActivityIdThread; // rax
  __int64 v25; // rcx
  __int128 *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  char v31; // cl
  unsigned int v33; // [rsp+44h] [rbp-84h]
  char *v34; // [rsp+48h] [rbp-80h]
  PVOID P; // [rsp+50h] [rbp-78h]
  __int64 v36; // [rsp+58h] [rbp-70h]
  LONGLONG v37; // [rsp+60h] [rbp-68h]
  __int64 v38; // [rsp+68h] [rbp-60h]
  char *v39; // [rsp+70h] [rbp-58h]
  __int64 v40; // [rsp+80h] [rbp-48h]
  unsigned __int64 i; // [rsp+88h] [rbp-40h]
  __int64 v42; // [rsp+90h] [rbp-38h]
  LONGLONG v43; // [rsp+E0h] [rbp+18h]

  v43 = a3;
  v6 = a4;
  P = 0LL;
  v40 = 0LL;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0LL, a3, *a1, a1, a2, a3, a4);
    a3 = v43;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
    a3 = v43;
  }
  v10 = a2;
  v42 = a2;
  v11 = a3;
  v37 = a3;
  v12 = v6;
  for ( i = v6; ; i = v12 )
  {
    if ( v10 >= (__int64)(a2 + v6) )
      goto LABEL_19;
    a3 = 0LL;
    v13 = *((_DWORD *)a1 + 3) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        a4 = (unsigned int)(v13 + a3) >> 1;
        v33 = (unsigned int)(v13 + a3) >> 1;
        v14 = a1[3];
        if ( *(_QWORD *)(32 * a4 + v14) <= v10 || !(_DWORD)a4 )
          break;
        v13 = a4 - 1;
      }
      if ( *(_QWORD *)(32 * a4 + v14 + 8) >= v10 || (_DWORD)a4 == *((_DWORD *)a1 + 3) - 1 )
        break;
      a3 = (unsigned int)(a4 + 1);
    }
    v15 = 32LL * (unsigned int)a4;
    v36 = v15;
    v16 = a1[3];
    v34 = *(char **)(v16 + v15 + 16);
    v38 = *(_QWORD *)(v16 + v15);
    if ( !v34 )
    {
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        PoolWithTag = (char *)(v16 + 32);
        v34 = (char *)(v16 + 32);
        v39 = (char *)(v16 + 32);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)*((_DWORD *)a1 + 2), 0x40uLL, 0x4D66744Eu);
        v34 = PoolWithTag;
        v39 = PoolWithTag;
        P = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_66;
        v15 = v36;
      }
      *((_QWORD *)PoolWithTag + 3) = a1;
      *((_QWORD *)PoolWithTag + 4) = v15 + a1[3];
      v9 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 40), *((POOL_TYPE *)a1 + 2), 0);
      if ( !v9 )
        goto LABEL_66;
      if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
      {
        if ( *((_DWORD *)a1 + 2) != 1 || (*(_DWORD *)(*a1 + 496LL) & 0x400000) != 0 )
        {
          *((_QWORD *)PoolWithTag + 1) = 0LL;
          v23 = NtfsMcbCurrentLevel;
        }
        else
        {
          PoolWithTag = v39;
          v34 = v39;
          *((_QWORD *)v39 + 2) = MEMORY[0xFFFFF78000000320];
          v22 = (PVOID **)qword_1C00738C8;
          *(_QWORD *)v39 = &NtfsMcbLruQueue;
          *((_QWORD *)v39 + 1) = v22;
          if ( *v22 != &NtfsMcbLruQueue )
            __fastfail(3u);
          *v22 = (PVOID *)v39;
          qword_1C00738C8 = (__int64)v39;
          v23 = ++NtfsMcbCurrentLevel;
          v10 = v42;
          v12 = i;
        }
        *(_QWORD *)(a1[3] + v36 + 16) = PoolWithTag;
        P = 0LL;
        if ( v23 > NtfsMcbHighWaterMark && !NtfsMcbCleanupInProgress && !NtfsMcbCleanupDelayed )
        {
          NtfsMcbCleanupInProgress = 1;
          NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
          NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
          NtfsMcbWorkItem.List.Flink = 0LL;
          ActivityIdThread = (__int128 *)IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            xmmword_1C0073908 = *ActivityIdThread;
            v26 = &xmmword_1C0073908;
            NtfsMcbWorkItemActivityId = (__int64)&xmmword_1C0073908;
          }
          else
          {
            v26 = 0LL;
            NtfsMcbWorkItemActivityId = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
            Template_pq(v25, &WORKITEM_QUEUE, v26, &NtfsMcbWorkItem, 6);
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
        v15 = v36;
      }
      else
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)PoolWithTag);
        v15 = v36;
        *(_QWORD *)(a1[3] + v36 + 16) = PoolWithTag;
        P = 0LL;
      }
      a4 = v33;
      v11 = v37;
    }
    if ( v43 == -1 )
    {
LABEL_19:
      v9 = 1;
      goto LABEL_66;
    }
    v17 = v12 + v10 - 1;
    v18 = a1[3];
    if ( v17 > *(_QWORD *)(v18 + v15 + 8) && (_DWORD)a4 + 1 == *((_DWORD *)a1 + 3) )
    {
      v40 = *(_QWORD *)(v18 + v15 + 8);
      *(_QWORD *)(v18 + v15 + 8) = v17;
    }
    else
    {
      v17 = *(_QWORD *)(v18 + v15 + 8);
    }
    v19 = v17 - v10 + 1;
    if ( v19 > v12 )
      v19 = v12;
    if ( v17 - v38 < 0xFFFFFFFFLL )
      break;
    v27 = *(_QWORD *)(*a1 + 480LL);
    if ( v27 )
    {
      v28 = *(_QWORD *)(v15 + a1[3]);
      if ( v28 < *(_QWORD *)(v27 + 64) )
        *(_QWORD *)(v27 + 64) = v28;
      v29 = *(_QWORD *)(*a1 + 480LL);
      v30 = *(_QWORD *)(a1[3] + v15 + 8);
      if ( v30 > *(_QWORD *)(v29 + 72) )
        *(_QWORD *)(v29 + 72) = v30;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v34 + 40)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v40 + 1, v33, 0LL) )
        goto LABEL_66;
    }
    else if ( v10 == v38 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v38 + 0xFFFFFFFFLL, v33, 0LL) )
        goto LABEL_66;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v10, v33, 0LL) )
    {
      goto LABEL_66;
    }
    v19 = 0LL;
LABEL_18:
    v10 += v19;
    v42 = v10;
    v11 = v19 + v37;
    v37 += v19;
    v12 -= v19;
  }
  v20 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v34 + 40), v10 - v38, v11, v19);
  if ( v20 >= 0 )
    goto LABEL_18;
  v31 = a6;
  if ( v20 != -1073741670 )
    v31 = 0;
  a6 = v31;
  v9 = 0;
LABEL_66:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, a3, a4);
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
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_98cefba7887adcb537fede5b669703fe_Traceguids, a1, v9);
  }
  return v9;
}
