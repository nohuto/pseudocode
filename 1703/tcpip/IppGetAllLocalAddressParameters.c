/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C0089440
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0089300 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0168BB0 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0168BE0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppGetNextInterfaceForThread @ 0x1C003A8A4 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppGetAddressSet @ 0x1C0089A20 (IppGetAddressSet.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(_QWORD *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r15
  _QWORD *v5; // r13
  __int64 v6; // r14
  int ThreadObjectCompartmentId; // edi
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  int v12; // ecx
  KIRQL v13; // di
  _QWORD *j; // rdx
  volatile signed __int32 *v15; // rbx
  _DWORD *v16; // rdx
  PRTL_AVL_TABLE *v17; // rsi
  PRTL_AVL_TABLE Parent; // rdi
  size_t v19; // r12
  __int64 p_OrderedPointer; // rsi
  __int64 v21; // r8
  int NextAddress; // edi
  __int64 v23; // rbx
  int v25; // ecx
  __int64 InterfaceForThread; // rax
  void *v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ebx
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v32; // rbx
  __int64 AddressSet; // rax
  __int64 v34; // rcx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v36; // rcx
  char *v37; // rax
  KIRQL NewIrql; // [rsp+20h] [rbp-79h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+28h] [rbp-71h] BYREF
  _QWORD v41[2]; // [rsp+30h] [rbp-69h] BYREF
  PVOID NodeOrParent; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v43; // [rsp+48h] [rbp-51h]
  _QWORD *v44; // [rsp+50h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+58h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-11h] BYREF
  __int64 v48; // [rsp+A0h] [rbp+7h] BYREF
  __int128 v49; // [rsp+A8h] [rbp+Fh]

  v3 = *a1;
  v4 = a1;
  v5 = (_QWORD *)a1[2];
  v41[0] = 0LL;
  v44 = a3;
  v6 = *(_QWORD *)(v3 + 32);
  v48 = 0LL;
  v49 = 0uLL;
  v43 = a1;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v48, (char *)&v48 + 4);
  ThreadObjectCompartmentId = HIDWORD(v48);
  if ( !HIDWORD(v48) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17744), &v45);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v6 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v6 + 17732) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_9;
    }
  }
  v11 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 17752));
  KeLowerIrql(v8);
  if ( v11 )
  {
    v49 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = *((_DWORD *)v4 + 8);
  if ( !v12 )
  {
    v13 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 17768));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 17760)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 17768));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 17760), &v46);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 17768));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
    }
    for ( j = *(_QWORD **)(v6 + 17776); j != (_QWORD *)(v6 + 17776); j = (_QWORD *)*j )
    {
      v15 = (volatile signed __int32 *)(j - 19);
      if ( *v5 == *(j - 17) )
      {
        _InterlockedIncrement(v15 + 36);
        goto LABEL_21;
      }
    }
    v15 = 0LL;
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 17768));
    KeLowerIrql(v13);
    if ( !v15 )
      return 3221226021LL;
    v16 = *(_DWORD **)v15;
    if ( HIDWORD(v48) != **(_DWORD **)v15 )
    {
      v36 = v49 - *(_QWORD *)(v16 + 1);
      if ( (_QWORD)v49 == *(_QWORD *)(v16 + 1) )
        v36 = *((_QWORD *)&v49 + 1) - *(_QWORD *)(v16 + 3);
      if ( v36 && ((_DWORD)v48 != -1 || HIDWORD(v48) != 1) )
      {
        IppDereferenceInterface((PVOID)v15);
        v15 = 0LL;
      }
    }
    if ( !v15 )
      return 3221226021LL;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement(v15 + 98);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v15 + 48) )
    {
      _InterlockedDecrement(v15 + 98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 48, &LockHandle);
      _InterlockedIncrement(v15 + 98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 176LL))(v5 + 1) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v15, v5 + 1);
      goto LABEL_59;
    }
    v17 = (PRTL_AVL_TABLE *)(v15 + 150);
    if ( *((_QWORD *)v15 + 76) )
    {
      Parent = *v17;
      if ( *v17 != (PRTL_AVL_TABLE)v17 )
      {
        v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, v5 + 1, v19) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v17 )
            goto LABEL_47;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
        goto LABEL_32;
      }
LABEL_47:
      NodeOrParent = (PVOID)(v15 + 150);
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v37 = (char *)RtlLookupElementGenericTableFullAvl(*v17, v5 - 11, &NodeOrParent, &SearchResult);
      if ( v37 )
      {
        Parent = (PRTL_AVL_TABLE)(v37 - 32);
        goto LABEL_32;
      }
    }
    Parent = 0LL;
LABEL_32:
    if ( Parent )
    {
      p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
      v21 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v21
                                        + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
      goto LABEL_35;
    }
    p_OrderedPointer = IppFindAddressInAddressSetUnderLock((__int64)v15, (__int64)(v5 + 1), 4);
    if ( p_OrderedPointer )
    {
LABEL_35:
      _InterlockedDecrement(v15 + 98);
      KeLowerIrql(NewIrql);
      v41[0] = p_OrderedPointer;
      if ( p_OrderedPointer )
      {
        if ( *(_DWORD *)(p_OrderedPointer + 24) == a2 )
        {
          NextAddress = 0;
        }
        else
        {
          NextAddress = -1073741275;
          IppDereferenceLocalAddress(p_OrderedPointer);
          v41[0] = 0LL;
        }
      }
      else
      {
        NextAddress = -1073741275;
      }
      if ( *((int *)v15 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v15 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
      v4 = v43;
      goto LABEL_42;
    }
    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock((__int64)v15, (__int64)(v5 + 1), 2);
LABEL_59:
    p_OrderedPointer = MulticastAddressOnInterfaceUnderLock;
    goto LABEL_35;
  }
  v25 = v12 - 1;
  if ( v25 )
  {
    if ( v25 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v5, 0, *((unsigned int *)v4 + 6));
  }
  InterfaceForThread = IppFindInterfaceForThread(v6, &v48, 0LL, v5);
  v27 = (void *)InterfaceForThread;
  if ( !InterfaceForThread
    || (v28 = IppGetAddressSet(InterfaceForThread, a2),
        v30 = IppGetNextAddress(v29, v5 + 1, v28, v41),
        IppDereferenceInterface(v27),
        v30 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v6, (__int64)&v48, v5);
      v32 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      AddressSet = IppGetAddressSet(NextInterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v34, 0LL, AddressSet, v41);
      *v5 = *((_QWORD *)v32 + 2);
      IppDereferenceInterface((PVOID)v32);
      if ( NextAddress >= 0 )
        goto LABEL_42;
    }
    NextAddress = -2147483622;
LABEL_42:
    if ( NextAddress < 0 )
      return (unsigned int)NextAddress;
  }
  v23 = v41[0];
  if ( *((_DWORD *)v4 + 8) )
  {
    *v5 = *(_QWORD *)(*(_QWORD *)(v41[0] + 8LL) + 16LL);
    memmove(v5 + 1, **(const void ***)(v23 + 16), *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL));
  }
  *v44 = v23;
  return 0LL;
}
