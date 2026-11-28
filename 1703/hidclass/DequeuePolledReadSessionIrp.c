/*
 * XREFs of DequeuePolledReadSessionIrp @ 0x1C0014CD0
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C00149D0 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePolledReadSessionIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  _QWORD *v3; // rdi
  _QWORD *v4; // r15
  KIRQL v5; // r12
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax

  v1 = (KSPIN_LOCK *)(a1 + 192);
  v3 = 0LL;
  v4 = (_QWORD *)(a1 + 176);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  v6 = v4;
  while ( 1 )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
      break;
    v3 = v6 - 21;
    v7 = *(_QWORD *)(*(_QWORD *)(v6[2] + 48LL) + 24LL);
    if ( *(_DWORD *)(v7 + 116) == RtlGetActiveConsoleId() )
    {
      v8 = (_QWORD *)*v6;
      v9 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v9 != v6 )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      if ( _InterlockedExchange64(v3 + 13, 0LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
      }
      else
      {
        v3 = 0LL;
        v6[1] = v6;
        *v6 = v6;
      }
      if ( v3 )
        break;
    }
    else
    {
      v3 = 0LL;
    }
  }
  KeReleaseSpinLock(v1, v5);
  return v3;
}
