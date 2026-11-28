/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60
 * Callers:
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA35C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r10
  unsigned int LocalUnspecifiedAddress; // esi
  __int64 v10; // r13
  _QWORD *v11; // rdx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // r15
  unsigned __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // rax
  int v19; // r12d
  _QWORD *v20; // r14
  _QWORD *v21; // r12
  PRTL_AVL_TABLE *v22; // r12
  PRTL_AVL_TABLE Parent; // rbx
  size_t v24; // r13
  PRTL_AVL_TABLE *v25; // r12
  PRTL_AVL_TABLE v26; // rbx
  size_t v27; // r13
  PRTL_AVL_TABLE *v28; // r12
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  __int64 v30; // rcx
  __int64 v31; // rdx
  KIRQL v32; // cl
  __int64 v33; // rbx
  __int64 v34; // r13
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v40; // r8
  __int64 v41; // rbx
  KIRQL v42; // r13
  _QWORD *i; // rax
  char *v44; // rax
  char *v45; // rax
  __int64 v46; // rcx
  char *v47; // rax
  size_t v48; // r13
  BOOLEAN v49; // al
  KIRQL v50; // [rsp+20h] [rbp-89h]
  KIRQL NewIrql; // [rsp+21h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-85h] BYREF
  TABLE_SEARCH_RESULT v53; // [rsp+28h] [rbp-81h] BYREF
  TABLE_SEARCH_RESULT v54; // [rsp+2Ch] [rbp-7Dh] BYREF
  _QWORD *v55; // [rsp+30h] [rbp-79h]
  PVOID v56; // [rsp+38h] [rbp-71h] BYREF
  PVOID NodeOrParent; // [rsp+40h] [rbp-69h] BYREF
  PVOID v58; // [rsp+48h] [rbp-61h] BYREF
  __int64 v59; // [rsp+50h] [rbp-59h]
  _QWORD *v60; // [rsp+58h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+78h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+90h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF
  char v66; // [rsp+108h] [rbp+5Fh]

  v6 = *(_QWORD *)(a1 + 120);
  LocalUnspecifiedAddress = 0;
  v59 = v6;
  v10 = a1;
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v11 = a3;
    v66 = 1;
    if ( *a3 < 0x10uLL )
      return (unsigned int)-1073741811;
    v12 = *a3 - 16LL;
    v13 = a3 + 2;
    v14 = (((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v14 < 0x10 || a2 < v14 )
      return (unsigned int)-1073741811;
    a3 = (_QWORD *)((char *)a3 + v14);
    a2 -= v14;
  }
  while ( ((*((_DWORD *)v11 + 3) - 19) & 0xFFFFFFDF) != 0 );
  v15 = *(_DWORD *)(v6 + 24);
  if ( *((_DWORD *)v11 + 2) != v15 )
    return (unsigned int)-1073741811;
  if ( v15 == 41 && v12 >= 0x14 )
  {
    v16 = *((unsigned int *)v13 + 4);
    if ( *((_DWORD *)v11 + 3) == 51 )
    {
      if ( v12 < 0x18 )
        return (unsigned int)-1073741811;
      v17 = *((_DWORD *)v13 + 5);
      goto LABEL_86;
    }
  }
  else
  {
    if ( v15 || v12 < 8 )
      return (unsigned int)-1073741811;
    v16 = *((unsigned int *)v13 + 1);
    if ( *((_DWORD *)v11 + 3) == 51 )
    {
      if ( v12 < 0xC )
        return (unsigned int)-1073741811;
      v17 = *((_DWORD *)v13 + 2);
LABEL_86:
      v66 = 0;
      goto LABEL_13;
    }
  }
  v17 = 0;
LABEL_13:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v16;
  v18 = a5;
  if ( *(_QWORD *)(a5 + 16) || *(_QWORD *)a5 )
    return LocalUnspecifiedAddress;
  if ( v17 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *, _QWORD *, __int64, unsigned __int64))(v6 + 176))(v13, v11, v16, a2) )
      return (unsigned int)-1073741811;
    v18 = a5;
  }
  v19 = *(_DWORD *)(a4 + 8);
  v20 = *(_QWORD **)a4;
  if ( v19 )
  {
    if ( !v20 )
    {
      v41 = v10 + 128;
      v42 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v62);
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v31 = a1;
      for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
      {
        v20 = i - 21;
        if ( *((_DWORD *)i - 40) == v19 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
          goto LABEL_81;
        }
      }
      v20 = 0LL;
LABEL_81:
      v32 = v42;
      goto LABEL_61;
    }
LABEL_114:
    _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
    goto LABEL_62;
  }
  if ( v20 )
    goto LABEL_114;
  if ( v17 )
  {
    *(_QWORD *)(v18 + 16) = v13;
    *(_DWORD *)(v18 + 8) = v17;
    return LocalUnspecifiedAddress;
  }
  v50 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 136));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 128)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 136));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 128), &v63);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 136));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
  }
  v21 = *(_QWORD **)(v10 + 144);
  v60 = (_QWORD *)(v10 + 144);
  v55 = v21;
  if ( v21 == (_QWORD *)(v10 + 144) )
  {
LABEL_113:
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 136));
    KeLowerIrql(v50);
    v20 = 0LL;
    goto LABEL_62;
  }
  while ( 1 )
  {
    v20 = v21 - 21;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v21 + 54);
    if ( !KeTestSpinLock(v21 + 26) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v21 + 54);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v21 + 26, &v61);
      _InterlockedIncrement((volatile signed __int32 *)v21 + 54);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*v20 + 120LL) + 176LL))(v13) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v21 - 21, v13);
      goto LABEL_51;
    }
    v22 = (PRTL_AVL_TABLE *)(v20 + 74);
    if ( v20[75] )
    {
      Parent = *v22;
      if ( *v22 == (PRTL_AVL_TABLE)v22 )
      {
LABEL_33:
        NodeOrParent = v20 + 74;
        SearchResult = TableInsertAsLeft;
LABEL_34:
        Parent = 0LL;
        goto LABEL_35;
      }
      v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].BalancedRoot.Balance, v13, v24) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v22 )
          goto LABEL_33;
      }
      NodeOrParent = Parent;
      SearchResult = TableFoundNode;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl(*v22, v13 - 12, &NodeOrParent, &SearchResult);
      if ( !v44 )
        goto LABEL_34;
      Parent = (PRTL_AVL_TABLE)(v44 - 32);
    }
LABEL_35:
    if ( Parent )
    {
      v40 = *(_QWORD *)&Parent[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v40
                                        + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
      goto LABEL_50;
    }
    v25 = (PRTL_AVL_TABLE *)(v20 + 80);
    if ( v20[81] )
    {
      v26 = *v25;
      if ( *v25 == (PRTL_AVL_TABLE)v25 )
      {
LABEL_41:
        v56 = v20 + 80;
        v54 = TableInsertAsLeft;
LABEL_42:
        v26 = 0LL;
        goto LABEL_43;
      }
      v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL);
      while ( memcmp(&v26->OrderedPointer, v13, v27) )
      {
        v26 = (PRTL_AVL_TABLE)v26->BalancedRoot.Parent;
        if ( v26 == (PRTL_AVL_TABLE)v25 )
          goto LABEL_41;
      }
      v56 = v26;
      v54 = TableFoundNode;
    }
    else
    {
      v45 = (char *)RtlLookupElementGenericTableFullAvl(*v25, v13, &v56, &v54);
      if ( !v45 )
        goto LABEL_42;
      v26 = (PRTL_AVL_TABLE)(v45 - 32);
    }
LABEL_43:
    if ( v26 )
      goto LABEL_102;
    v28 = (PRTL_AVL_TABLE *)(v20 + 77);
    if ( v20[78] )
    {
      v26 = *v28;
      if ( *v28 == (PRTL_AVL_TABLE)v28 )
      {
LABEL_46:
        v58 = v20 + 77;
        v53 = TableInsertAsLeft;
LABEL_47:
        v26 = 0LL;
        goto LABEL_48;
      }
      v48 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 120LL) + 16LL) + 6LL);
      while ( memcmp(&v26->OrderedPointer, v13, v48) )
      {
        v26 = (PRTL_AVL_TABLE)v26->BalancedRoot.Parent;
        if ( v26 == (PRTL_AVL_TABLE)v28 )
          goto LABEL_46;
      }
      v58 = v26;
      v53 = TableFoundNode;
    }
    else
    {
      v47 = (char *)RtlLookupElementGenericTableFullAvl(*v28, v13, &v58, &v53);
      if ( !v47 )
        goto LABEL_47;
      v26 = (PRTL_AVL_TABLE)(v47 - 32);
    }
LABEL_48:
    if ( v26 )
    {
LABEL_102:
      v46 = *(_QWORD *)&v26[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (__int64)&v26[-1].OrderedPointer;
      CarAcquireCacheAwareReference(v46, 1LL);
      goto LABEL_50;
    }
    MulticastAddressOnInterfaceUnderLock = 0LL;
LABEL_50:
    v21 = v55;
LABEL_51:
    _InterlockedDecrement((volatile signed __int32 *)v20 + 96);
    KeLowerIrql(NewIrql);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
        && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
      {
        IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
        MulticastAddressOnInterfaceUnderLock = 0LL;
      }
      if ( MulticastAddressOnInterfaceUnderLock )
        break;
    }
    v21 = (_QWORD *)*v21;
    v55 = v21;
    if ( v21 == v60 )
    {
      v10 = a1;
      goto LABEL_113;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
  if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(MulticastAddressOnInterfaceUnderLock);
  }
  else
  {
    v30 = *(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v30
                                      + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(MulticastAddressOnInterfaceUnderLock);
    }
  }
  v31 = a1;
  v32 = v50;
LABEL_61:
  _InterlockedDecrement((volatile signed __int32 *)(v31 + 136));
  KeLowerIrql(v32);
LABEL_62:
  if ( !v20 )
    return (unsigned int)-1073741811;
  LODWORD(v33) = 0;
  v34 = *(_QWORD *)(*v20 + 120LL);
  v35 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 168))(v13);
  v37 = v35;
  if ( v35 != 14 )
  {
    if ( *(_WORD *)(v34 + 28) == 23 )
    {
      v49 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v13);
    }
    else
    {
      if ( *(_BYTE *)v13 == 127 )
        goto LABEL_64;
      v49 = 0;
    }
    if ( !v49 )
      v33 = IppGetInterfaceScopeZoneInline(v20, (unsigned int)v37) & 0xFFFFFFF;
  }
LABEL_64:
  if ( v17 && v17 != (_DWORD)v33 )
  {
    IppDereferenceInterface(v20);
    return (unsigned int)-1073741811;
  }
  v38 = v59;
  *(_QWORD *)(a5 + 16) = v13;
  *(_DWORD *)(a5 + 8) = v33;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *, __int64, __int64))(v38 + 176))(v13, v36, v37) )
  {
    if ( v66 )
    {
      RtlAcquireWriteLock((__int64)(v20 + 47), &LockHandle);
      LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v20, a6);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)(a5 + 16) = 0LL;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v20[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v20);
  return LocalUnspecifiedAddress;
}
