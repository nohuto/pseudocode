/*
 * XREFs of IppEnumerateAllAddresses @ 0x1C0098930
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x1C0098910 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C0098920 (IpEnumerateAllAnycastAddresses.c)
 * Callees:
 *     IppEnumerateInterfaceAddresses @ 0x1C0060B70 (IppEnumerateInterfaceAddresses.c)
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C006162C (IppGetFirstInterface.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppEnumerateAllAddresses(int a1, __int64 a2)
{
  int v2; // r13d
  int v3; // r8d
  _QWORD *v4; // rdi
  int v6; // esi
  int v7; // r8d
  __int64 v8; // rax
  int v9; // r14d
  __int64 v10; // r15
  __int64 v11; // rdx
  int ThreadObjectCompartmentId; // esi
  KIRQL v13; // r14
  _QWORD **v14; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *FirstInterface; // rbx
  volatile signed __int32 **v17; // r14
  KIRQL v18; // r15
  volatile signed __int32 *v19; // rax
  char *v20; // rdx
  volatile signed __int32 **v21; // r15
  KIRQL v22; // r13
  volatile signed __int32 *v23; // rsi
  int v25; // [rsp+30h] [rbp-59h] BYREF
  int v26[3]; // [rsp+34h] [rbp-55h] BYREF
  __int64 v27; // [rsp+40h] [rbp-49h]
  __int64 Buf2; // [rsp+48h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v33; // [rsp+F8h] [rbp+6Fh] BYREF
  int v34; // [rsp+100h] [rbp+77h]
  int v35; // [rsp+108h] [rbp+7Fh]

  v33 = 0;
  v2 = 0;
  v3 = *(_DWORD *)(a2 + 32);
  v4 = 0LL;
  v35 = 0;
  v6 = a1;
  if ( !v3 )
    return 3221225474LL;
  v7 = v3 - 1;
  if ( !v7 )
  {
    v8 = *(_QWORD *)a2;
    v9 = *(_DWORD *)(a2 + 88);
    v34 = v9;
    v10 = *(_QWORD *)(v8 + 32);
    v27 = v10;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v26, &v25);
    if ( v26[0] == -1 )
    {
      FirstInterface = IppGetFirstInterface(v10);
    }
    else
    {
      ThreadObjectCompartmentId = v25;
      if ( !v25 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v11);
      v13 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 17928));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 17920)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 17928));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 17920), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 17928));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v14 = (_QWORD **)(*(_QWORD *)(v10 + 17912)
                      + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v10 + 17908) - 1)));
      for ( i = *v14; i != v14; i = (_QWORD *)*i )
      {
        v4 = i - 3;
        if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)v4 + 4);
          goto LABEL_12;
        }
      }
      v4 = 0LL;
LABEL_12:
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 17928));
      KeLowerIrql(v13);
      if ( !v4 )
        goto LABEL_40;
      FirstInterface = 0LL;
      v17 = (volatile signed __int32 **)(v4 + 18);
      v18 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v4 + 34);
      if ( !KeTestSpinLock(v4 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v4 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 16, &v30);
        _InterlockedIncrement((volatile signed __int32 *)v4 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
      }
      v19 = *v17;
      if ( *v17 != (volatile signed __int32 *)v17 )
      {
        FirstInterface = v19 - 42;
        _InterlockedIncrement(v19 - 6);
      }
      _InterlockedDecrement((volatile signed __int32 *)v4 + 34);
      KeLowerIrql(v18);
      v10 = v27;
      v6 = a1;
      v9 = v34;
    }
    if ( FirstInterface )
    {
      do
      {
        Buf2 = *((_QWORD *)FirstInterface + 2);
        switch ( v6 )
        {
          case 1:
            v20 = (char *)(FirstInterface + 148);
            break;
          case 2:
            v20 = (char *)(FirstInterface + 154);
            break;
          case 4:
            v20 = (char *)(FirstInterface + 160);
            break;
          default:
            v20 = (char *)(FirstInterface + 166);
            break;
        }
        if ( v9 )
        {
          v2 = IppEnumerateInterfaceAddresses((__int64)FirstInterface, v20, v6, a2, &v33);
          v35 = v2;
          if ( _InterlockedExchangeAdd(FirstInterface + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)FirstInterface + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)FirstInterface);
          if ( v2 < 0 )
            goto LABEL_37;
        }
        else
        {
          v33 += *((_DWORD *)v20 + 4);
          if ( _InterlockedExchangeAdd(FirstInterface + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)FirstInterface + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)FirstInterface);
        }
        if ( v4 )
        {
          FirstInterface = 0LL;
          v21 = (volatile signed __int32 **)(v4 + 18);
          v22 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v4 + 34);
          if ( !KeTestSpinLock(v4 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v4 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 16, &v31);
            _InterlockedIncrement((volatile signed __int32 *)v4 + 34);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
          }
          v23 = *v21;
          if ( *v21 != (volatile signed __int32 *)v21 )
          {
            while ( memcmp((const void *)(v23 - 38), &Buf2, 8uLL) <= 0 )
            {
              v23 = *(volatile signed __int32 **)v23;
              if ( v23 == (volatile signed __int32 *)v21 )
                goto LABEL_33;
            }
            FirstInterface = v23 - 42;
            _InterlockedIncrement(v23 - 6);
LABEL_33:
            v9 = v34;
          }
          _InterlockedDecrement((volatile signed __int32 *)v4 + 34);
          KeLowerIrql(v22);
          v10 = v27;
          v6 = a1;
        }
        else
        {
          FirstInterface = (volatile signed __int32 *)IppGetNextInterface(v10, &Buf2);
        }
      }
      while ( FirstInterface );
      v2 = v35;
    }
LABEL_37:
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v4);
    }
LABEL_40:
    *(_DWORD *)(a2 + 88) = v33;
    return (unsigned int)v2;
  }
  if ( v7 == 1 )
    return 3221225474LL;
  else
    return 3221225485LL;
}
