/*
 * XREFs of DequeuePolledReadIrp @ 0x1C0014C2C
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C00149D0 (CompleteQueuedIrpsForPolled.c)
 *     StopPollingLoop @ 0x1C0015558 (StopPollingLoop.c)
 * Callees:
 *     <none>
 */

_QWORD **__fastcall DequeuePolledReadIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD **v3; // rbx
  KIRQL v4; // cl
  _QWORD **v5; // rdx
  _QWORD **v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax

  v1 = (KSPIN_LOCK *)(a1 + 192);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  v5 = (_QWORD **)(a1 + 176);
  do
  {
    if ( *v5 == v5 )
      break;
    v6 = (_QWORD **)*v5;
    v7 = (_QWORD *)**v5;
    if ( (_QWORD **)(*v5)[1] != v5 || (_QWORD **)v7[1] != v6 )
      __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = v5;
    if ( _InterlockedExchange64((volatile __int64 *)v3 + 13, 0LL) )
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
