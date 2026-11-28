/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C0025DE8
 * Callers:
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C0054080 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C021CDE0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0009848 (NtfsSetCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  int v8; // r14d
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rbp
  KIRQL v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  int ActivityIdIrp; // eax
  __int64 v17; // rcx
  __int64 *v18; // r12
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 **v22; // rdx
  __int64 v23; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_34;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v9 = 1;
  }
  v10 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v10 + 48) )
  {
LABEL_34:
    if ( a3 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_15:
    memset((void *)(a1 + 112), 0, 0x20uLL);
    *(_QWORD *)(a1 + 136) = a1;
    *(_QWORD *)(a1 + 128) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 112) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 88);
      v17 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v17 = a1 + 88;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15, v14);
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        goto LABEL_19;
      }
      v17 = a1 + 88;
      *(_OWORD *)(a1 + 88) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 80) = v17;
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v17, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 0);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 112), CriticalWorkQueue);
    return;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_14;
  }
  v12 = v9 != 0 ? 5312LL : 5264LL;
  if ( *(_DWORD *)(v11 + v12 + 336) >= (unsigned int)dword_1C00845E8
    && a3
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v12 + v11 + 344), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5696));
  NewIrql = v13;
  if ( *(_DWORD *)(v11 + 5592) < (unsigned int)dword_1C00845D8 && (!v9 || *(_DWORD *)(v11 + 5596) < 3u) )
  {
    if ( *(_DWORD *)(v11 + v12 + 336) < (unsigned int)dword_1C00845E8 )
    {
      KeSetEvent((PRKEVENT)(v12 + v11 + 344), 0, 0);
      v13 = NewIrql;
    }
    ++*(_DWORD *)(v11 + 5592);
    if ( v9 )
      ++*(_DWORD *)(v11 + 5596);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5696), v13);
LABEL_14:
    if ( v11 )
      goto LABEL_15;
    goto LABEL_34;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v18 = (__int64 *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v19 = IoGetActivityIdIrp(a2, a1 + 88);
    v20 = 0LL;
    if ( v19 >= 0 )
      v20 = a1 + 88;
    *(_QWORD *)(a1 + 80) = v20;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v20, &WORKITEM_QUEUE, v20, a1, 0);
    v21 = v12 + v11 + 368;
    v22 = *(__int64 ***)(v21 + 8);
    if ( *v22 != (__int64 *)v21 )
      __fastfail(3u);
    *v18 = v21;
    *(_QWORD *)(a1 + 120) = v22;
    *v22 = v18;
    *(_QWORD *)(v21 + 8) = v18;
    ++*(_DWORD *)(v11 + v12 + 336);
  }
  else
  {
    v8 = -1073741536;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425777LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5696), NewIrql);
  if ( v8 )
  {
    if ( *(_DWORD *)(v11 + v12 + 336) < (unsigned int)dword_1C00845E8 )
      KeSetEvent((PRKEVENT)(v12 + v11 + 344), 0, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 2425788LL);
    LOBYTE(v23) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v23, v8 >= 0);
  }
}
