/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C000B640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rbp
  _QWORD **v7; // r14
  KIRQL v8; // r15
  _QWORD *i; // rsi
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  signed __int32 v14; // eax
  _QWORD v15[2]; // [rsp+30h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+58h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  v7 = (_QWORD **)(v6 + 480);
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 464)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 464), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v10 = i - 2;
    v11 = i[3];
    if ( *(_QWORD *)(v11 + 128) )
    {
      v12 = *v10;
      v13 = (unsigned __int64)*(unsigned __int16 *)(v11 + 4) << 6;
      while ( 1 )
      {
        v14 = *(_DWORD *)(v13 + v12 + 548);
        if ( (v14 & 1) != 0 )
          break;
        if ( v14 == _InterlockedCompareExchange((volatile signed __int32 *)(v13 + v12 + 548), v14 + 2, v14) )
        {
          v15[0] = v10[4];
          v15[1] = a1;
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
          KeLowerIrql(v8);
          (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))(v10[5] + 128))(v15, a2, a3, a4);
          v8 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 464)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 464), &v17);
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
          }
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v10[5] + 4) << 6) + *v10 + 548),
                 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem((PIO_WORKITEM)v10[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, i - 2);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, i - 2);
          }
          break;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
  KeLowerIrql(v8);
}
