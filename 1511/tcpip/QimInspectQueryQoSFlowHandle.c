/*
 * XREFs of QimInspectQueryQoSFlowHandle @ 0x1C0079B98
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     EQoSReferenceQoSFlow @ 0x1C00B2E00 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectQueryQoSFlowHandle(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  v2 = a1 + 592;
  if ( !*(_QWORD *)(a1 + 616) )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 600));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 592)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v3 = *(__int64 **)(v2 + 24);
  if ( v3 && (*(_DWORD *)(v2 + 16) & 0x20) == 0 )
  {
    if ( v3[1] )
      v4 = v3[2];
    else
      v4 = *v3;
    if ( (int)EQoSReferenceQoSFlow(v4) < 0 )
      v4 = 0LL;
    v1 = v4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
  return v1;
}
