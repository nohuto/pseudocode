/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70
 * Callers:
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AC3C8 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r11
  __int64 v8; // r13
  unsigned int LocalUnspecifiedAddress; // esi
  _QWORD *v10; // r9
  unsigned __int64 v11; // rcx
  _QWORD *v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r10
  int v15; // eax
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rax
  int v19; // r12d
  _QWORD *v20; // r14
  _QWORD *v21; // r12
  PRTL_AVL_TABLE *v22; // r12
  PRTL_AVL_TABLE Parent; // rbx
  size_t v24; // r13
  PRTL_AVL_TABLE *v25; // r12
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rbx
  size_t v27; // r13
  PRTL_AVL_TABLE *v28; // r12
  PVOID OrderedPointer; // rcx
  __int64 v30; // rdx
  KIRQL v31; // cl
  __int64 v32; // rbx
  __int64 v33; // r13
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v39; // r8
  __int64 v40; // rbx
  KIRQL v41; // r13
  _QWORD *i; // rax
  char *v43; // rax
  char *v44; // rax
  __int64 v45; // rcx
  char *v46; // rax
  size_t v47; // r13
  BOOLEAN v48; // al
  KIRQL v49; // [rsp+20h] [rbp-89h]
  KIRQL NewIrql; // [rsp+21h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-85h] BYREF
  TABLE_SEARCH_RESULT v52; // [rsp+28h] [rbp-81h] BYREF
  TABLE_SEARCH_RESULT v53; // [rsp+2Ch] [rbp-7Dh] BYREF
  _QWORD *v54; // [rsp+30h] [rbp-79h]
  PVOID NodeOrParent; // [rsp+38h] [rbp-71h] BYREF
  PVOID v56; // [rsp+40h] [rbp-69h] BYREF
  PVOID v57; // [rsp+48h] [rbp-61h] BYREF
  _QWORD *v58; // [rsp+50h] [rbp-59h]
  __int64 v59; // [rsp+58h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+60h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+78h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+90h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-1h] BYREF
  char v65; // [rsp+108h] [rbp+5Fh]

  v6 = *(_QWORD *)(a1 + 40);
  v8 = a1;
  v59 = v6;
  LocalUnspecifiedAddress = 0;
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v10 = a3;
    v65 = 1;
    if ( *a3 < 0x10uLL )
      return (unsigned int)-1073741811;
    v11 = *a3 - 16LL;
    v12 = a3 + 2;
    v13 = (v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v14 = v13 + 16;
    if ( v13 >= 0xFFFFFFFFFFFFFFF0uLL || a2 < v14 )
      return (unsigned int)-1073741811;
    a2 -= v14;
    a3 = (_QWORD *)((char *)a3 + v13 + 16);
  }
  while ( ((*((_DWORD *)v10 + 3) - 19) & 0xFFFFFFDF) != 0 );
  v15 = *(_DWORD *)(v6 + 24);
  if ( *((_DWORD *)v10 + 2) != v15 )
    return (unsigned int)-1073741811;
  if ( v15 == 41 && v11 >= 0x14 )
  {
    v16 = *((unsigned int *)v12 + 4);
    if ( *((_DWORD *)v10 + 3) == 51 )
    {
      if ( v11 < 0x18 )
        return (unsigned int)-1073741811;
      v17 = *((_DWORD *)v12 + 5);
      goto LABEL_87;
    }
  }
  else
  {
    if ( v15 || v11 < 8 )
      return (unsigned int)-1073741811;
    v16 = *((unsigned int *)v12 + 1);
    if ( *((_DWORD *)v10 + 3) == 51 )
    {
      if ( v11 < 0xC )
        return (unsigned int)-1073741811;
      v17 = *((_DWORD *)v12 + 2);
LABEL_87:
      v65 = 0;
      goto LABEL_13;
    }
  }
  v17 = 0;
LABEL_13:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v16;
  v18 = a5;
  if ( *(_QWORD *)(a5 + 16) || *(_QWORD *)a5 || !v12 )
    return LocalUnspecifiedAddress;
  if ( v17 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *, __int64, _QWORD *))(v6 + 176))(v12, v16, a3) )
      return (unsigned int)-1073741811;
    v18 = a5;
  }
  v19 = *(_DWORD *)(a4 + 8);
  v20 = *(_QWORD **)a4;
  if ( v19 )
  {
    if ( !v20 )
    {
      v40 = v8 + 144;
      v41 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v40 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v40) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40, &v62);
        _InterlockedIncrement((volatile signed __int32 *)(v40 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v30 = a1;
      for ( i = *(_QWORD **)(a1 + 160); i != (_QWORD *)(a1 + 160); i = (_QWORD *)*i )
      {
        v20 = i - 21;
        if ( *((_DWORD *)i - 40) == v19 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
          goto LABEL_82;
        }
      }
      v20 = 0LL;
LABEL_82:
      v31 = v41;
      goto LABEL_61;
    }
LABEL_117:
    _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
    goto LABEL_62;
  }
  if ( v20 )
    goto LABEL_117;
  if ( v17 )
  {
    *(_QWORD *)(v18 + 16) = v12;
    *(_DWORD *)(v18 + 8) = v17;
    return LocalUnspecifiedAddress;
  }
  v49 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 144), &v60);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
  }
  v21 = *(_QWORD **)(v8 + 160);
  v58 = (_QWORD *)(v8 + 160);
  v54 = v21;
  if ( v21 == (_QWORD *)(v8 + 160) )
  {
LABEL_116:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
    KeLowerIrql(v49);
    v20 = 0LL;
    goto LABEL_62;
  }
  while ( 1 )
  {
    v20 = v21 - 21;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v21 + 56);
    if ( !KeTestSpinLock(v21 + 27) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v21 + 56);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v21 + 27, &v61);
      _InterlockedIncrement((volatile signed __int32 *)v21 + 56);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*v20 + 40LL) + 176LL))(v12) == 3 )
    {
      MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)IppFindMulticastAddressOnInterfaceUnderLock(v21 - 21, v12);
      goto LABEL_51;
    }
    v22 = (PRTL_AVL_TABLE *)(v20 + 75);
    if ( v20[76] )
    {
      Parent = *v22;
      if ( *v22 == (PRTL_AVL_TABLE)v22 )
      {
LABEL_34:
        NodeOrParent = v20 + 75;
        SearchResult = TableInsertAsLeft;
LABEL_35:
        Parent = 0LL;
        goto LABEL_36;
      }
      v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].BalancedRoot.Balance, v12, v24) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v22 )
          goto LABEL_34;
      }
      NodeOrParent = Parent;
      SearchResult = TableFoundNode;
    }
    else
    {
      v43 = (char *)RtlLookupElementGenericTableFullAvl(*v22, v12 - 12, &NodeOrParent, &SearchResult);
      if ( !v43 )
        goto LABEL_35;
      Parent = (PRTL_AVL_TABLE)(v43 - 32);
    }
LABEL_36:
    if ( Parent )
    {
      v39 = *(_QWORD *)&Parent[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)Parent - 72);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v39
                                        + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 2uLL);
      goto LABEL_50;
    }
    v25 = (PRTL_AVL_TABLE *)(v20 + 81);
    if ( v20[82] )
    {
      MulticastAddressOnInterfaceUnderLock = *v25;
      if ( *v25 == (PRTL_AVL_TABLE)v25 )
      {
LABEL_42:
        v56 = v20 + 81;
        v52 = TableInsertAsLeft;
LABEL_43:
        MulticastAddressOnInterfaceUnderLock = 0LL;
        goto LABEL_44;
      }
      v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 40LL) + 16LL) + 6LL);
      while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v12, v27) )
      {
        MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
        if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v25 )
          goto LABEL_42;
      }
      v56 = MulticastAddressOnInterfaceUnderLock;
      v52 = TableFoundNode;
    }
    else
    {
      v44 = (char *)RtlLookupElementGenericTableFullAvl(*v25, v12, &v56, &v52);
      if ( !v44 )
        goto LABEL_43;
      MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v44 - 32);
    }
LABEL_44:
    if ( MulticastAddressOnInterfaceUnderLock )
      goto LABEL_105;
    v28 = (PRTL_AVL_TABLE *)(v20 + 78);
    if ( v20[79] )
    {
      MulticastAddressOnInterfaceUnderLock = *v28;
      if ( *v28 == (PRTL_AVL_TABLE)v28 )
      {
LABEL_47:
        v57 = v20 + 78;
        v53 = TableInsertAsLeft;
LABEL_48:
        MulticastAddressOnInterfaceUnderLock = 0LL;
        goto LABEL_49;
      }
      v47 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v20 + 40LL) + 16LL) + 6LL);
      while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v12, v47) )
      {
        MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
        if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v28 )
          goto LABEL_47;
      }
      v57 = MulticastAddressOnInterfaceUnderLock;
      v53 = TableFoundNode;
    }
    else
    {
      v46 = (char *)RtlLookupElementGenericTableFullAvl(*v28, v12, &v57, &v53);
      if ( !v46 )
        goto LABEL_48;
      MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v46 - 32);
    }
LABEL_49:
    if ( MulticastAddressOnInterfaceUnderLock )
    {
LABEL_105:
      v45 = *(_QWORD *)&MulticastAddressOnInterfaceUnderLock[-1].DeleteCount;
      MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)MulticastAddressOnInterfaceUnderLock - 72);
      CarAcquireCacheAwareReference(v45, 1LL);
    }
LABEL_50:
    v21 = v54;
LABEL_51:
    _InterlockedDecrement((volatile signed __int32 *)v20 + 98);
    KeLowerIrql(NewIrql);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance == 1
        && SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) < 3 )
      {
        IppDereferenceLocalAddress((__int64)MulticastAddressOnInterfaceUnderLock);
        MulticastAddressOnInterfaceUnderLock = 0LL;
      }
      if ( MulticastAddressOnInterfaceUnderLock )
        break;
    }
    v21 = (_QWORD *)*v21;
    v54 = v21;
    if ( v21 == v58 )
    {
      v8 = a1;
      goto LABEL_116;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v20 + 36);
  if ( *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance == 3 )
  {
    IppDereferenceLocalMulticastAddress((__int64)MulticastAddressOnInterfaceUnderLock);
  }
  else
  {
    OrderedPointer = MulticastAddressOnInterfaceUnderLock->OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)OrderedPointer
                                      + (unsigned int)(*((_DWORD *)OrderedPointer + 4)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                      % *((_DWORD *)OrderedPointer + 5)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)OrderedPointer + 3, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(MulticastAddressOnInterfaceUnderLock);
    }
  }
  v30 = a1;
  v31 = v49;
LABEL_61:
  _InterlockedDecrement((volatile signed __int32 *)(v30 + 152));
  KeLowerIrql(v31);
LABEL_62:
  if ( !v20 )
    return (unsigned int)-1073741811;
  LODWORD(v32) = 0;
  v33 = *(_QWORD *)(*v20 + 40LL);
  v34 = (*(__int64 (__fastcall **)(_QWORD *))(v33 + 168))(v12);
  v36 = v34;
  if ( v34 != 14 )
  {
    if ( *(_WORD *)(v33 + 28) == 23 )
    {
      v48 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v12);
    }
    else
    {
      if ( *(_BYTE *)v12 == 127 )
        goto LABEL_64;
      v48 = 0;
    }
    if ( !v48 )
      v32 = IppGetInterfaceScopeZoneInline(v20, (unsigned int)v36) & 0xFFFFFFF;
  }
LABEL_64:
  if ( v17 && v17 != (_DWORD)v32 )
  {
    IppDereferenceInterface(v20);
    return (unsigned int)-1073741811;
  }
  v37 = v59;
  *(_QWORD *)(a5 + 16) = v12;
  *(_DWORD *)(a5 + 8) = v32;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *, __int64, __int64))(v37 + 176))(v12, v35, v36) )
  {
    if ( v65 )
    {
      KeAcquireInStackQueuedSpinLock(v20 + 48, &LockHandle);
      while ( *((_DWORD *)v20 + 98) )
        ;
      LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(v20, a6);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)(a5 + 16) = 0LL;
    }
  }
  if ( *((int *)v20 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v20[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v20);
  return LocalUnspecifiedAddress;
}
