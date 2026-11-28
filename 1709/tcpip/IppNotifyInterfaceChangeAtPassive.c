/*
 * XREFs of IppNotifyInterfaceChangeAtPassive @ 0x1C000C1E0
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterface @ 0x1C000C4B4 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppLogMediaSenseEvent @ 0x1C01672C8 (IppLogMediaSenseEvent.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppNotifyInterfaceChangeAtPassive(_QWORD *P)
{
  volatile signed __int32 *v1; // rbx
  _OWORD *v2; // r15
  _DWORD *v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rsi
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  __int64 v10; // r13
  _QWORD **v11; // r12
  KIRQL v12; // si
  _QWORD *v13; // r14
  KIRQL v14; // r15
  _QWORD *v15; // rsi
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  signed __int32 v18; // eax
  void (__fastcall *v19)(_QWORD *, _BYTE *, _QWORD); // rax
  _QWORD v20[2]; // [rsp+20h] [rbp-89h] BYREF
  _OWORD v21[4]; // [rsp+30h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v24[96]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+120h] [rbp+77h] BYREF

  v1 = (volatile signed __int32 *)P[2];
  v2 = P;
  v3 = *(_DWORD **)v1;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v5 = *(_QWORD *)(v4 + 17440);
  if ( !*(_BYTE *)(v4 + 17621) && *((_DWORD *)P + 7) )
    IppLogMediaSenseEvent(P[2]);
  while ( 1 )
  {
    v6 = *(_DWORD *)(v4 + 17448);
    if ( (v6 & 1) != 0 )
      break;
    if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 17448), v6 + 2, v6) )
    {
      while ( 1 )
      {
        v7 = *(_DWORD *)(v5 + 48);
        if ( (v7 & 1) != 0 )
          break;
        if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 48), v7 + 2, v7) )
        {
          memset(v21, 0, sizeof(v21));
          v8 = v2[2];
          *(_QWORD *)&v21[0] = *(_QWORD *)v5;
          v9 = *((_QWORD *)v2 + 6);
          WORD4(v21[0]) = 7;
          HIDWORD(v21[0]) = *((_DWORD *)v2 + 6);
          *(_QWORD *)&v21[1] = &v26;
          v26 = *((_QWORD *)v1 + 2);
          DWORD2(v21[1]) = 8;
          v21[2] = v8;
          *(_QWORD *)&v21[3] = v9;
          DWORD2(v21[3]) = *v3;
          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v5 + 8) + 8LL))(v21);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v5 + 56), 0, 0);
          break;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 17448), 0xFFFFFFFE) == 3 )
        NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v4 + 17440) + 16LL));
      break;
    }
  }
  if ( !*((_DWORD *)v2 + 6) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
    memset(v24, 0, 0x28uLL);
    IppQueryInterface(v1, v24);
    v11 = (_QWORD **)(v10 + 480);
    v12 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 472));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 464)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 472));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 464), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 472));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v13 = *v11;
    if ( *v11 != v11 )
    {
      v14 = v12;
      do
      {
        v15 = v13 - 2;
        v16 = *(v13 - 2);
        v17 = (unsigned __int64)*(unsigned __int16 *)(v13[3] + 4LL) << 6;
        while ( 1 )
        {
          v18 = *(_DWORD *)(v17 + v16 + 548);
          if ( (v18 & 1) != 0 )
            break;
          if ( v18 == _InterlockedCompareExchange((volatile signed __int32 *)(v17 + v16 + 548), v18 + 2, v18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v10 + 472));
            KeLowerIrql(v14);
            v20[0] = v15[4];
            v20[1] = v1;
            v19 = *(void (__fastcall **)(_QWORD *, _BYTE *, _QWORD))(v15[5] + 64LL);
            if ( v19 )
              v19(v20, v24, 0LL);
            v14 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 472));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 464)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 + 472));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 464), &v23);
              _InterlockedIncrement((volatile signed __int32 *)(v10 + 472));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
            }
            if ( _InterlockedExchangeAdd(
                   (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v15[5] + 4LL) << 6) + *v15 + 548),
                   0xFFFFFFFE) == 3 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem((PIO_WORKITEM)v15[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v13 - 2);
              else
                IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v13 - 2);
            }
            break;
          }
        }
        v13 = (_QWORD *)*v13;
      }
      while ( v13 != v11 );
      v12 = v14;
      v2 = P;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 472));
    KeLowerIrql(v12);
  }
  if ( *((int *)v1 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v1 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v1 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
  ExFreePoolWithTag(v2, 0x676E7049u);
}
