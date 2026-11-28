/*
 * XREFs of NtOfsWaitForNewLength @ 0x1C0053528
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00B8600 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsClearCancelRoutine @ 0x1C0009808 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C0009848 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsWaitForNewLength(
        __int64 a1,
        _LIST_ENTRY *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        int a6,
        PLARGE_INTEGER a7)
{
  __int64 v7; // r13
  unsigned __int32 v10; // edi
  struct _KEVENT *PoolWithTag; // rax
  __int64 v13; // rbx
  __int64 *v15; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  _QWORD *v19; // r8

  v7 = *(_QWORD *)(a1 + 32);
  v10 = 0;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x7646744Eu);
  v13 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    HIDWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    *(_QWORD *)&PoolWithTag[2].Header.Lock = a5;
    PoolWithTag->Header.WaitListHead.Blink = a2;
    PoolWithTag[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
    KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
    if ( a4 )
      *(_DWORD *)(v13 + 68) |= 2u;
    FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
    if ( *(_QWORD *)(a1 + 32) > (__int64)a2 )
      goto LABEL_33;
    if ( !NtfsSetCancelRoutine(a5, (__int64)NtfsCancelReadUsnJournal, v13, 0) )
    {
      FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
      ExFreePoolWithTag((PVOID)v13, 0);
      v10 = -1073741536;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885021LL);
      return v10;
    }
    v15 = *(__int64 **)(a1 + 568);
    if ( *v15 != a1 + 560 )
      __fastfail(3u);
    *(_QWORD *)(v13 + 8) = v15;
    *(_QWORD *)v13 = a1 + 560;
    *v15 = v13;
    *(_QWORD *)(a1 + 568) = v13;
    FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
    while ( 1 )
    {
      v10 = KeWaitForSingleObject((PVOID)(v13 + 24), Executive, 0, 1u, a7);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
        break;
      if ( *(_BYTE *)(a5 + 68) )
      {
        v10 = -1073741536;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_27;
        v17 = 2884922LL;
        goto LABEL_26;
      }
      if ( v10 == 258 )
      {
        if ( !a7 || *(_QWORD *)(a1 + 32) != v7 )
          goto LABEL_27;
        a7 = 0LL;
        *(_QWORD *)(v13 + 16) = v7 + 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 257LL, 2884948LL);
        v10 = 257;
      }
      if ( v10 != 257 )
        goto LABEL_27;
    }
    v10 = -1073741749;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_27;
    v17 = 2884909LL;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v17);
LABEL_27:
    FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
    if ( v10 == 258 )
    {
      v10 = 0;
    }
    else if ( !v10 )
    {
      v10 = *(_DWORD *)(v13 + 64);
LABEL_30:
      v18 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 || (v19 = *(_QWORD **)(v13 + 8), *v19 != v13) )
        __fastfail(3u);
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
LABEL_33:
      FsRtlReleaseHeaderMutex(a1 + 104, a1 + 144);
      ExFreePoolWithTag((PVOID)v13, 0);
      return v10;
    }
    NtfsClearCancelRoutine(*(_QWORD *)(v13 + 48));
    goto LABEL_30;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2884828LL);
  return 3221225626LL;
}
