/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C001E86C
 * Callers:
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C004CDB0 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C01EC6E0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetCancelRoutine @ 0x1C0015848 (NtfsSetCancelRoutine.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  int v4; // edi
  char v6; // r13
  int v9; // r14d
  char v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbp
  KIRQL v14; // al
  int ActivityIdIrp; // eax
  __int64 v16; // rcx
  _QWORD *v17; // r12
  int v18; // eax
  __int64 v19; // rcx
  _QWORD *v20; // rcx
  __int64 v21; // r9
  _OWORD *ActivityIdThread; // rax
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = 0;
  v6 = a3;
  v9 = 0;
  v10 = 0;
  if ( !a2 )
    goto LABEL_36;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v10 = 1;
  }
  v11 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v11 + 48) )
  {
LABEL_36:
    if ( v6 )
    {
      KeWaitForSingleObject(&NtfsGlobalPostThrottle, Executive, 0, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x400000u;
    }
LABEL_17:
    memset((void *)(a1 + 112), 0, 0x20uLL);
    *(_QWORD *)(a1 + 136) = a1;
    *(_QWORD *)(a1 + 128) = NtfsFspDispatch;
    *(_QWORD *)(a1 + 112) = 0LL;
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, a1 + 88);
      v16 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v16 = a1 + 88;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        goto LABEL_21;
      }
      v16 = a1 + 88;
      *(_OWORD *)(a1 + 88) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 80) = v16;
LABEL_21:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v16, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 0);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 112), CriticalWorkQueue);
    return;
  }
  v12 = *(_QWORD *)(v11 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_16;
  }
  v13 = v12 + 5656;
  if ( !v10 )
    v13 = v12 + 5608;
  if ( *(_DWORD *)v13 >= (unsigned int)dword_1C0074318
    && v6
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v13 + 8), Executive, 0, 0, 0LL);
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5704));
  NewIrql = v14;
  if ( *(_DWORD *)(v12 + 5600) < (unsigned int)dword_1C0074308 && (!v10 || !*(_DWORD *)(v12 + 5604)) )
  {
    if ( *(_DWORD *)v13 < (unsigned int)dword_1C0074318 )
    {
      KeSetEvent((PRKEVENT)(v13 + 8), 0, 0);
      v14 = NewIrql;
    }
    ++*(_DWORD *)(v12 + 5600);
    if ( v10 )
      ++*(_DWORD *)(v12 + 5604);
    KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5704), v14);
    v6 = a3;
LABEL_16:
    if ( v12 )
      goto LABEL_17;
    goto LABEL_36;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v17 = (_QWORD *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v18 = IoGetActivityIdIrp(a2, a1 + 88);
    v19 = 0LL;
    if ( v18 >= 0 )
      v19 = a1 + 88;
    *(_QWORD *)(a1 + 80) = v19;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v19, &WORKITEM_QUEUE, v19, a1, 0);
    v20 = *(_QWORD **)(v13 + 40);
    *v17 = v13 + 32;
    *(_QWORD *)(a1 + 120) = v20;
    if ( *v20 != v13 + 32 )
      __fastfail(3u);
    *v20 = v17;
    *(_QWORD *)(v13 + 40) = v17;
    ++*(_DWORD *)v13;
  }
  else
  {
    v9 = -1073741536;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425777LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5704), NewIrql);
  if ( v9 )
  {
    if ( *(_DWORD *)v13 < (unsigned int)dword_1C0074318 )
      KeSetEvent((PRKEVENT)(v13 + 8), 0, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v9, 2425788LL);
    LOBYTE(v21) = 1;
    LOBYTE(v4) = v9 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v9, v21, v4);
  }
}
