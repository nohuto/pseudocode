/*
 * XREFs of DequeuePowerDelayedIrp @ 0x1C0007FB0
 * Callers:
 *     HidpFdoSetIoStateToPass @ 0x1C0007F58 (HidpFdoSetIoStateToPass.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00176B0 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall DequeuePowerDelayedIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 *v3; // rbx
  KIRQL v4; // cl
  __int64 **v5; // rdx
  __int64 *v7; // rbx
  __int64 *v8; // rax
  _QWORD *v9; // rax

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v5 = (__int64 **)(a1 + 320);
  do
  {
    if ( *v5 == (__int64 *)v5 )
      break;
    v7 = *v5;
    if ( (__int64 **)(*v5)[1] == v5 )
    {
      v8 = (__int64 *)*v7;
      if ( *(__int64 **)(*v7 + 8) == v7 )
        continue;
    }
    __fastfail(3u);
    *v5 = v8;
    v3 = v7 - 21;
    v8[1] = (__int64)v5;
    if ( _InterlockedExchange64(v3 + 13, 0LL) )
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
