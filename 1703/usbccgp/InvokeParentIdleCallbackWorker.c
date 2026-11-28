/*
 * XREFs of InvokeParentIdleCallbackWorker @ 0x1C0008CE0
 * Callers:
 *     <none>
 * Callees:
 *     ParentIdleCancelRoutine @ 0x1C0008D50 (ParentIdleCancelRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InvokeParentIdleCallbackWorker(__int64 a1, __int64 a2)
{
  UCHAR Irql; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)(a2 + 184) -= 72LL;
  --*(_BYTE *)(a2 + 67);
  (**(void (__fastcall ***)(_QWORD))(*(_QWORD *)(a2 + 184) + 32LL))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 32LL)
                                                                              + 8LL));
  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a2 + 68) )
  {
    *(_BYTE *)(a2 + 69) = Irql;
    ParentIdleCancelRoutine(*(_QWORD *)(a1 + 32), a2);
  }
  else
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)ParentIdleCancelRoutine);
    IoReleaseCancelSpinLock(Irql);
  }
}
