/*
 * XREFs of DequeuePolledReadIrp @ 0x1C0015198
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C0014F3C (CompleteQueuedIrpsForPolled.c)
 *     StopPollingLoop @ 0x1C0015AC8 (StopPollingLoop.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall DequeuePolledReadIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 *v3; // rbx
  KIRQL v4; // cl
  __int64 **v5; // rdx
  __int64 *v6; // rbx
  __int64 *v7; // rax
  _QWORD *v8; // rax

  v1 = (KSPIN_LOCK *)(a1 + 192);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  v5 = (__int64 **)(a1 + 176);
  do
  {
    if ( *v5 == (__int64 *)v5 )
      break;
    v6 = *v5;
    if ( (__int64 **)(*v5)[1] == v5 )
    {
      v7 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) == v6 )
        continue;
    }
    __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = (__int64)v5;
    if ( _InterlockedExchange64(v3 + 13, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      v8 = v3 + 21;
      v3 = 0LL;
      v8[1] = v8;
      *v8 = v8;
    }
  }
  while ( !v3 );
  KeReleaseSpinLock(v1, v4);
  return v3;
}
