/*
 * XREFs of NtfsCancelReadUsnJournal @ 0x1C004FF00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCancelReadUsnJournal(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  struct _KEVENT *v4; // rbx
  __int64 v5; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 v7; // r9

  _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = *(struct _KEVENT **)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (HIDWORD(v4[2].Header.WaitListHead.Blink) & 1) != 0 )
  {
    FsRtlAcquireHeaderMutex(&v4[2].Header.WaitListHead.Flink[6].Blink, &v4[2].Header.WaitListHead.Flink[9], v3);
    v5 = *(_QWORD *)&v4->Header.Lock;
    if ( *(_QWORD *)&v4->Header.Lock )
    {
      Flink = v4->Header.WaitListHead.Flink;
      if ( *(struct _KEVENT **)(v5 + 8) != v4 || (struct _KEVENT *)Flink->Flink != v4 )
        __fastfail(3u);
      Flink->Flink = (_LIST_ENTRY *)v5;
      *(_QWORD *)(v5 + 8) = Flink;
    }
    FsRtlReleaseHeaderMutex(&v4[2].Header.WaitListHead.Flink[6].Blink, &v4[2].Header.WaitListHead.Flink[9]);
    _InterlockedDecrement((volatile signed __int32 *)&v4[2].Header.WaitListHead.Flink[12].Flink + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2824498LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741536, v7, 0);
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2824508LL);
    LODWORD(v4[2].Header.WaitListHead.Blink) = -1073741536;
    KeSetEvent(v4 + 1, 0, 0);
  }
}
