/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1C0061330
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppFreeFlatAddressSet @ 0x1C002E268 (IppFreeFlatAddressSet.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppGetFirstInterface @ 0x1C006162C (IppGetFirstInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(_QWORD *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // r12
  unsigned int v4; // esi
  _QWORD *v5; // rax
  __int64 v6; // r15
  __int64 FirstInterface; // rdi
  _QWORD *v8; // rsi
  KIRQL v9; // r13
  __int64 v10; // rax
  SIZE_T v11; // r14
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rax
  PRTL_AVL_TABLE *v14; // r12
  int *v15; // rcx
  int *v16; // r8
  __int64 v17; // r9
  volatile signed __int32 **v18; // r13
  volatile signed __int32 *v19; // r14
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // r13d
  char *v23; // rax
  char *v24; // r14
  KIRQL NewIrql; // [rsp+40h] [rbp-89h]
  KIRQL NewIrqla; // [rsp+40h] [rbp-89h]
  int v27; // [rsp+44h] [rbp-85h]
  unsigned int v28; // [rsp+48h] [rbp-81h]
  __int64 v29; // [rsp+50h] [rbp-79h]
  _QWORD *v30; // [rsp+58h] [rbp-71h]
  __int64 Buf2; // [rsp+68h] [rbp-61h] BYREF
  _DWORD *v33; // [rsp+78h] [rbp-51h]
  _QWORD v34[2]; // [rsp+80h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+90h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-21h] BYREF
  ULONG RestartKey[8]; // [rsp+C0h] [rbp-9h] BYREF

  v2 = 0;
  v33 = a2;
  v34[0] = &Ipv4Global;
  v3 = a1;
  v27 = 0;
  v34[1] = &Ipv6Global;
  v4 = 0;
  v5 = v34;
  a1[1] = a1;
  v30 = v34;
  *a1 = a1;
  v28 = 0;
  while ( 1 )
  {
    v6 = *v5;
    v29 = *v5;
    FirstInterface = IppGetFirstInterface(*v5);
    if ( FirstInterface )
      break;
LABEL_35:
    ++v4;
    v5 = v30 + 1;
    v28 = v4;
    ++v30;
    if ( v4 >= 2 )
    {
      *v33 = v27;
      return v2;
    }
  }
  while ( 1 )
  {
    v8 = 0LL;
    memset(RestartKey, 0, sizeof(RestartKey));
    Buf2 = *(_QWORD *)(FirstInterface + 16);
    v9 = KfRaiseIrql(2u);
    NewIrql = v9;
    _InterlockedIncrement((volatile signed __int32 *)(FirstInterface + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(FirstInterface + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(FirstInterface + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(FirstInterface + 376), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(FirstInterface + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v10 = *(unsigned int *)(FirstInterface + 584);
    if ( (_DWORD)v10 )
      break;
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)(FirstInterface + 384));
    KeLowerIrql(v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(FirstInterface + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(FirstInterface + 136),
        IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)FirstInterface);
    v18 = (volatile signed __int32 **)(v6 + 17952);
    FirstInterface = 0LL;
    NewIrqla = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 17944));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 17936)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 17944));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17936), &v35);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 17944));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
    }
    v19 = *v18;
    if ( *v18 != (volatile signed __int32 *)v18 )
    {
      while ( memcmp((const void *)(v19 - 34), &Buf2, 8uLL) <= 0 )
      {
        v19 = *(volatile signed __int32 **)v19;
        if ( v19 == (volatile signed __int32 *)v18 )
          goto LABEL_30;
      }
      FirstInterface = (__int64)(v19 - 38);
      _InterlockedIncrement(v19 - 2);
LABEL_30:
      v6 = v29;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17944));
    KeLowerIrql(NewIrqla);
    if ( v8 )
      qsort(v8 + 3, *((unsigned int *)v8 + 4), 8uLL, QSortLocalAddrCompProc);
    if ( !FirstInterface )
    {
      v4 = v28;
      goto LABEL_35;
    }
  }
  v11 = 8 * v10 + 24;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x73617049u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v11);
    v13 = (_QWORD *)v3[1];
    *v8 = v3;
    v8[1] = v13;
    if ( (_QWORD *)*v13 != v3 )
      __fastfail(3u);
    *v13 = v8;
    v3[1] = v8;
    v14 = (PRTL_AVL_TABLE *)(FirstInterface + 592);
    while ( 1 )
    {
      if ( *(_QWORD *)(FirstInterface + 600) )
      {
        v15 = *(int **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v15 = (int *)*v14;
        if ( v15 == (int *)v14 )
        {
          *(_QWORD *)&RestartKey[2] = 0LL;
          v15 = 0LL;
        }
        else
        {
          *(_QWORD *)&RestartKey[2] = *(_QWORD *)v15;
        }
      }
      else
      {
        AllocateRoutine_low = LODWORD((*v14)->AllocateRoutine);
        FreeRoutine = (unsigned int)(*v14)->FreeRoutine;
        v23 = (char *)RtlEnumerateGenericTableLikeADirectory(
                        *v14,
                        0LL,
                        0LL,
                        1u,
                        (PVOID *)&RestartKey[2],
                        RestartKey,
                        (char *)&RestartKey[4] - AllocateRoutine_low);
        v24 = v23;
        if ( !v23 )
        {
LABEL_20:
          v3 = a1;
          v6 = v29;
          v9 = NewIrql;
          v27 += *((_DWORD *)v8 + 4);
          goto LABEL_21;
        }
        memmove(&RestartKey[4], &v23[AllocateRoutine_low], FreeRoutine);
        v15 = (int *)(v24 - 32);
      }
      if ( !v15 )
        goto LABEL_20;
      v16 = v15 - 18;
      if ( v15[8] >= 3 && (v16[14] & 1) == 0 )
      {
        v17 = *((_QWORD *)v16 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v17
                                          + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), 2uLL);
        v8[(unsigned int)(*((_DWORD *)v8 + 4))++ + 3] = v16;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(FirstInterface + 384));
  v2 = -1073741670;
  KeLowerIrql(v9);
  IppDereferenceInterface((PVOID)FirstInterface);
  IppFreeFlatAddressSet(v3);
  return v2;
}
