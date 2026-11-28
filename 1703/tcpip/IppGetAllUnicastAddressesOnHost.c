/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C00754E0
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFreeFlatAddressSet @ 0x1C0052C7C (IppFreeFlatAddressSet.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  _QWORD *v6; // r13
  volatile signed __int32 **v7; // r14
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r15
  KIRQL v10; // si
  volatile signed __int32 *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  SIZE_T v14; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rax
  PRTL_AVL_TABLE *v17; // r15
  int *v18; // rcx
  int *v19; // r8
  __int64 v20; // r9
  volatile signed __int32 *v21; // r14
  char *v23; // rax
  char *v24; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-99h]
  int v27; // [rsp+44h] [rbp-95h]
  unsigned int Size; // [rsp+48h] [rbp-91h]
  __int64 AllocateRoutine_low; // [rsp+58h] [rbp-81h]
  __int64 Buf2; // [rsp+60h] [rbp-79h] BYREF
  __int64 v32; // [rsp+68h] [rbp-71h]
  _DWORD *v33; // [rsp+70h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+90h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+A8h] [rbp-31h] BYREF
  ULONG RestartKey[8]; // [rsp+C0h] [rbp-19h] BYREF

  v4 = 0;
  v33 = a4;
  v5 = a2;
  v32 = a1;
  if ( !a2 )
    v5 = a1;
  v27 = 0;
  v6 = a3;
  a3[1] = a3;
  *a3 = a3;
  while ( 2 )
  {
    v7 = (volatile signed __int32 **)(v5 + 160);
    v8 = 0LL;
    v9 = v5 + 144;
    v10 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 144), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 152));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v11 = *v7;
    if ( *v7 != (volatile signed __int32 *)v7 )
    {
      v8 = v11 - 42;
      _InterlockedIncrement(v11 - 6);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    KeLowerIrql(v10);
    while ( v8 )
    {
      v12 = 0LL;
      memset(RestartKey, 0, sizeof(RestartKey));
      Buf2 = *((_QWORD *)v8 + 2);
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement(v8 + 98);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 48) )
      {
        _InterlockedDecrement(v8 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 48, &v35);
        _InterlockedIncrement(v8 + 98);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
      }
      v13 = *((unsigned int *)v8 + 148);
      if ( (_DWORD)v13 )
      {
        v14 = 8 * v13 + 24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x73617049u);
        v12 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v14);
          v16 = (_QWORD *)v6[1];
          if ( (_QWORD *)*v16 != v6 )
            __fastfail(3u);
          *v12 = v6;
          v17 = (PRTL_AVL_TABLE *)(v8 + 150);
          v12[1] = v16;
          *v16 = v12;
          v6[1] = v12;
          while ( 1 )
          {
            if ( *((_QWORD *)v8 + 76) )
            {
              v18 = *(int **)&RestartKey[2];
              if ( !*(_QWORD *)&RestartKey[2] )
                v18 = (int *)*v17;
              if ( v18 == (int *)v17 )
              {
                *(_QWORD *)&RestartKey[2] = 0LL;
                v18 = 0LL;
              }
              else
              {
                *(_QWORD *)&RestartKey[2] = *(_QWORD *)v18;
              }
            }
            else
            {
              AllocateRoutine_low = LODWORD((*v17)->AllocateRoutine);
              Size = (unsigned int)(*v17)->FreeRoutine;
              v23 = (char *)RtlEnumerateGenericTableLikeADirectory(
                              *v17,
                              0LL,
                              0LL,
                              1u,
                              (PVOID *)&RestartKey[2],
                              RestartKey,
                              (char *)&RestartKey[4] - (unsigned int)AllocateRoutine_low);
              v24 = v23;
              if ( !v23 )
              {
LABEL_31:
                v9 = v5 + 144;
                v27 += *((_DWORD *)v12 + 4);
                goto LABEL_32;
              }
              memmove(&RestartKey[4], &v23[AllocateRoutine_low], Size);
              v18 = (int *)(v24 - 32);
            }
            if ( !v18 )
              goto LABEL_31;
            v19 = v18 - 18;
            if ( v18[8] >= 3 && (v19[14] & 1) == 0 )
            {
              v20 = *((_QWORD *)v19 + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v20
                                                + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v20 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
              v12[(unsigned int)(*((_DWORD *)v12 + 4))++ + 3] = v19;
            }
          }
        }
        v4 = -1073741670;
        _InterlockedDecrement(v8 + 98);
        KeLowerIrql(NewIrql);
        IppDereferenceInterface((PVOID)v8);
        IppFreeFlatAddressSet(v6);
        return v4;
      }
LABEL_32:
      _InterlockedAdd(v8 + 98, 0xFFFFFFFF);
      KeLowerIrql(NewIrql);
      if ( *((int *)v8 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v8 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
      v8 = 0LL;
      NewIrqla = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v36);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
      }
      v21 = *(volatile signed __int32 **)(v5 + 160);
      if ( v21 != (volatile signed __int32 *)(v5 + 160) )
      {
        while ( memcmp((const void *)(v21 - 38), &Buf2, 8uLL) <= 0 )
        {
          v21 = *(volatile signed __int32 **)v21;
          if ( v21 == (volatile signed __int32 *)(v5 + 160) )
            goto LABEL_10;
        }
        v8 = v21 - 42;
        _InterlockedIncrement(v21 - 6);
LABEL_10:
        v6 = a3;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
      KeLowerIrql(NewIrqla);
      if ( v12 )
        qsort(v12 + 3, *((unsigned int *)v12 + 4), 8uLL, QSortLocalAddrCompProc);
    }
    if ( v5 != v32 )
    {
      v5 = v32;
      continue;
    }
    break;
  }
  *v33 = v27;
  return v4;
}
