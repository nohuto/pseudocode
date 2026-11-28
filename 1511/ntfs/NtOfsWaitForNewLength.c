/*
 * XREFs of NtOfsWaitForNewLength @ 0x1C002892C
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsClearCancelRoutine @ 0x1C0015654 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C0015848 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtOfsWaitForNewLength(
        __int64 a1,
        _LIST_ENTRY *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PLARGE_INTEGER a6)
{
  __int64 v6; // r13
  unsigned __int32 v9; // edi
  struct _KEVENT *PoolWithTag; // rax
  __int64 v12; // rbx
  __int64 *v13; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v18; // r8

  v6 = *(_QWORD *)(a1 + 32);
  v9 = 0;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x7646744Eu);
  v12 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    HIDWORD(PoolWithTag[2].Header.WaitListHead.Blink) = 0;
    *(_QWORD *)&PoolWithTag[2].Header.Lock = a4;
    PoolWithTag->Header.WaitListHead.Blink = a2;
    PoolWithTag[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
    KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
    FsRtlAcquireHeaderMutex(a1 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    if ( *(_QWORD *)(a1 + 32) > (__int64)a2 )
    {
LABEL_21:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      FsRtlReleaseHeaderMutex(a1 + 104);
      ExFreePoolWithTag((PVOID)v12, 0);
      return v9;
    }
    if ( !NtfsSetCancelRoutine(a4, (__int64)NtfsCancelReadUsnJournal, v12, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      FsRtlReleaseHeaderMutex(a1 + 104);
      ExFreePoolWithTag((PVOID)v12, 0);
      v9 = -1073741536;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885009LL);
      return v9;
    }
    v13 = *(__int64 **)(a1 + 560);
    *(_QWORD *)v12 = a1 + 552;
    *(_QWORD *)(v12 + 8) = v13;
    if ( *v13 != a1 + 552 )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(a1 + 560) = v12;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    FsRtlReleaseHeaderMutex(a1 + 104);
    while ( 1 )
    {
      v9 = KeWaitForSingleObject((PVOID)(v12 + 24), Executive, 0, 1u, a6);
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
        break;
      if ( *(_BYTE *)(a4 + 68) )
      {
        v9 = -1073741536;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_15;
        v18 = 2884910LL;
        goto LABEL_33;
      }
      if ( v9 == 258 )
      {
        if ( !a6 || *(_QWORD *)(a1 + 32) != v6 )
          goto LABEL_15;
        a6 = 0LL;
        *(_QWORD *)(v12 + 16) = v6 + 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 257LL, 2884936LL);
        v9 = 257;
      }
      if ( v9 != 257 )
        goto LABEL_15;
    }
    v9 = -1073741749;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_15;
    v18 = 2884897LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v18);
LABEL_15:
    FsRtlAcquireHeaderMutex(a1 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    if ( v9 == 258 )
    {
      v9 = 0;
    }
    else if ( !v9 )
    {
      v9 = *(_DWORD *)(v12 + 64);
      goto LABEL_18;
    }
    NtfsClearCancelRoutine(*(_QWORD *)(v12 + 48));
LABEL_18:
    v15 = *(_QWORD *)v12;
    v16 = *(_QWORD **)(v12 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || *v16 != v12 )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    goto LABEL_21;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2884821LL);
  return 3221225626LL;
}
