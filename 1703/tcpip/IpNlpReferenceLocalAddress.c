/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C003A260
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0092104 (IppFindAddressOnInterfaceEx.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0169954 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r13
  __int64 *v3; // r9
  volatile signed __int32 *CompartmentById; // rsi
  __int128 v5; // xmm2
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rdi
  int *v7; // r12
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v10; // eax
  volatile signed __int32 v11; // eax
  volatile signed __int32 *v12; // r15
  int v13; // ecx
  volatile signed __int32 *v14; // r13
  unsigned int v15; // eax
  PRTL_AVL_TABLE *v16; // r15
  unsigned __int16 v17; // cx
  PRTL_AVL_TABLE Parent; // rdi
  size_t v19; // rax
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned __int64 v22; // rdx
  signed __int32 v23; // eax
  volatile signed __int32 *v25; // r8
  bool v26; // al
  PRTL_AVL_TABLE *v27; // r15
  unsigned __int16 v28; // cx
  PRTL_AVL_TABLE *v29; // r15
  unsigned __int16 v30; // cx
  __int64 v31; // r8
  size_t v32; // rax
  BOOLEAN v33; // al
  char *v34; // rax
  char *v35; // rax
  __int64 v36; // rcx
  char *v37; // rax
  size_t v38; // rax
  int v39; // eax
  __int64 InterfaceByIndex; // rax
  void *v41; // rbx
  __int64 v42; // [rsp+20h] [rbp-89h] BYREF
  TABLE_SEARCH_RESULT v43; // [rsp+28h] [rbp-81h] BYREF
  TABLE_SEARCH_RESULT v44; // [rsp+2Ch] [rbp-7Dh] BYREF
  volatile signed __int32 *v45; // [rsp+30h] [rbp-79h]
  size_t v46; // [rsp+38h] [rbp-71h]
  int v47; // [rsp+40h] [rbp-69h]
  volatile signed __int32 *v48; // [rsp+48h] [rbp-61h]
  PVOID NodeOrParent; // [rsp+50h] [rbp-59h] BYREF
  PVOID v50; // [rsp+58h] [rbp-51h] BYREF
  PVOID v51; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v52; // [rsp+68h] [rbp-41h]
  __int128 v53; // [rsp+70h] [rbp-39h]
  void *Buf2; // [rsp+80h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+A0h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+118h] [rbp+6Fh]
  KIRQL v59; // [rsp+120h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1;
  v3 = *(__int64 **)a1;
  v52 = *(__int64 **)a1;
  v42 = v1;
  if ( v1 )
  {
    v31 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v31
                                      + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6) + *v3 + 548),
      2u);
    return 0LL;
  }
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  if ( CompartmentById )
    _InterlockedAdd(CompartmentById + 8, 1u);
  else
    CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(*v3, *(unsigned int *)(a1 + 16));
  if ( !CompartmentById )
    return 3221226021LL;
  v5 = *(_OWORD *)(v2 + 24);
  MulticastAddressOnInterfaceUnderLock = *(PRTL_AVL_TABLE *)(v2 + 24);
  Buf2 = *(void **)(v2 + 40);
  v7 = (int *)Buf2;
  v53 = v5;
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance != 1
      || SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) >= 3 )
    {
      CarAcquireCacheAwareReference(MulticastAddressOnInterfaceUnderLock->OrderedPointer, 1LL);
      goto LABEL_39;
    }
    goto LABEL_88;
  }
  if ( !Buf2 )
  {
LABEL_88:
    v42 = 0LL;
LABEL_107:
    if ( *((int **)CompartmentById + 5) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v39 = *v7;
      if ( *v7 != in4addr_loopback
        && v39 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v39 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, *((unsigned int *)CompartmentById + 7), v1, v3);
        v41 = (void *)InterfaceByIndex;
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress(v7, InterfaceByIndex, &v42);
          IppDereferenceInterface(v41);
        }
      }
    }
    goto LABEL_40;
  }
  v8 = *((_QWORD *)CompartmentById + 5);
  v9 = DWORD2(v53);
  v10 = (*(__int64 (__fastcall **)(void *))(v8 + 168))(Buf2);
  if ( DWORD2(v53) >> 28 )
  {
    if ( DWORD2(v53) >> 28 != v10 )
      goto LABEL_88;
    v1 = 0xFFFFFFFLL;
  }
  else
  {
    v1 = 0xFFFFFFFLL;
    v9 = DWORD2(v53) & 0xFFFFFFF | (v10 << 28);
  }
  if ( (v9 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v8 + 28) == 23 )
    {
      v33 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Buf2);
    }
    else
    {
      if ( *(_BYTE *)Buf2 == 127 )
        goto LABEL_81;
      v33 = 0;
    }
    if ( !v33 )
      goto LABEL_13;
LABEL_81:
    if ( (v9 & (unsigned int)v1) == 0 )
    {
      v11 = *((_DWORD *)CompartmentById + 7);
      goto LABEL_12;
    }
    goto LABEL_88;
  }
  if ( (v9 & 0xFFFFFFF) != 0 )
    goto LABEL_88;
  v11 = *CompartmentById;
LABEL_12:
  v9 ^= v1 & (v9 ^ v11);
LABEL_13:
  v48 = 0LL;
  MulticastAddressOnInterfaceUnderLock = 0LL;
  v59 = KfRaiseIrql(2u);
  _InterlockedAdd(CompartmentById + 38, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)CompartmentById + 18) )
  {
    _InterlockedDecrement(CompartmentById + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)CompartmentById + 18, &LockHandle);
    _InterlockedAdd(CompartmentById + 38, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20);
  v45 = v12;
  if ( v12 == CompartmentById + 40 )
    goto LABEL_35;
  v13 = v9 & 0xFFFFFFF;
  v47 = v9 & 0xFFFFFFF;
  do
  {
    v14 = v12 - 42;
    if ( !v13 )
    {
LABEL_20:
      if ( *(_DWORD *)(*((_QWORD *)v14 + 5) + 20LL) == 24 )
      {
        v25 = v12 - 42;
        v48 = v12 - 42;
        goto LABEL_50;
      }
      NewIrql = KfRaiseIrql(2u);
      _InterlockedAdd(v14 + 98, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 48) )
      {
        _InterlockedDecrement(v14 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 48, &v56);
        _InterlockedAdd(v14 + 98, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
      }
      if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 176LL))(v7) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)IppFindMulticastAddressOnInterfaceUnderLock(v12 - 42, v7);
LABEL_33:
        _InterlockedDecrement(v14 + 98);
        KeLowerIrql(NewIrql);
        if ( MulticastAddressOnInterfaceUnderLock )
          goto LABEL_34;
        goto LABEL_59;
      }
      v16 = (PRTL_AVL_TABLE *)(v14 + 150);
      v17 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
      if ( *((_QWORD *)v14 + 76) )
      {
        Parent = *v16;
        if ( *v16 != (PRTL_AVL_TABLE)v16 )
        {
          v19 = v17;
          v46 = v17;
          while ( memcmp(&Parent[1].BalancedRoot.Balance, v7, v19) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            v19 = v46;
            if ( Parent == (PRTL_AVL_TABLE)v16 )
              goto LABEL_54;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
LABEL_29:
          if ( Parent )
          {
            v20 = *(_QWORD *)&Parent[-1].DeleteCount;
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)Parent - 72);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v20
                                              + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
            goto LABEL_32;
          }
          v27 = (PRTL_AVL_TABLE *)(v14 + 162);
          v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
          if ( *((_QWORD *)v14 + 82) )
          {
            MulticastAddressOnInterfaceUnderLock = *v27;
            if ( *v27 == (PRTL_AVL_TABLE)v27 )
            {
LABEL_62:
              v50 = (PVOID)(v14 + 162);
              v43 = TableInsertAsLeft;
LABEL_63:
              MulticastAddressOnInterfaceUnderLock = 0LL;
              goto LABEL_64;
            }
            v32 = v28;
            v46 = v28;
            while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v32) )
            {
              MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
              v32 = v46;
              if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v27 )
                goto LABEL_62;
            }
            v50 = MulticastAddressOnInterfaceUnderLock;
            v43 = TableFoundNode;
          }
          else
          {
            v35 = (char *)RtlLookupElementGenericTableFullAvl(*v27, v7, &v50, &v43);
            if ( !v35 )
              goto LABEL_63;
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v35 - 32);
          }
LABEL_64:
          if ( MulticastAddressOnInterfaceUnderLock )
          {
LABEL_99:
            v36 = *(_QWORD *)&MulticastAddressOnInterfaceUnderLock[-1].DeleteCount;
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)MulticastAddressOnInterfaceUnderLock - 72);
            CarAcquireCacheAwareReference(v36, 1LL);
LABEL_32:
            v12 = v45;
            goto LABEL_33;
          }
          v29 = (PRTL_AVL_TABLE *)(v14 + 156);
          v30 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
          if ( *((_QWORD *)v14 + 79) )
          {
            MulticastAddressOnInterfaceUnderLock = *v29;
            if ( *v29 == (PRTL_AVL_TABLE)v29 )
            {
LABEL_67:
              v51 = (PVOID)(v14 + 156);
              v44 = TableInsertAsLeft;
LABEL_68:
              MulticastAddressOnInterfaceUnderLock = 0LL;
              goto LABEL_69;
            }
            v38 = v30;
            v46 = v30;
            while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v38) )
            {
              MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
              v38 = v46;
              if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v29 )
                goto LABEL_67;
            }
            v51 = MulticastAddressOnInterfaceUnderLock;
            v44 = TableFoundNode;
          }
          else
          {
            v37 = (char *)RtlLookupElementGenericTableFullAvl(*v29, v7, &v51, &v44);
            if ( !v37 )
              goto LABEL_68;
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v37 - 32);
          }
LABEL_69:
          if ( !MulticastAddressOnInterfaceUnderLock )
            goto LABEL_32;
          goto LABEL_99;
        }
LABEL_54:
        NodeOrParent = (PVOID)(v14 + 150);
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v34 = (char *)RtlLookupElementGenericTableFullAvl(*v16, v7 - 24, &NodeOrParent, &SearchResult);
        if ( v34 )
        {
          Parent = (PRTL_AVL_TABLE)(v34 - 32);
          goto LABEL_29;
        }
      }
      Parent = 0LL;
      goto LABEL_29;
    }
    v15 = v9 >> 28;
    if ( v9 >> 28 <= 1 )
    {
      v26 = v13 == *((_DWORD *)v14 + 2);
    }
    else
    {
      if ( v15 >= 0xE || v9 == v14[v15 + 192] )
        goto LABEL_20;
      v26 = 0;
    }
    if ( v26 )
      goto LABEL_20;
LABEL_59:
    v25 = v48;
LABEL_50:
    v12 = *(volatile signed __int32 **)v12;
    v13 = v47;
    v45 = v12;
  }
  while ( v12 != CompartmentById + 40 );
  if ( v25 )
    MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)IppFindAddressOnInterfaceEx(v25, v7);
LABEL_34:
  v2 = a1;
LABEL_35:
  _InterlockedDecrement(CompartmentById + 38);
  KeLowerIrql(v59);
  if ( MulticastAddressOnInterfaceUnderLock
    && *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance == 1
    && SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) < 3 )
  {
    IppDereferenceLocalAddress((__int64)MulticastAddressOnInterfaceUnderLock);
    MulticastAddressOnInterfaceUnderLock = 0LL;
  }
LABEL_39:
  v42 = (__int64)MulticastAddressOnInterfaceUnderLock;
  if ( !MulticastAddressOnInterfaceUnderLock )
    goto LABEL_107;
LABEL_40:
  if ( *((int *)CompartmentById + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)CompartmentById + 16),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)CompartmentById);
  if ( v42 )
  {
    v21 = *v52;
    v22 = (unsigned __int64)*(unsigned __int16 *)(v52[5] + 4) << 6;
    while ( 1 )
    {
      v23 = *(_DWORD *)(v22 + v21 + 548);
      if ( (v23 & 1) != 0 )
        break;
      if ( v23 == _InterlockedCompareExchange((volatile signed __int32 *)(v22 + v21 + 548), v23 + 2, v23) )
      {
        *(_QWORD *)(v2 + 24) = v42;
        return 0LL;
      }
    }
    IppDereferenceLocalAddress(v42);
  }
  return 3221226021LL;
}
