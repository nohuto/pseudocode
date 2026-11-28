/*
 * XREFs of NtfsAddToWorkqueInternal @ 0x1C00208C4
 * Callers:
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsAddToWorkque @ 0x1C0050B10 (NtfsAddToWorkque.c)
 *     NtfsOplockComplete @ 0x1C020E050 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0007D08 (NtfsSetCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 */

void __fastcall NtfsAddToWorkqueInternal(__int64 a1, _IRP *a2, char a3, char a4)
{
  int v8; // r15d
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rbp
  KIRQL v13; // al
  int ActivityIdIrp; // eax
  __int64 v15; // rcx
  __int64 *v16; // r12
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 **v20; // rdx
  __int64 v21; // r9
  _OWORD *ActivityIdThread; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  KIRQL NewIrql; // [rsp+68h] [rbp+10h]

  v8 = 0;
  v9 = 0;
  if ( !a2 )
    goto LABEL_33;
  if ( IoGetIoPriorityHint(a2) < IoPriorityNormal )
  {
    *(_DWORD *)(a1 + 4) |= 1u;
    v9 = 1;
  }
  v10 = *((_QWORD *)a2 + 23);
  if ( !*(_QWORD *)(v10 + 48) )
  {
LABEL_33:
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
      v15 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v15 = a1 + 88;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( !ActivityIdThread )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        goto LABEL_19;
      }
      v15 = a1 + 88;
      *(_OWORD *)(a1 + 88) = *ActivityIdThread;
    }
    *(_QWORD *)(a1 + 80) = v15;
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(Timeout) = 0;
      Template_pq(v15, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, Timeout);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 112), CriticalWorkQueue);
    return;
  }
  v11 = *(_QWORD *)(v10 + 40);
  if ( !a4 )
  {
    *(_DWORD *)(a1 + 4) |= 0x4000000u;
    goto LABEL_14;
  }
  v12 = v9 != 0 ? 5376LL : 5328LL;
  if ( *(_DWORD *)(v11 + v12 + 336) >= (unsigned int)dword_1C007F5B8
    && a3
    && (*(_DWORD *)(a1 + 4) & 8) == 0
    && KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject((PVOID)(v12 + v11 + 344), Executive, 0, 0, 0LL);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 5760));
  NewIrql = v13;
  if ( *(_DWORD *)(v11 + 5656) < (unsigned int)dword_1C007F5A8 && (!v9 || *(_DWORD *)(v11 + 5660) < 3u) )
  {
    if ( *(_DWORD *)(v11 + v12 + 336) < (unsigned int)dword_1C007F5B8 )
    {
      KeSetEvent((PRKEVENT)(v12 + v11 + 344), 0, 0);
      v13 = NewIrql;
    }
    ++*(_DWORD *)(v11 + 5656);
    if ( v9 )
      ++*(_DWORD *)(v11 + 5660);
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5760), v13);
LABEL_14:
    if ( v11 )
      goto LABEL_15;
    goto LABEL_33;
  }
  if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelOverflowRequest, a1, 1) )
  {
    v16 = (__int64 *)(a1 + 112);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v17 = IoGetActivityIdIrp(a2, a1 + 88);
    v18 = 0LL;
    if ( v17 >= 0 )
      v18 = a1 + 88;
    *(_QWORD *)(a1 + 80) = v18;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(Timeout) = 0;
      Template_pq(v18, &WORKITEM_QUEUE, v18, a1, Timeout);
    }
    v19 = v12 + v11 + 368;
    v20 = *(__int64 ***)(v19 + 8);
    if ( *v20 != (__int64 *)v19 )
      __fastfail(3u);
    *v16 = v19;
    *(_QWORD *)(a1 + 120) = v20;
    *v20 = v16;
    *(_QWORD *)(v19 + 8) = v16;
    ++*(_DWORD *)(v11 + v12 + 336);
  }
  else
  {
    v8 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2425777LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 5760), NewIrql);
  if ( v8 )
  {
    if ( *(_DWORD *)(v11 + v12 + 336) < (unsigned int)dword_1C007F5B8 )
      KeSetEvent((PRKEVENT)(v12 + v11 + 344), 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 2425788LL);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v21, v8 >= 0);
  }
}
