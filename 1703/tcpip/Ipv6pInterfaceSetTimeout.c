/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x1C0049610
 * Callers:
 *     <none>
 * Callees:
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C004A928 (IppNeighborSetTimeout.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008FA4C (Ipv6pRouterDiscoveryTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00AC6F8 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0173260 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C018CCF8 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  char v5; // si
  KSPIN_LOCK *v8; // r15
  int v9; // esi
  _DWORD *v10; // r14
  KSPIN_LOCK v11; // rsi
  _QWORD *v12; // rax
  KSPIN_LOCK v13; // rsi
  _QWORD *v14; // rax
  KSPIN_LOCK v15; // rsi
  _QWORD *v16; // rax
  char v17; // si
  KSPIN_LOCK *v18; // rbx
  __int64 v19; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v21; // [rsp+38h] [rbp-50h] BYREF

  v5 = a3;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 2);
  while ( v8 != (KSPIN_LOCK *)(SpinLock + 4) )
  {
    v18 = v8 - 21;
    _InterlockedAdd((volatile signed __int32 *)v8 - 6, 1u);
    _InterlockedDecrement(SpinLock + 2);
    IppAddressSetTimeout(v8 - 21, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v8[68]) )
      Ipv6pHandleAnycastAdvertisementTimeout(v8 - 21, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v18[41])
      || v18[40]
      || v5
      || (v18[44] & 1) != 0
      || *((_DWORD *)v18 + 77) > *((_DWORD *)v18 + 78)
      || *(_DWORD *)(v18[42] + 56) > *(_DWORD *)(v18[42] + 60) )
    {
      LOBYTE(v19) = v5;
      IppNeighborSetTimeout(v8 - 21, a2, v19);
    }
    if ( *((_DWORD *)v18 + 121) || a4 || (KSPIN_LOCK *)v18[58] != v18 + 58 && (v18[50] & 2) == 0 )
    {
      LOBYTE(v19) = a4;
      Ipv6pRouterDiscoveryTimeout(v8 - 21, a2, v19);
    }
    v9 = 2;
    v10 = (_DWORD *)v18 + 191;
    do
    {
      if ( *v10 && (int)(*v10 - a2) <= 0 )
        IppMulticastDiscoveryVersionTimeout(v8 - 21, (unsigned int)v9, a2);
      --v9;
      --v10;
    }
    while ( v9 >= 1 );
    v11 = v18[90];
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v11)
      || (v12 = (_QWORD *)(v11 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v11 + 24) + 1) + 7)), (_QWORD *)*v12 != v12) )
    {
      IppMulticastDiscoveryTimeout(v8 - 21, v18[90], a2, 9LL);
    }
    v13 = v18[91];
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v13)
      || (v14 = (_QWORD *)(v13 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v13 + 24) + 1) + 7)), (_QWORD *)*v14 != v14) )
    {
      IppMulticastDiscoveryTimeout(v8 - 21, v18[91], a2, 10LL);
    }
    v15 = v18[92];
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v15)
      || (v16 = (_QWORD *)(v15 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v15 + 24) + 1) + 7)), (_QWORD *)*v16 != v16) )
    {
      IppMulticastDiscoveryTimeout(v8 - 21, v18[92], a2, 11LL);
    }
    _InterlockedAdd(SpinLock + 2, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v21);
      _InterlockedAdd(SpinLock + 2, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
    }
    v17 = v18[50] & 1;
    if ( *((int *)v18 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v18[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v8 - 21);
    if ( v17 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
    v8 = (KSPIN_LOCK *)*v8;
    v5 = a3;
  }
  _InterlockedDecrement(SpinLock + 2);
}
