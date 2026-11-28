/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x1C0086030
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rbp
  KIRQL v7; // r15
  _QWORD *i; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  signed __int32 v13; // eax
  _QWORD v14[2]; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL);
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 464));
  for ( i = *(_QWORD **)(v6 + 480); i != (_QWORD *)(v6 + 480); i = (_QWORD *)*i )
  {
    v9 = i - 2;
    v10 = i[3];
    if ( *(_QWORD *)(v10 + 128) )
    {
      v11 = *v9;
      v12 = (unsigned __int64)*(unsigned __int16 *)(v10 + 4) << 6;
      while ( 1 )
      {
        v13 = *(_DWORD *)(v12 + v11 + 548);
        if ( (v13 & 1) != 0 )
          break;
        if ( v13 == _InterlockedCompareExchange((volatile signed __int32 *)(v12 + v11 + 548), v13 + 2, v13) )
        {
          v14[0] = v9[4];
          v14[1] = a1;
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
          KeLowerIrql(v7);
          (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD))(v9[5] + 128))(v14, a2, a3, a4);
          v7 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 464)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 464), &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 472));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v9[5] + 4) << 6) + *v9 + 548),
                 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem((PIO_WORKITEM)v9[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, i - 2);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, i - 2);
          }
          break;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
  KeLowerIrql(v7);
}
