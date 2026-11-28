/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x1C001F400
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyLinkLocalAddressChange @ 0x1C00106EC (IppNotifyLinkLocalAddressChange.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x1C001F9CC (IppAddressSetTimeout.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C017E48C (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C017E4D0 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C0191BAC (Ipv4pRouterDiscoveryTimeout.c)
 */

void __fastcall Ipv4pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  char v5; // si
  KSPIN_LOCK *v8; // r15
  KSPIN_LOCK *v9; // rbx
  int v10; // esi
  _DWORD *v11; // r14
  KSPIN_LOCK v12; // rsi
  _QWORD *v13; // rax
  KSPIN_LOCK v14; // rsi
  _QWORD *v15; // rax
  KSPIN_LOCK v16; // rsi
  _QWORD *v17; // rax
  char v18; // si
  int v19; // eax
  KSPIN_LOCK v20; // rax
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+20h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+50h] [rbp-58h] BYREF

  v5 = a3;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v21);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  if ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    while ( 1 )
    {
      v9 = v8 - 21;
      _InterlockedAdd((volatile signed __int32 *)v8 - 6, 1u);
      _InterlockedDecrement(SpinLock + 2);
      IppAddressSetTimeout(v8 - 21, a2);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[20])
        || v9[40]
        || v5
        || (v9[44] & 1) != 0
        || *((_DWORD *)v9 + 77) > *((_DWORD *)v9 + 78)
        || *(_DWORD *)(v9[42] + 56) > *(_DWORD *)(v9[42] + 60) )
      {
        IppNeighborSetTimeout((__int64 *)v8 - 21, a2, v5);
      }
      if ( *((_DWORD *)v9 + 121) || a4 )
        Ipv4pRouterDiscoveryTimeout((__int64)(v8 - 21));
      if ( *((_DWORD *)v9 + 136) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 48, &LockHandle);
        while ( *((_DWORD *)v9 + 98) )
          ;
        if ( (int)(*((_DWORD *)v9 + 136) - a2) <= 0 )
        {
          v20 = *v9;
          *((_DWORD *)v9 + 136) = 0;
          (*(void (__fastcall **)(KSPIN_LOCK *))(*(_QWORD *)(v20 + 40) + 112LL))(v8 - 21);
          if ( *(int **)(*v9 + 40) == &Ipv4Global )
            IppNotifyLinkLocalAddressChange((__int64)(v8 - 21));
          ++*(_DWORD *)(*(_QWORD *)(*v9 + 40) + 20904LL);
          ++IppTimerProtocolTimersProcessed;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v10 = 2;
      v11 = (_DWORD *)v9 + 191;
      do
      {
        if ( *v11 && (int)(*v11 - a2) <= 0 )
          IppMulticastDiscoveryVersionTimeout(v8 - 21, (unsigned int)v10, a2);
        --v10;
        --v11;
      }
      while ( v10 >= 1 );
      v12 = v9[90];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v12)
        || (v13 = (_QWORD *)(v12 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v12 + 24) + 1) + 7)), (_QWORD *)*v13 != v13) )
      {
        v19 = IppProcessMulticastDiscoveryTimeoutEvents(v8 - 21, v9[90], a2, 0);
        if ( v19 )
        {
          *(_DWORD *)(*(_QWORD *)(*v9 + 40) + 20916LL) += v19;
          IppTimerProtocolTimersProcessed += v19;
        }
      }
      v14 = v9[91];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v14)
        || (v15 = (_QWORD *)(v14 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v14 + 24) + 1) + 7)), (_QWORD *)*v15 != v15) )
      {
        IppMulticastDiscoveryTimeout(v8 - 21, v9[91], a2, 10LL);
      }
      v16 = v9[92];
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v16)
        || (v17 = (_QWORD *)(v16 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v16 + 24) + 1) + 7)), (_QWORD *)*v17 != v17) )
      {
        IppMulticastDiscoveryTimeout(v8 - 21, v9[92], a2, 11LL);
      }
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v23);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
      }
      v18 = v9[50] & 1;
      if ( *((int *)v9 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v9[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v8 - 21);
      if ( v18 )
        break;
      v8 = (KSPIN_LOCK *)*v8;
      v5 = a3;
      if ( v8 == (KSPIN_LOCK *)(SpinLock + 4) )
        goto LABEL_29;
    }
    *((_DWORD *)SpinLock + 10) |= 1u;
  }
LABEL_29:
  _InterlockedDecrement(SpinLock + 2);
}
