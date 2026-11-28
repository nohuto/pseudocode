/*
 * XREFs of DequeuePowerDelayedIrp @ 0x1C0005FE8
 * Callers:
 *     HidpFdoSetIoStateToPass @ 0x1C0005F94 (HidpFdoSetIoStateToPass.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00132F8 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 * Callees:
 *     <none>
 */

_QWORD **__fastcall DequeuePowerDelayedIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD **v3; // rbx
  KIRQL v4; // cl
  _QWORD **v5; // rdx
  _QWORD **v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rax

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v5 = (_QWORD **)(a1 + 320);
  do
  {
    if ( *v5 == v5 )
      break;
    v7 = (_QWORD **)*v5;
    v8 = (_QWORD *)**v5;
    if ( (_QWORD **)(*v5)[1] != v5 || (_QWORD **)v8[1] != v7 )
      __fastfail(3u);
    *v5 = v8;
    v3 = v7 - 21;
    v8[1] = v5;
    if ( _InterlockedExchange64((volatile __int64 *)v3 + 13, 0LL) )
    {
      --*(_DWORD *)(a1 + 336);
    }
    else
    {
      v9 = v3 + 21;
      v3 = 0LL;
      v9[1] = v9;
      *v9 = v9;
    }
  }
  while ( !v3 );
  KeReleaseSpinLock(v1, v4);
  return v3;
}
