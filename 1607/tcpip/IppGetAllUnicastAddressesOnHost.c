/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C00A5634
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFreeFlatAddressSet @ 0x1C00A5470 (IppFreeFlatAddressSet.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r15
  _QWORD *v6; // r12
  volatile signed __int32 *v7; // rbx
  __int64 v8; // r13
  KIRQL v9; // si
  __int64 v10; // rax
  _QWORD *v11; // rsi
  __int64 v12; // rax
  SIZE_T v13; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rax
  PRTL_AVL_TABLE *v16; // r12
  int *v17; // rcx
  int *v18; // r8
  __int64 v19; // r9
  volatile signed __int32 *v20; // r14
  __int64 AllocateRoutine_low; // r13
  char *v23; // rax
  char *v24; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp-79h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-79h]
  int v27; // [rsp+44h] [rbp-75h]
  unsigned int Size; // [rsp+48h] [rbp-71h]
  __int64 Buf2; // [rsp+58h] [rbp-61h] BYREF
  __int64 v31; // [rsp+60h] [rbp-59h]
  _DWORD *v32; // [rsp+68h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+88h] [rbp-31h] BYREF
  ULONG RestartKey[8]; // [rsp+A0h] [rbp-19h] BYREF

  v4 = 0;
  v32 = a4;
  v5 = a1;
  v31 = a1;
  if ( a2 )
    v5 = a2;
  v27 = 0;
  v6 = a3;
  a3[1] = a3;
  *a3 = a3;
  while ( 2 )
  {
    v7 = 0LL;
    v8 = v5 + 144;
    v9 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 144));
    v10 = *(_QWORD *)(v5 + 160);
    if ( v10 != v5 + 160 )
    {
      v7 = (volatile signed __int32 *)(v10 - 168);
      _InterlockedIncrement((volatile signed __int32 *)(v10 - 168 + 144));
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    KeLowerIrql(v9);
    while ( v7 )
    {
      v11 = 0LL;
      memset(RestartKey, 0, sizeof(RestartKey));
      Buf2 = *((_QWORD *)v7 + 2);
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement(v7 + 98);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v7 + 48) )
      {
        _InterlockedDecrement(v7 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 48, &LockHandle);
        _InterlockedIncrement(v7 + 98);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v12 = *((unsigned int *)v7 + 148);
      if ( (_DWORD)v12 )
      {
        v13 = 8 * v12 + 24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x73617049u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v13);
          v15 = (_QWORD *)v6[1];
          if ( (_QWORD *)*v15 != v6 )
            __fastfail(3u);
          *v11 = v6;
          v11[1] = v15;
          *v15 = v11;
          v6[1] = v11;
          v16 = (PRTL_AVL_TABLE *)(v7 + 150);
          while ( 1 )
          {
            if ( *((_QWORD *)v7 + 76) )
            {
              v17 = *(int **)&RestartKey[2];
              if ( !*(_QWORD *)&RestartKey[2] )
                v17 = (int *)*v16;
              if ( v17 == (int *)v16 )
              {
                *(_QWORD *)&RestartKey[2] = 0LL;
                v17 = 0LL;
              }
              else
              {
                *(_QWORD *)&RestartKey[2] = *(_QWORD *)v17;
              }
            }
            else
            {
              AllocateRoutine_low = LODWORD((*v16)->AllocateRoutine);
              Size = (unsigned int)(*v16)->FreeRoutine;
              v23 = (char *)RtlEnumerateGenericTableLikeADirectory(
                              *v16,
                              0LL,
                              0LL,
                              1u,
                              (PVOID *)&RestartKey[2],
                              RestartKey,
                              (char *)&RestartKey[4] - AllocateRoutine_low);
              v24 = v23;
              if ( !v23 )
              {
LABEL_29:
                v8 = v5 + 144;
                v6 = a3;
                v27 += *((_DWORD *)v11 + 4);
                goto LABEL_30;
              }
              memmove(&RestartKey[4], &v23[AllocateRoutine_low], Size);
              v17 = (int *)(v24 - 32);
            }
            if ( !v17 )
              goto LABEL_29;
            v18 = v17 - 18;
            if ( v17[8] >= 3 && (v18[14] & 1) == 0 )
            {
              v19 = *((_QWORD *)v18 + 4);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v19
                                                + (unsigned int)(*(_DWORD *)(v19 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v19 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 24), 2uLL);
              v11[(unsigned int)(*((_DWORD *)v11 + 4))++ + 3] = v18;
            }
          }
        }
        v4 = -1073741670;
        _InterlockedDecrement(v7 + 98);
        KeLowerIrql(NewIrql);
        IppDereferenceInterface((PVOID)v7);
        IppFreeFlatAddressSet(v6);
        return v4;
      }
LABEL_30:
      _InterlockedAdd(v7 + 98, 0xFFFFFFFF);
      KeLowerIrql(NewIrql);
      if ( *((int *)v7 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v7 + 17),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v7);
      v7 = 0LL;
      NewIrqla = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 0xFFFFFFFF);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v34);
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
      }
      v20 = *(volatile signed __int32 **)(v5 + 160);
      if ( v20 != (volatile signed __int32 *)(v5 + 160) )
      {
        while ( memcmp((const void *)(v20 - 38), &Buf2, 8uLL) <= 0 )
        {
          v20 = *(volatile signed __int32 **)v20;
          if ( v20 == (volatile signed __int32 *)(v5 + 160) )
            goto LABEL_8;
        }
        v7 = v20 - 42;
        _InterlockedIncrement(v20 - 6);
LABEL_8:
        v8 = v5 + 144;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
      KeLowerIrql(NewIrqla);
      if ( v11 )
        qsort(
          v11 + 3,
          *((unsigned int *)v11 + 4),
          8uLL,
          (int (__cdecl *)(const void *, const void *))QSortLocalAddrCompProc);
    }
    if ( v5 != v31 )
    {
      v5 = v31;
      continue;
    }
    break;
  }
  *v32 = v27;
  return v4;
}
