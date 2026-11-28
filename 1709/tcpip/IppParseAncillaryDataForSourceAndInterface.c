/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C00834B0
 * Callers:
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C006658C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r15
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  __int64 *v10; // rcx
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  __int64 *v13; // r13
  int v14; // r9d
  int v15; // eax
  int v16; // eax
  unsigned int v17; // r14d
  int v18; // edi
  __int64 v19; // r12
  int v20; // ebx
  _QWORD *v21; // rsi
  _QWORD *v22; // r14
  _QWORD *v23; // r12
  PRTL_AVL_TABLE *v24; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v26; // r15
  PRTL_AVL_TABLE *v27; // r14
  PRTL_AVL_TABLE v28; // rbx
  size_t v29; // r15
  PRTL_AVL_TABLE *v30; // rbx
  PRTL_AVL_TABLE v31; // r14
  __int64 p_OrderedPointer; // rbx
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // r14
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v41; // r8
  KIRQL v42; // r14
  _QWORD *v43; // rax
  char *v44; // rax
  char *v45; // rax
  __int64 v46; // rcx
  char *v47; // rax
  size_t v48; // r15
  KIRQL v49; // [rsp+20h] [rbp-89h]
  KIRQL v50; // [rsp+21h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-85h] BYREF
  TABLE_SEARCH_RESULT v52; // [rsp+28h] [rbp-81h] BYREF
  TABLE_SEARCH_RESULT v53; // [rsp+2Ch] [rbp-7Dh] BYREF
  _QWORD *v54; // [rsp+30h] [rbp-79h]
  __int64 v55; // [rsp+38h] [rbp-71h]
  PVOID NodeOrParent; // [rsp+40h] [rbp-69h] BYREF
  PVOID v57; // [rsp+48h] [rbp-61h] BYREF
  PVOID v58; // [rsp+50h] [rbp-59h] BYREF
  __int64 v59; // [rsp+58h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+78h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+90h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF
  char v65; // [rsp+108h] [rbp+5Fh]

  v6 = a1;
  v8 = *(_QWORD *)(a1 + 40);
  v59 = v8;
  v55 = 0LL;
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return 0;
    v9 = *a3;
    v10 = a3;
    v65 = 1;
    if ( (unsigned __int64)*a3 < 0x10 )
      return (unsigned int)-1073741811;
    v11 = v9 - 16;
    v12 = (v9 - 16 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    v13 = a3 + 2;
    if ( v12 < 0x10 || a2 < v12 )
      return (unsigned int)-1073741811;
    v14 = *((_DWORD *)a3 + 3);
    a3 = (__int64 *)((char *)a3 + v12);
    a2 -= v12;
  }
  while ( ((v14 - 19) & 0xFFFFFFDF) != 0 );
  v15 = *(_DWORD *)(v8 + 24);
  if ( *((_DWORD *)v10 + 2) != v15 )
    return (unsigned int)-1073741811;
  if ( v15 == 41 )
  {
    if ( v11 < 0x14 )
      return (unsigned int)-1073741811;
    v16 = *((_DWORD *)v13 + 4);
    if ( v14 != 51 )
    {
LABEL_12:
      v17 = 0;
      v18 = 0;
      goto LABEL_13;
    }
    if ( v11 < 0x18 )
      return (unsigned int)-1073741811;
    v18 = *((_DWORD *)v13 + 5);
    v17 = 0;
    v65 = 0;
  }
  else
  {
    if ( v15 || v11 < 8 )
      return (unsigned int)-1073741811;
    v16 = *((_DWORD *)v13 + 1);
    if ( v14 != 51 )
      goto LABEL_12;
    if ( v11 < 0xC )
      return (unsigned int)-1073741811;
    v18 = *((_DWORD *)v13 + 2);
    v17 = 0;
    v65 = 0;
  }
LABEL_13:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v16;
  v19 = a5;
  if ( *(_QWORD *)(a5 + 16) || *(_QWORD *)a5 || !v13 )
    return v17;
  if ( v18 && !(*(unsigned int (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v8 + 176))(v13, a2, a3) )
    return (unsigned int)-1073741811;
  v20 = *(_DWORD *)(a4 + 8);
  v21 = *(_QWORD **)a4;
  if ( v20 )
  {
    if ( !v21 )
    {
      v42 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 144), &v62);
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v43 = *(_QWORD **)(v6 + 160);
      if ( v43 == (_QWORD *)(v6 + 160) )
      {
LABEL_75:
        v21 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v21 = v43 - 21;
          if ( *((_DWORD *)v43 - 40) == v20 )
            break;
          v43 = (_QWORD *)*v43;
          if ( v43 == (_QWORD *)(v6 + 160) )
            goto LABEL_75;
        }
        _InterlockedIncrement((volatile signed __int32 *)v21 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
      KeLowerIrql(v42);
      goto LABEL_54;
    }
LABEL_113:
    _InterlockedIncrement((volatile signed __int32 *)v21 + 36);
    goto LABEL_54;
  }
  if ( v21 )
    goto LABEL_113;
  if ( v18 )
  {
    *(_QWORD *)(a5 + 16) = v13;
    *(_DWORD *)(a5 + 8) = v18;
    return v17;
  }
  v49 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 144), &v60);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
  }
  v22 = (_QWORD *)(v6 + 160);
  v23 = *(_QWORD **)(v6 + 160);
  v54 = (_QWORD *)(v6 + 160);
  if ( v23 == (_QWORD *)(v6 + 160) )
  {
LABEL_112:
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
    KeLowerIrql(v49);
    return (unsigned int)-1073741811;
  }
  while ( 1 )
  {
    v21 = v23 - 21;
    v50 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v23 + 56);
    if ( !KeTestSpinLock(v23 + 27) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v23 + 56);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 27, &v61);
      _InterlockedIncrement((volatile signed __int32 *)v23 + 56);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    if ( (*(unsigned int (__fastcall **)(__int64 *))(*(_QWORD *)(*v21 + 40LL) + 176LL))(v13) != 3 )
    {
      v24 = (PRTL_AVL_TABLE *)(v21 + 75);
      if ( v21[76] )
      {
        Parent = *v24;
        if ( *v24 == (PRTL_AVL_TABLE)v24 )
        {
LABEL_64:
          NodeOrParent = v21 + 75;
          Parent = 0LL;
          SearchResult = TableInsertAsLeft;
        }
        else
        {
          v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v21 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, v13, v26) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v24 )
              goto LABEL_64;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
        }
      }
      else
      {
        v44 = (char *)RtlLookupElementGenericTableFullAvl(*v24, v13 - 12, &NodeOrParent, &SearchResult);
        if ( !v44 )
          goto LABEL_35;
        Parent = (PRTL_AVL_TABLE)(v44 - 32);
      }
      if ( Parent )
      {
        v41 = *(_QWORD *)&Parent[-1].DeleteCount;
        p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v41
                                          + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
        goto LABEL_47;
      }
LABEL_35:
      v27 = (PRTL_AVL_TABLE *)(v21 + 81);
      if ( v21[82] )
      {
        v28 = *v27;
        if ( *v27 == (PRTL_AVL_TABLE)v27 )
        {
LABEL_40:
          v57 = v21 + 81;
          v28 = 0LL;
          v52 = TableInsertAsLeft;
        }
        else
        {
          v29 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v21 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&v28->OrderedPointer, v13, v29) )
          {
            v28 = (PRTL_AVL_TABLE)v28->BalancedRoot.Parent;
            if ( v28 == (PRTL_AVL_TABLE)v27 )
              goto LABEL_40;
          }
          v57 = v28;
          v52 = TableFoundNode;
        }
      }
      else
      {
        v45 = (char *)RtlLookupElementGenericTableFullAvl(*v27, v13, &v57, &v52);
        if ( !v45 )
          goto LABEL_42;
        v28 = (PRTL_AVL_TABLE)(v45 - 32);
      }
      if ( v28 )
      {
        v46 = *(_QWORD *)&v28[-1].DeleteCount;
        p_OrderedPointer = (__int64)&v28[-1].OrderedPointer;
        CarAcquireCacheAwareReference(v46, 1LL);
        goto LABEL_47;
      }
LABEL_42:
      v30 = (PRTL_AVL_TABLE *)(v21 + 78);
      if ( v21[79] )
      {
        v31 = *v30;
        if ( *v30 == (PRTL_AVL_TABLE)v30 )
        {
LABEL_44:
          v58 = v21 + 78;
          v31 = 0LL;
          v53 = TableInsertAsLeft;
        }
        else
        {
          v48 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v21 + 40LL) + 16LL) + 6LL);
          while ( memcmp(&v31->OrderedPointer, v13, v48) )
          {
            v31 = (PRTL_AVL_TABLE)v31->BalancedRoot.Parent;
            if ( v31 == (PRTL_AVL_TABLE)v30 )
              goto LABEL_44;
          }
          v58 = v31;
          v53 = TableFoundNode;
        }
      }
      else
      {
        v47 = (char *)RtlLookupElementGenericTableFullAvl(*v30, v13, &v58, &v53);
        if ( !v47 )
        {
LABEL_46:
          p_OrderedPointer = 0LL;
LABEL_47:
          v22 = v54;
          goto LABEL_48;
        }
        v31 = (PRTL_AVL_TABLE)(v47 - 32);
      }
      if ( v31 )
      {
        p_OrderedPointer = (__int64)&v31[-1].OrderedPointer;
        CarAcquireCacheAwareReference(*(_QWORD *)&v31[-1].DeleteCount, 1LL);
        goto LABEL_47;
      }
      goto LABEL_46;
    }
    p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(v23 - 21, v13);
LABEL_48:
    _InterlockedDecrement((volatile signed __int32 *)v21 + 98);
    KeLowerIrql(v50);
    if ( p_OrderedPointer )
      break;
LABEL_67:
    v23 = (_QWORD *)*v23;
    if ( v23 == v22 )
    {
      v6 = a1;
      goto LABEL_112;
    }
  }
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_67;
  }
  _InterlockedIncrement((volatile signed __int32 *)v21 + 36);
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(p_OrderedPointer);
  }
  else
  {
    v33 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v33
                                      + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v49);
  v19 = a5;
LABEL_54:
  if ( !v21 )
    return (unsigned int)-1073741811;
  LODWORD(v34) = 0;
  v35 = *(_QWORD *)(*v21 + 40LL);
  v36 = (*(__int64 (__fastcall **)(__int64 *))(v35 + 168))(v13);
  v38 = v36;
  if ( v36 != 14 )
  {
    if ( *(_WORD *)(v35 + 28) == 23 )
    {
      if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v13) )
        goto LABEL_56;
    }
    else if ( *(_BYTE *)v13 == 127 )
    {
      goto LABEL_56;
    }
    v34 = IppGetInterfaceScopeZoneInline(v21, (unsigned int)v38) & 0xFFFFFFF;
  }
LABEL_56:
  if ( v18 && v18 != (_DWORD)v34 )
  {
    IppDereferenceInterface(v21);
    return (unsigned int)-1073741811;
  }
  v39 = v59;
  *(_QWORD *)(v19 + 16) = v13;
  *(_DWORD *)(v19 + 8) = v34;
  if ( !(*(unsigned int (__fastcall **)(__int64 *, __int64, __int64))(v39 + 176))(v13, v37, v38) )
  {
    if ( v65 )
    {
      KeAcquireInStackQueuedSpinLock(v21 + 48, &LockHandle);
      while ( *((_DWORD *)v21 + 98) )
        ;
      LODWORD(v55) = IppFindOrCreateLocalUnspecifiedAddress(v21, a6);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)(v19 + 16) = 0LL;
    }
  }
  if ( *((int *)v21 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v21[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v21);
  return (unsigned int)v55;
}
