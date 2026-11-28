/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C00875A4
 * Callers:
 *     IpFlcPnpEvent @ 0x1C0082C20 (IpFlcPnpEvent.c)
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00B8890 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppQueryInterface @ 0x1C008A8D8 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  _QWORD *i; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  signed __int32 v9; // eax
  void (__fastcall *v10)(_QWORD *, _BYTE *); // rax
  void (__fastcall *v11)(_QWORD *); // rax
  void (__fastcall *v12)(_QWORD *, _BYTE *, __int64); // rax
  __int64 v13; // r8
  _QWORD v14[2]; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v16[40]; // [rsp+48h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+40h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v16, 0, sizeof(v16));
  IppQueryInterface(a1, v16);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), &NewIrql);
  for ( i = *(_QWORD **)(v4 + 480); i != (_QWORD *)(v4 + 480); i = (_QWORD *)*i )
  {
    v6 = i - 2;
    v7 = *(i - 2);
    v8 = (unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6;
    while ( 1 )
    {
      v9 = *(_DWORD *)(v8 + v7 + 548);
      if ( (v9 & 1) != 0 )
        break;
      if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + v7 + 548), v9 + 2, v9) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
        KeLowerIrql(NewIrql);
        v14[0] = v6[4];
        v14[1] = a1;
        if ( a2 )
        {
          switch ( a2 )
          {
            case 1:
              v10 = *(void (__fastcall **)(_QWORD *, _BYTE *))(v6[5] + 40LL);
              if ( v10 )
                v10(v14, v16);
              goto LABEL_9;
            case 2:
              v11 = *(void (__fastcall **)(_QWORD *))(v6[5] + 48LL);
              goto LABEL_17;
            case 3:
              v11 = *(void (__fastcall **)(_QWORD *))(v6[5] + 56LL);
LABEL_17:
              if ( v11 )
                v11(v14);
              goto LABEL_9;
          }
          if ( a2 != 4 )
          {
            if ( a2 == 5 )
            {
              v12 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(v6[5] + 64LL);
              if ( v12 )
              {
                v13 = 2LL;
                goto LABEL_29;
              }
            }
LABEL_9:
            NewIrql = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 472));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 464)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 464), &LockHandle);
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 472));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            if ( _InterlockedExchangeAdd(
                   (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v6[5] + 4LL) << 6) + *v6 + 548),
                   0xFFFFFFFE) == 3 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem((PIO_WORKITEM)v6[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, i - 2);
              else
                IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, i - 2);
            }
            break;
          }
          v12 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(v6[5] + 64LL);
          if ( !v12 )
            goto LABEL_9;
          v13 = 1LL;
        }
        else
        {
          v12 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(v6[5] + 64LL);
          if ( !v12 )
            goto LABEL_9;
          v13 = 0LL;
        }
LABEL_29:
        v12(v14, v16, v13);
        goto LABEL_9;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
  KeLowerIrql(NewIrql);
}
