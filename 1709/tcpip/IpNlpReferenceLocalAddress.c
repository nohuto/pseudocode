/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C003BEB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0174B10 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rax
  __int64 *v3; // rbx
  volatile signed __int32 *CompartmentById; // rdi
  __int128 v5; // xmm2
  __int64 MulticastAddressOnInterfaceUnderLock; // r14
  IN6_ADDR *v7; // r15
  __int64 v8; // r14
  unsigned int v9; // ebx
  int v10; // eax
  volatile signed __int32 v11; // eax
  volatile signed __int32 *v12; // r12
  int v13; // ecx
  volatile signed __int32 *v14; // rsi
  unsigned int v15; // eax
  PRTL_AVL_TABLE *v16; // r15
  unsigned __int16 v17; // cx
  PRTL_AVL_TABLE Parent; // r14
  size_t v19; // rax
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  signed __int32 v22; // eax
  IN6_ADDR *v24; // r14
  PRTL_AVL_TABLE *v25; // r15
  unsigned __int16 v26; // cx
  PRTL_AVL_TABLE v27; // r14
  size_t v28; // rax
  PRTL_AVL_TABLE *v29; // r14
  unsigned __int16 v30; // cx
  PRTL_AVL_TABLE v31; // r15
  __int64 v32; // r8
  int v33; // eax
  volatile signed __int32 *InterfaceByIndex; // rbx
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  size_t v38; // rax
  __int64 v39; // [rsp+20h] [rbp-79h]
  IN6_ADDR *Buf2; // [rsp+38h] [rbp-61h]
  TABLE_SEARCH_RESULT v41; // [rsp+40h] [rbp-59h] BYREF
  size_t v42; // [rsp+48h] [rbp-51h]
  __int64 *v43; // [rsp+50h] [rbp-49h]
  int v44; // [rsp+58h] [rbp-41h]
  PVOID NodeOrParent; // [rsp+60h] [rbp-39h] BYREF
  PVOID v46; // [rsp+68h] [rbp-31h] BYREF
  PVOID v47; // [rsp+70h] [rbp-29h] BYREF
  volatile signed __int32 *v48; // [rsp+78h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+98h] [rbp-1h] BYREF
  KIRQL v51; // [rsp+100h] [rbp+67h]
  KIRQL v52; // [rsp+108h] [rbp+6Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+110h] [rbp+77h] BYREF
  TABLE_SEARCH_RESULT v54; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(__int64 **)a1;
  v43 = *(__int64 **)a1;
  if ( !v1 )
  {
    CompartmentById = *(volatile signed __int32 **)(a1 + 8);
    if ( CompartmentById )
      _InterlockedIncrement(CompartmentById + 8);
    else
      CompartmentById = IppFindCompartmentById(*v3, *(_DWORD *)(a1 + 16));
    if ( !CompartmentById )
      return 3221226021LL;
    v5 = *(_OWORD *)(a1 + 24);
    MulticastAddressOnInterfaceUnderLock = *(_QWORD *)(a1 + 24);
    Buf2 = *(IN6_ADDR **)(a1 + 40);
    if ( (_QWORD)v5 )
    {
      if ( *(_DWORD *)(v5 + 24) != 1 || *(int *)(v5 + 104) >= 3 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1LL);
        v7 = Buf2;
        goto LABEL_41;
      }
      v7 = *(IN6_ADDR **)(a1 + 40);
    }
    else
    {
      v7 = *(IN6_ADDR **)(a1 + 40);
      if ( Buf2 )
      {
        v8 = *((_QWORD *)CompartmentById + 5);
        v9 = *(_QWORD *)(a1 + 32);
        v10 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v8 + 168))(Buf2);
        if ( DWORD2(v5) >> 28 )
        {
          if ( DWORD2(v5) >> 28 != v10 )
          {
LABEL_81:
            v3 = v43;
            goto LABEL_85;
          }
        }
        else
        {
          v9 = DWORD2(v5) & 0xFFFFFFF | (v10 << 28);
        }
        if ( (v9 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v9 & 0xFFFFFFF) == 0 )
          {
            v11 = *CompartmentById;
LABEL_12:
            v9 ^= (v9 ^ v11) & 0xFFFFFFF;
LABEL_13:
            v48 = 0LL;
            MulticastAddressOnInterfaceUnderLock = 0LL;
            v52 = KfRaiseIrql(2u);
            _InterlockedIncrement(CompartmentById + 38);
            if ( !KeTestSpinLock((PKSPIN_LOCK)CompartmentById + 18) )
            {
              _InterlockedDecrement(CompartmentById + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)CompartmentById + 18, &LockHandle);
              _InterlockedIncrement(CompartmentById + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            v12 = (volatile signed __int32 *)*((_QWORD *)CompartmentById + 20);
            if ( v12 != CompartmentById + 40 )
            {
              v13 = v9 & 0xFFFFFFF;
              v44 = v9 & 0xFFFFFFF;
              while ( 1 )
              {
                v14 = v12 - 42;
                if ( v13 )
                {
                  v15 = v9 >> 28;
                  if ( v9 >> 28 <= 1 )
                  {
                    if ( v13 != *((_DWORD *)v14 + 2) )
                      goto LABEL_51;
                  }
                  else if ( v15 < 0xE && v9 != v14[v15 + 192] )
                  {
                    goto LABEL_51;
                  }
                }
                if ( *(_DWORD *)(*((_QWORD *)v14 + 5) + 20LL) != 24 )
                {
                  v51 = KfRaiseIrql(2u);
                  _InterlockedIncrement(v14 + 98);
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 48) )
                  {
                    _InterlockedDecrement(v14 + 98);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 48, &v50);
                    _InterlockedIncrement(v14 + 98);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
                  }
                  v7 = Buf2;
                  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 176LL))(Buf2) == 3 )
                  {
                    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v12 - 42, Buf2);
                    goto LABEL_35;
                  }
                  v16 = (PRTL_AVL_TABLE *)(v14 + 150);
                  v17 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
                  if ( *((_QWORD *)v14 + 76) )
                  {
                    Parent = *v16;
                    if ( *v16 == (PRTL_AVL_TABLE)v16 )
                    {
LABEL_29:
                      NodeOrParent = (PVOID)(v14 + 150);
                      Parent = 0LL;
                      SearchResult = TableInsertAsLeft;
                    }
                    else
                    {
                      v19 = v17;
                      v42 = v17;
                      while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf2, v19) )
                      {
                        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                        v19 = v42;
                        if ( Parent == (PRTL_AVL_TABLE)v16 )
                          goto LABEL_29;
                      }
                      NodeOrParent = Parent;
                      SearchResult = TableFoundNode;
                    }
LABEL_31:
                    if ( Parent )
                    {
                      v20 = *(_QWORD *)&Parent[-1].DeleteCount;
                      MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)(*(_QWORD *)v20
                                                        + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                                       * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                        % *(_DWORD *)(v20 + 20)))),
                              2uLL) & 1) != 0 )
                        _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
                      v7 = Buf2;
LABEL_35:
                      _InterlockedDecrement(v14 + 98);
                      KeLowerIrql(v51);
                      if ( MulticastAddressOnInterfaceUnderLock )
                        break;
                      goto LABEL_51;
                    }
                    v24 = Buf2;
                  }
                  else
                  {
                    v24 = Buf2;
                    v35 = (char *)RtlLookupElementGenericTableFullAvl(*v16, &Buf2[-6], &NodeOrParent, &SearchResult);
                    if ( v35 )
                    {
                      Parent = (PRTL_AVL_TABLE)(v35 - 32);
                      goto LABEL_31;
                    }
                  }
                  v25 = (PRTL_AVL_TABLE *)(v14 + 162);
                  v26 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
                  if ( *((_QWORD *)v14 + 82) )
                  {
                    v27 = *v25;
                    if ( *v25 == (PRTL_AVL_TABLE)v25 )
                    {
LABEL_60:
                      v46 = (PVOID)(v14 + 162);
                      v27 = 0LL;
                      v54 = TableInsertAsLeft;
                    }
                    else
                    {
                      v28 = v26;
                      v42 = v26;
                      while ( memcmp(&v27->OrderedPointer, Buf2, v28) )
                      {
                        v27 = (PRTL_AVL_TABLE)v27->BalancedRoot.Parent;
                        v28 = v42;
                        if ( v27 == (PRTL_AVL_TABLE)v25 )
                          goto LABEL_60;
                      }
                      v46 = v27;
                      v54 = TableFoundNode;
                    }
LABEL_61:
                    if ( !v27 )
                      goto LABEL_62;
                    MulticastAddressOnInterfaceUnderLock = (__int64)&v27[-1].OrderedPointer;
LABEL_105:
                    CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1LL);
                    v7 = Buf2;
                    goto LABEL_35;
                  }
                  v36 = (char *)RtlLookupElementGenericTableFullAvl(*v25, v24, &v46, &v54);
                  if ( v36 )
                  {
                    v27 = (PRTL_AVL_TABLE)(v36 - 32);
                    goto LABEL_61;
                  }
LABEL_62:
                  v29 = (PRTL_AVL_TABLE *)(v14 + 156);
                  v30 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 40LL) + 16LL) + 6LL);
                  if ( *((_QWORD *)v14 + 79) )
                  {
                    v31 = *v29;
                    if ( *v29 == (PRTL_AVL_TABLE)v29 )
                    {
LABEL_64:
                      v47 = (PVOID)(v14 + 156);
                      v31 = 0LL;
                      v41 = TableInsertAsLeft;
                    }
                    else
                    {
                      v38 = v30;
                      v42 = v30;
                      while ( memcmp(&v31->OrderedPointer, Buf2, v38) )
                      {
                        v31 = (PRTL_AVL_TABLE)v31->BalancedRoot.Parent;
                        v38 = v42;
                        if ( v31 == (PRTL_AVL_TABLE)v29 )
                          goto LABEL_64;
                      }
                      v47 = v31;
                      v41 = TableFoundNode;
                    }
LABEL_65:
                    if ( v31 )
                    {
                      MulticastAddressOnInterfaceUnderLock = (__int64)&v31[-1].OrderedPointer;
                      goto LABEL_105;
                    }
                    v7 = Buf2;
                  }
                  else
                  {
                    v7 = Buf2;
                    v37 = (char *)RtlLookupElementGenericTableFullAvl(*v29, Buf2, &v47, &v41);
                    if ( v37 )
                    {
                      v31 = (PRTL_AVL_TABLE)(v37 - 32);
                      goto LABEL_65;
                    }
                  }
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_35;
                }
                v48 = v12 - 42;
LABEL_51:
                v12 = *(volatile signed __int32 **)v12;
                v13 = v44;
                if ( v12 == CompartmentById + 40 )
                {
                  v7 = Buf2;
                  if ( v48 )
                    MulticastAddressOnInterfaceUnderLock = IppFindAddressOnInterfaceEx((__int64)v48, (__int64)Buf2);
                  break;
                }
              }
            }
            _InterlockedDecrement(CompartmentById + 38);
            KeLowerIrql(v52);
            if ( MulticastAddressOnInterfaceUnderLock
              && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
              && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
            {
              IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
              MulticastAddressOnInterfaceUnderLock = 0LL;
            }
            v3 = v43;
LABEL_41:
            v39 = MulticastAddressOnInterfaceUnderLock;
            if ( MulticastAddressOnInterfaceUnderLock )
              goto LABEL_42;
            goto LABEL_86;
          }
        }
        else
        {
          if ( *(_WORD *)(v8 + 28) == 23 )
          {
            if ( !IN6_IS_ADDR_LOOPBACK(Buf2) )
              goto LABEL_13;
          }
          else if ( Buf2->u.Byte[0] != 127 )
          {
            goto LABEL_13;
          }
          if ( (v9 & 0xFFFFFFF) == 0 )
          {
            v11 = *((_DWORD *)CompartmentById + 7);
            goto LABEL_12;
          }
        }
        goto LABEL_81;
      }
    }
LABEL_85:
    v39 = 0LL;
LABEL_86:
    if ( *((int **)CompartmentById + 5) == &Ipv4Global && v7->u.Byte[0] == 127 )
    {
      v33 = *(_DWORD *)v7->u.Byte;
      if ( *(_DWORD *)v7->u.Byte != in4addr_loopback
        && v33 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v33 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, *((_DWORD *)CompartmentById + 7));
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v7);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
        v3 = v43;
      }
    }
LABEL_42:
    if ( *((int *)CompartmentById + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(CompartmentById + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)CompartmentById + 16),
        IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)CompartmentById);
    if ( v39 )
    {
      v21 = *v3 + ((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6);
      while ( 1 )
      {
        v22 = *(_DWORD *)(v21 + 548);
        if ( (v22 & 1) != 0 )
          break;
        if ( v22 == _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 548), v22 + 2, v22) )
        {
          *(_QWORD *)(a1 + 24) = v39;
          return 0LL;
        }
      }
      IppDereferenceLocalAddress(v39);
    }
    return 3221226021LL;
  }
  v32 = *(_QWORD *)(v1 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v32
                                    + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
  _InterlockedExchangeAdd(
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6) + *v3 + 548),
    2u);
  return 0LL;
}
