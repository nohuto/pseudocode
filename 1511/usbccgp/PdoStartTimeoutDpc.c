/*
 * XREFs of PdoStartTimeoutDpc @ 0x1C00081F0
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0012458 (SetPdoIdle.c)
 */

void __fastcall PdoStartTimeoutDpc(
        struct _KDPC *Dpc,
        KSPIN_LOCK *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v4; // rsi
  KIRQL v6; // al
  int v7; // r9d
  _DWORD *v8; // rdx
  __int64 v9; // rdi
  KIRQL i; // bp
  __int64 v11; // rdx

  v4 = DeferredContext + 87;
  v6 = KeAcquireSpinLockRaiseToDpc(DeferredContext + 87);
  v8 = (_DWORD *)DeferredContext[16];
  v9 = 0LL;
  for ( i = v6; (unsigned int)v9 < *v8; v9 = (unsigned int)(v9 + 1) )
  {
    v11 = *(_QWORD *)(*(_QWORD *)&v8[2 * v9 + 2] + 64LL) + 8LL;
    if ( (*(_DWORD *)(v11 + 296) & 8) != 0 )
    {
      LOBYTE(v7) = 1;
      SetPdoIdle((_DWORD)DeferredContext, v11, 4, v7, 0);
    }
    v8 = (_DWORD *)DeferredContext[16];
  }
  KeReleaseSpinLock(v4, i);
  ResumeIdleTimer(DeferredContext);
}
