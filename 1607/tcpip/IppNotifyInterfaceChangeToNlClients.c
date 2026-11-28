/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C00A5A1C
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0093EA0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00A3E60 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcPnpEvent @ 0x1C00AE2B0 (IpFlcPnpEvent.c)
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppQueryInterface @ 0x1C00A5BD8 (IppQueryInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  __int64 v4; // rdi
  char *i; // rsi
  char *v6; // rbx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  signed __int32 v9; // eax
  void (__fastcall *v10)(_QWORD *, _BYTE *, __int64); // rax
  __int64 v11; // r8
  void (__fastcall *v12)(_QWORD *, _BYTE *); // rax
  void (__fastcall *v13)(_QWORD *); // rax
  _QWORD v14[2]; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v16[40]; // [rsp+48h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+40h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v16, 0, sizeof(v16));
  IppQueryInterface(a1, v16);
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 448), &NewIrql);
  for ( i = *(char **)(v4 + 464); i != (char *)(v4 + 464); i = *(char **)i )
  {
    v6 = i - 16;
    v7 = *((_QWORD *)i - 2);
    v8 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)i + 3) + 4LL) << 6;
    while ( 1 )
    {
      v9 = *(_DWORD *)(v8 + v7 + 532);
      if ( (v9 & 1) != 0 )
        break;
      if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + v7 + 532), v9 + 2, v9) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
        KeLowerIrql(NewIrql);
        v14[0] = *((_QWORD *)v6 + 4);
        v14[1] = a1;
        if ( !a2 )
        {
          v10 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*((_QWORD *)v6 + 5) + 64LL);
          if ( v10 )
          {
            v11 = 0LL;
            goto LABEL_8;
          }
          goto LABEL_9;
        }
        if ( a2 == 1 )
        {
          v12 = *(void (__fastcall **)(_QWORD *, _BYTE *))(*((_QWORD *)v6 + 5) + 40LL);
          if ( v12 )
            v12(v14, v16);
          goto LABEL_9;
        }
        if ( a2 == 2 )
        {
          v13 = *(void (__fastcall **)(_QWORD *))(*((_QWORD *)v6 + 5) + 48LL);
        }
        else
        {
          if ( a2 != 3 )
          {
            if ( a2 == 4 )
            {
              v10 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*((_QWORD *)v6 + 5) + 64LL);
              if ( !v10 )
                goto LABEL_9;
              v11 = 1LL;
            }
            else
            {
              if ( a2 != 5 )
                goto LABEL_9;
              v10 = *(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*((_QWORD *)v6 + 5) + 64LL);
              if ( !v10 )
                goto LABEL_9;
              v11 = 2LL;
            }
LABEL_8:
            v10(v14, v16, v11);
LABEL_9:
            NewIrql = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 456));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 448)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 448), &LockHandle);
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 456));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            if ( _InterlockedExchangeAdd(
                   (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)v6 + 5) + 4LL) << 6)
                                             + *(_QWORD *)v6
                                             + 532),
                   0xFFFFFFFE) == 3 )
            {
              if ( KeGetCurrentIrql() )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v6 + 8),
                  (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
                  DelayedWorkQueue,
                  i - 16);
              else
                IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, i - 16);
            }
            break;
          }
          v13 = *(void (__fastcall **)(_QWORD *))(*((_QWORD *)v6 + 5) + 56LL);
        }
        if ( v13 )
          v13(v14);
        goto LABEL_9;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 456));
  KeLowerIrql(NewIrql);
}
