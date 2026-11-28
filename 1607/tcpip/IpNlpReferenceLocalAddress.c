/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C00649B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C016494C (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r13
  __int64 *v3; // r9
  volatile signed __int32 *CompartmentById; // rsi
  __int128 v5; // xmm0
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rdi
  int *v7; // r12
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // r8d
  volatile signed __int32 v12; // eax
  volatile signed __int32 *v13; // rax
  int v14; // ecx
  volatile signed __int32 *v15; // r15
  unsigned int v16; // eax
  PRTL_AVL_TABLE *v17; // r13
  __int64 v18; // rax
  size_t v19; // rcx
  PRTL_AVL_TABLE Parent; // rdi
  size_t v21; // rax
  __int64 v22; // r8
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  signed __int32 v25; // eax
  bool v27; // zf
  KIRQL v28; // bl
  __int64 AddressOnInterface; // rax
  PRTL_AVL_TABLE *v30; // r13
  __int64 v31; // rax
  size_t v32; // rcx
  PRTL_AVL_TABLE *v33; // r13
  __int64 v34; // rax
  size_t v35; // rcx
  BOOLEAN v36; // al
  __int64 v37; // r8
  size_t v38; // rax
  char *v39; // rax
  char *v40; // rax
  __int64 v41; // rcx
  char *v42; // rax
  size_t v43; // rax
  int v44; // eax
  volatile signed __int32 *InterfaceByIndex; // rbx
  __int64 v46; // [rsp+20h] [rbp-89h]
  TABLE_SEARCH_RESULT v47; // [rsp+28h] [rbp-81h] BYREF
  TABLE_SEARCH_RESULT v48; // [rsp+2Ch] [rbp-7Dh] BYREF
  size_t v49; // [rsp+30h] [rbp-79h]
  volatile signed __int32 *v50; // [rsp+38h] [rbp-71h]
  int v51; // [rsp+40h] [rbp-69h]
  PVOID NodeOrParent; // [rsp+48h] [rbp-61h] BYREF
  PVOID v53; // [rsp+50h] [rbp-59h] BYREF
  PVOID v54; // [rsp+58h] [rbp-51h] BYREF
  volatile signed __int32 *v55; // [rsp+60h] [rbp-49h]
  __int64 *v56; // [rsp+68h] [rbp-41h]
  __int128 v57; // [rsp+70h] [rbp-39h]
  void *Buf2; // [rsp+80h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+A0h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+118h] [rbp+6Fh]
  KIRQL v63; // [rsp+120h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1;
  v3 = *(__int64 **)a1;
  v56 = *(__int64 **)a1;
  if ( !v1 )
  {
    CompartmentById = *(volatile signed __int32 **)(a1 + 8);
    if ( CompartmentById )
      _InterlockedAdd(CompartmentById + 8, 1u);
    else
      CompartmentById = (volatile signed __int32 *)IppFindCompartmentById(*v3, *(_DWORD *)(a1 + 16));
    if ( !CompartmentById )
      return 3221226021LL;
    v5 = *(_OWORD *)(v2 + 24);
    MulticastAddressOnInterfaceUnderLock = *(PRTL_AVL_TABLE *)(v2 + 24);
    Buf2 = *(void **)(v2 + 40);
    v7 = (int *)Buf2;
    v57 = v5;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance != 1
        || SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) >= 3 )
      {
        CarAcquireCacheAwareReference((__int64)MulticastAddressOnInterfaceUnderLock->OrderedPointer, 1);
        goto LABEL_38;
      }
      goto LABEL_90;
    }
    if ( !Buf2 )
      goto LABEL_90;
    v8 = *((_QWORD *)CompartmentById + 5);
    v9 = DWORD2(v57);
    v10 = (*(__int64 (__fastcall **)(void *))(v8 + 168))(Buf2);
    if ( DWORD2(v57) >> 28 )
    {
      if ( DWORD2(v57) >> 28 != v10 )
        goto LABEL_90;
      v11 = 0xFFFFFFF;
    }
    else
    {
      v11 = 0xFFFFFFF;
      v9 = DWORD2(v57) & 0xFFFFFFF | (v10 << 28);
    }
    if ( (v9 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v9 & 0xFFFFFFF) == 0 )
      {
        v12 = *CompartmentById;
LABEL_12:
        v9 ^= v11 & (v9 ^ v12);
LABEL_13:
        v50 = 0LL;
        MulticastAddressOnInterfaceUnderLock = 0LL;
        v63 = KfRaiseIrql(2u);
        _InterlockedAdd(CompartmentById + 38, 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)CompartmentById + 18) )
        {
          _InterlockedDecrement(CompartmentById + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)CompartmentById + 18, &LockHandle);
          _InterlockedAdd(CompartmentById + 38, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v13 = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20);
        v55 = v13;
        if ( v13 != CompartmentById + 40 )
        {
          v14 = v9 & 0xFFFFFFF;
          v51 = v9 & 0xFFFFFFF;
          while ( 1 )
          {
            v15 = v13 - 42;
            if ( v14 )
            {
              v16 = v9 >> 28;
              if ( v9 >> 28 <= 1 )
              {
                if ( v14 != *((_DWORD *)v15 + 2) )
                  goto LABEL_53;
              }
              else if ( v16 < 0xE && v9 != v15[v16 + 192] )
              {
                goto LABEL_53;
              }
            }
            if ( *(_DWORD *)(*((_QWORD *)v15 + 5) + 20LL) != 24 )
              break;
            v50 = v15;
LABEL_49:
            v13 = *(volatile signed __int32 **)v55;
            v27 = *(_QWORD *)v55 == (_QWORD)(CompartmentById + 40);
            v55 = *(volatile signed __int32 **)v55;
            v14 = v51;
            if ( v27 )
            {
              if ( v15 )
              {
                v28 = KfRaiseIrql(2u);
                RtlAcquireReadLockAtDpcLevel(v15 + 96);
                AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v15, v7);
                _InterlockedDecrement(v15 + 98);
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)AddressOnInterface;
                KeLowerIrql(v28);
              }
              goto LABEL_33;
            }
          }
          NewIrql = KfRaiseIrql(2u);
          _InterlockedAdd(v15 + 98, 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v15 + 48) )
          {
            _InterlockedDecrement(v15 + 98);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 48, &v60);
            _InterlockedAdd(v15 + 98, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
          }
          if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 176LL))(v7) == 3 )
          {
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)IppFindMulticastAddressOnInterfaceUnderLock(v15, v7);
            goto LABEL_32;
          }
          v17 = (PRTL_AVL_TABLE *)(v15 + 150);
          v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL);
          v19 = *(unsigned __int16 *)(v18 + 6);
          if ( *((_QWORD *)v15 + 76) )
          {
            Parent = *v17;
            if ( *v17 != (PRTL_AVL_TABLE)v17 )
            {
              v21 = *(unsigned __int16 *)(v18 + 6);
              v49 = v19;
              while ( memcmp(&Parent[1].BalancedRoot.Balance, v7, v21) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                v21 = v49;
                if ( Parent == (PRTL_AVL_TABLE)v17 )
                  goto LABEL_55;
              }
              NodeOrParent = Parent;
              SearchResult = TableFoundNode;
LABEL_29:
              if ( Parent )
              {
                v22 = *(_QWORD *)&Parent[-1].DeleteCount;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)Parent - 72);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v22
                                                  + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v22 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
LABEL_32:
                _InterlockedDecrement(v15 + 98);
                KeLowerIrql(NewIrql);
                if ( MulticastAddressOnInterfaceUnderLock )
                  goto LABEL_33;
LABEL_53:
                v15 = v50;
                goto LABEL_49;
              }
              v30 = (PRTL_AVL_TABLE *)(v15 + 162);
              v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL);
              v32 = *(unsigned __int16 *)(v31 + 6);
              if ( *((_QWORD *)v15 + 82) )
              {
                MulticastAddressOnInterfaceUnderLock = *v30;
                if ( *v30 == (PRTL_AVL_TABLE)v30 )
                {
LABEL_59:
                  v53 = (PVOID)(v15 + 162);
                  v47 = TableInsertAsLeft;
LABEL_60:
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_61;
                }
                v38 = *(unsigned __int16 *)(v31 + 6);
                v49 = v32;
                while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v38) )
                {
                  MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
                  v38 = v49;
                  if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v30 )
                    goto LABEL_59;
                }
                v53 = MulticastAddressOnInterfaceUnderLock;
                v47 = TableFoundNode;
              }
              else
              {
                v40 = (char *)RtlLookupElementGenericTableFullAvl(*v30, v7, &v53, &v47);
                if ( !v40 )
                  goto LABEL_60;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v40 - 32);
              }
LABEL_61:
              if ( MulticastAddressOnInterfaceUnderLock )
                goto LABEL_102;
              v33 = (PRTL_AVL_TABLE *)(v15 + 156);
              v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 16LL);
              v35 = *(unsigned __int16 *)(v34 + 6);
              if ( *((_QWORD *)v15 + 79) )
              {
                MulticastAddressOnInterfaceUnderLock = *v33;
                if ( *v33 == (PRTL_AVL_TABLE)v33 )
                {
LABEL_64:
                  v54 = (PVOID)(v15 + 156);
                  v48 = TableInsertAsLeft;
LABEL_65:
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_66;
                }
                v43 = *(unsigned __int16 *)(v34 + 6);
                v49 = v35;
                while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v43) )
                {
                  MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
                  v43 = v49;
                  if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v33 )
                    goto LABEL_64;
                }
                v54 = MulticastAddressOnInterfaceUnderLock;
                v48 = TableFoundNode;
              }
              else
              {
                v42 = (char *)RtlLookupElementGenericTableFullAvl(*v33, v7, &v54, &v48);
                if ( !v42 )
                  goto LABEL_65;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v42 - 32);
              }
LABEL_66:
              if ( !MulticastAddressOnInterfaceUnderLock )
                goto LABEL_32;
LABEL_102:
              v41 = *(_QWORD *)&MulticastAddressOnInterfaceUnderLock[-1].DeleteCount;
              MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)MulticastAddressOnInterfaceUnderLock - 72);
              CarAcquireCacheAwareReference(v41, 1);
              goto LABEL_32;
            }
LABEL_55:
            NodeOrParent = (PVOID)(v15 + 150);
            SearchResult = TableInsertAsLeft;
          }
          else
          {
            v39 = (char *)RtlLookupElementGenericTableFullAvl(*v17, v7 - 24, &NodeOrParent, &SearchResult);
            if ( v39 )
            {
              Parent = (PRTL_AVL_TABLE)(v39 - 32);
              goto LABEL_29;
            }
          }
          Parent = 0LL;
          goto LABEL_29;
        }
LABEL_33:
        _InterlockedDecrement(CompartmentById + 38);
        KeLowerIrql(v63);
        if ( MulticastAddressOnInterfaceUnderLock
          && *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance == 1
          && SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) < 3 )
        {
          IppDereferenceLocalAddress((__int64)MulticastAddressOnInterfaceUnderLock);
          MulticastAddressOnInterfaceUnderLock = 0LL;
        }
        v2 = a1;
LABEL_38:
        v46 = (__int64)MulticastAddressOnInterfaceUnderLock;
        if ( MulticastAddressOnInterfaceUnderLock )
          goto LABEL_39;
        goto LABEL_85;
      }
      goto LABEL_90;
    }
    if ( *(_WORD *)(v8 + 28) == 23 )
    {
      v36 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Buf2);
    }
    else
    {
      if ( *(_BYTE *)Buf2 == 127 )
        goto LABEL_76;
      v36 = 0;
    }
    if ( !v36 )
      goto LABEL_13;
LABEL_76:
    if ( (v9 & v11) == 0 )
    {
      v12 = *((_DWORD *)CompartmentById + 7);
      goto LABEL_12;
    }
LABEL_90:
    v46 = 0LL;
LABEL_85:
    if ( *((int **)CompartmentById + 5) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v44 = *v7;
      if ( *v7 != in4addr_loopback
        && v44 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v44 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, *((_DWORD *)CompartmentById + 7));
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v7);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
      }
    }
LABEL_39:
    if ( *((int *)CompartmentById + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)CompartmentById + 16),
        IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)CompartmentById);
    if ( v46 )
    {
      v23 = *v56;
      v24 = (unsigned __int64)*(unsigned __int16 *)(v56[5] + 4) << 6;
      while ( 1 )
      {
        v25 = *(_DWORD *)(v24 + v23 + 532);
        if ( (v25 & 1) != 0 )
          break;
        if ( v25 == _InterlockedCompareExchange((volatile signed __int32 *)(v24 + v23 + 532), v25 + 2, v25) )
        {
          *(_QWORD *)(v2 + 24) = v46;
          return 0LL;
        }
      }
      IppDereferenceLocalAddress(v46);
    }
    return 3221226021LL;
  }
  v37 = *(_QWORD *)(v1 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v37
                                    + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6) + *v3 + 532),
    2u);
  return 0LL;
}
