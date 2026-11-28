/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C005D4A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C015961C (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r13
  __int64 *v3; // r9
  __int64 CompartmentById; // rsi
  __int128 v5; // xmm0
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rdi
  int *v7; // r12
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  int v13; // ecx
  _QWORD *v14; // r15
  unsigned int v15; // eax
  PRTL_AVL_TABLE *v16; // r13
  __int64 v17; // rax
  size_t v18; // rcx
  PRTL_AVL_TABLE Parent; // rdi
  size_t v20; // rax
  PRTL_AVL_TABLE *v21; // r13
  __int64 v22; // rax
  size_t v23; // rcx
  size_t v24; // rax
  PRTL_AVL_TABLE *v25; // r13
  __int64 v26; // rax
  size_t v27; // rcx
  bool v28; // zf
  KIRQL v29; // bl
  __int64 AddressOnInterface; // rax
  __int64 v31; // r8
  unsigned __int64 v32; // rdx
  signed __int32 v33; // eax
  __int64 v35; // r8
  BOOLEAN v36; // al
  __int64 v37; // r8
  char *v38; // rax
  char *v39; // rax
  __int64 v40; // rcx
  char *v41; // rax
  size_t v42; // rax
  int v43; // eax
  void *InterfaceByIndex; // rbx
  PRTL_AVL_TABLE v45; // [rsp+20h] [rbp-89h]
  size_t v46; // [rsp+28h] [rbp-81h]
  size_t v47; // [rsp+28h] [rbp-81h]
  size_t v48; // [rsp+28h] [rbp-81h]
  TABLE_SEARCH_RESULT v49; // [rsp+30h] [rbp-79h] BYREF
  TABLE_SEARCH_RESULT v50; // [rsp+34h] [rbp-75h] BYREF
  _QWORD *v51; // [rsp+38h] [rbp-71h]
  int v52; // [rsp+40h] [rbp-69h]
  PVOID v53; // [rsp+48h] [rbp-61h] BYREF
  _QWORD *v54; // [rsp+50h] [rbp-59h]
  PVOID v55; // [rsp+58h] [rbp-51h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v57; // [rsp+68h] [rbp-41h]
  __int128 v58; // [rsp+70h] [rbp-39h]
  void *Buf2; // [rsp+80h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+88h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-9h] BYREF
  KIRQL NewIrql; // [rsp+118h] [rbp+6Fh]
  KIRQL v64; // [rsp+120h] [rbp+77h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1;
  v3 = *(__int64 **)a1;
  v57 = *(__int64 **)a1;
  if ( !v1 )
  {
    CompartmentById = *(_QWORD *)(a1 + 8);
    if ( CompartmentById )
      _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 16), 1u);
    else
      CompartmentById = IppFindCompartmentById(*v3, *(unsigned int *)(a1 + 16));
    if ( !CompartmentById )
      return 3221226021LL;
    v5 = *(_OWORD *)(v2 + 24);
    MulticastAddressOnInterfaceUnderLock = *(PRTL_AVL_TABLE *)(v2 + 24);
    Buf2 = *(void **)(v2 + 40);
    v7 = (int *)Buf2;
    v58 = v5;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      if ( *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance != 1
        || SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) >= 3 )
      {
        CarAcquireCacheAwareReference(MulticastAddressOnInterfaceUnderLock->OrderedPointer, 1LL);
        goto LABEL_55;
      }
      goto LABEL_88;
    }
    if ( !Buf2 )
      goto LABEL_88;
    v8 = *(_QWORD *)(CompartmentById + 120);
    v9 = DWORD2(v58);
    v10 = (*(__int64 (__fastcall **)(void *))(v8 + 168))(Buf2);
    if ( DWORD2(v58) >> 28 )
    {
      if ( DWORD2(v58) >> 28 != v10 )
        goto LABEL_88;
      v1 = 0xFFFFFFFLL;
    }
    else
    {
      v1 = 0xFFFFFFFLL;
      v9 = DWORD2(v58) & 0xFFFFFFF | (v10 << 28);
    }
    if ( (v9 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v9 & 0xFFFFFFF) == 0 )
      {
        v11 = *(_DWORD *)CompartmentById;
LABEL_12:
        v9 ^= v1 & (v9 ^ v11);
LABEL_13:
        v51 = 0LL;
        MulticastAddressOnInterfaceUnderLock = 0LL;
        v64 = KfRaiseIrql(2u);
        _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 136), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)(CompartmentById + 128)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(CompartmentById + 136));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(CompartmentById + 128), &v60);
          _InterlockedAdd((volatile signed __int32 *)(CompartmentById + 136), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
        }
        v12 = *(_QWORD **)(CompartmentById + 144);
        v54 = v12;
        if ( v12 != (_QWORD *)(CompartmentById + 144) )
        {
          v13 = v9 & 0xFFFFFFF;
          v52 = v9 & 0xFFFFFFF;
          while ( 1 )
          {
            v14 = v12 - 21;
            if ( !v13 )
              break;
            v15 = v9 >> 28;
            if ( v9 >> 28 <= 1 )
            {
              if ( v13 == *((_DWORD *)v14 + 2) )
                break;
            }
            else if ( v15 >= 0xE || v9 == *((_DWORD *)v14 + v15 + 190) )
            {
              break;
            }
LABEL_46:
            v14 = v51;
LABEL_47:
            v12 = (_QWORD *)*v54;
            v28 = *v54 == CompartmentById + 144;
            v54 = (_QWORD *)*v54;
            v13 = v52;
            if ( v28 )
            {
              if ( v14 )
              {
                v29 = KfRaiseIrql(2u);
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v14 + 94);
                AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v14, v7);
                _InterlockedDecrement((volatile signed __int32 *)v14 + 96);
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)AddressOnInterface;
                KeLowerIrql(v29);
              }
              goto LABEL_50;
            }
          }
          if ( *(_DWORD *)(v14[5] + 20LL) == 24 )
          {
            v51 = v14;
            goto LABEL_47;
          }
          NewIrql = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v14 + 96, 1u);
          if ( !KeTestSpinLock(v14 + 47) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v14 + 96);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v14 + 47, &LockHandle);
            _InterlockedAdd((volatile signed __int32 *)v14 + 96, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( (*(unsigned int (__fastcall **)(int *))(*(_QWORD *)(*v14 + 120LL) + 176LL))(v7) == 3 )
          {
            MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)IppFindMulticastAddressOnInterfaceUnderLock(v14, v7);
            goto LABEL_45;
          }
          v16 = (PRTL_AVL_TABLE *)(v14 + 74);
          v17 = *(_QWORD *)(*(_QWORD *)(*v14 + 120LL) + 16LL);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v14[75] )
          {
            Parent = *v16;
            if ( *v16 != (PRTL_AVL_TABLE)v16 )
            {
              v20 = *(unsigned __int16 *)(v17 + 6);
              v46 = v18;
              while ( memcmp(&Parent[1].BalancedRoot.Balance, v7, v20) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                v20 = v46;
                if ( Parent == (PRTL_AVL_TABLE)v16 )
                  goto LABEL_29;
              }
              NodeOrParent = Parent;
              SearchResult = TableFoundNode;
LABEL_31:
              if ( Parent )
              {
                v35 = *(_QWORD *)&Parent[-1].DeleteCount;
                MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)Parent - 72);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v35
                                                  + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v35 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
LABEL_45:
                _InterlockedDecrement((volatile signed __int32 *)v14 + 96);
                KeLowerIrql(NewIrql);
                if ( MulticastAddressOnInterfaceUnderLock )
                  goto LABEL_50;
                goto LABEL_46;
              }
              v21 = (PRTL_AVL_TABLE *)(v14 + 80);
              v22 = *(_QWORD *)(*(_QWORD *)(*v14 + 120LL) + 16LL);
              v23 = *(unsigned __int16 *)(v22 + 6);
              if ( v14[81] )
              {
                MulticastAddressOnInterfaceUnderLock = *v21;
                if ( *v21 != (PRTL_AVL_TABLE)v21 )
                {
                  v24 = *(unsigned __int16 *)(v22 + 6);
                  v47 = v23;
                  while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v24) )
                  {
                    MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
                    v24 = v47;
                    if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v21 )
                      goto LABEL_37;
                  }
                  v53 = MulticastAddressOnInterfaceUnderLock;
                  v50 = TableFoundNode;
LABEL_39:
                  if ( MulticastAddressOnInterfaceUnderLock )
                  {
LABEL_100:
                    v40 = *(_QWORD *)&MulticastAddressOnInterfaceUnderLock[-1].DeleteCount;
                    MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)((char *)MulticastAddressOnInterfaceUnderLock
                                                                          - 72);
                    CarAcquireCacheAwareReference(v40, 1LL);
                    goto LABEL_45;
                  }
                  v25 = (PRTL_AVL_TABLE *)(v14 + 77);
                  v26 = *(_QWORD *)(*(_QWORD *)(*v14 + 120LL) + 16LL);
                  v27 = *(unsigned __int16 *)(v26 + 6);
                  if ( v14[78] )
                  {
                    MulticastAddressOnInterfaceUnderLock = *v25;
                    if ( *v25 == (PRTL_AVL_TABLE)v25 )
                    {
LABEL_42:
                      v55 = v14 + 77;
                      v49 = TableInsertAsLeft;
LABEL_43:
                      MulticastAddressOnInterfaceUnderLock = 0LL;
                      goto LABEL_44;
                    }
                    v42 = *(unsigned __int16 *)(v26 + 6);
                    v48 = v27;
                    while ( memcmp(&MulticastAddressOnInterfaceUnderLock->OrderedPointer, v7, v42) )
                    {
                      MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)MulticastAddressOnInterfaceUnderLock->BalancedRoot.Parent;
                      v42 = v48;
                      if ( MulticastAddressOnInterfaceUnderLock == (PRTL_AVL_TABLE)v25 )
                        goto LABEL_42;
                    }
                    v55 = MulticastAddressOnInterfaceUnderLock;
                    v49 = TableFoundNode;
                  }
                  else
                  {
                    v41 = (char *)RtlLookupElementGenericTableFullAvl(*v25, v7, &v55, &v49);
                    if ( !v41 )
                      goto LABEL_43;
                    MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v41 - 32);
                  }
LABEL_44:
                  if ( !MulticastAddressOnInterfaceUnderLock )
                    goto LABEL_45;
                  goto LABEL_100;
                }
LABEL_37:
                v53 = v14 + 80;
                v50 = TableInsertAsLeft;
              }
              else
              {
                v39 = (char *)RtlLookupElementGenericTableFullAvl(*v21, v7, &v53, &v50);
                if ( v39 )
                {
                  MulticastAddressOnInterfaceUnderLock = (PRTL_AVL_TABLE)(v39 - 32);
                  goto LABEL_39;
                }
              }
              MulticastAddressOnInterfaceUnderLock = 0LL;
              goto LABEL_39;
            }
LABEL_29:
            NodeOrParent = v14 + 74;
            SearchResult = TableInsertAsLeft;
          }
          else
          {
            v38 = (char *)RtlLookupElementGenericTableFullAvl(*v16, v7 - 24, &NodeOrParent, &SearchResult);
            if ( v38 )
            {
              Parent = (PRTL_AVL_TABLE)(v38 - 32);
              goto LABEL_31;
            }
          }
          Parent = 0LL;
          goto LABEL_31;
        }
LABEL_50:
        _InterlockedDecrement((volatile signed __int32 *)(CompartmentById + 136));
        KeLowerIrql(v64);
        if ( MulticastAddressOnInterfaceUnderLock
          && *(_DWORD *)&MulticastAddressOnInterfaceUnderLock->BalancedRoot.Balance == 1
          && SLODWORD(MulticastAddressOnInterfaceUnderLock[1].BalancedRoot.Parent) < 3 )
        {
          IppDereferenceLocalAddress();
          MulticastAddressOnInterfaceUnderLock = 0LL;
        }
        v2 = a1;
LABEL_55:
        v45 = MulticastAddressOnInterfaceUnderLock;
        if ( MulticastAddressOnInterfaceUnderLock )
          goto LABEL_56;
        goto LABEL_84;
      }
      goto LABEL_88;
    }
    if ( *(_WORD *)(v8 + 28) == 23 )
    {
      v36 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)Buf2);
    }
    else
    {
      if ( *(_BYTE *)Buf2 == 127 )
        goto LABEL_78;
      v36 = 0;
    }
    if ( !v36 )
      goto LABEL_13;
LABEL_78:
    if ( (v9 & (unsigned int)v1) == 0 )
    {
      v11 = *(_DWORD *)(CompartmentById + 12);
      goto LABEL_12;
    }
LABEL_88:
    v45 = 0LL;
LABEL_84:
    if ( *(int **)(CompartmentById + 120) == &Ipv4Global && *(_BYTE *)v7 == 127 )
    {
      v43 = *v7;
      if ( *v7 != in4addr_loopback
        && v43 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v43 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = (void *)IppFindInterfaceByIndex(
                                     CompartmentById,
                                     *(unsigned int *)(CompartmentById + 12),
                                     v1,
                                     v3);
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v7);
          IppDereferenceInterface(InterfaceByIndex);
        }
      }
    }
LABEL_56:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentById + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(CompartmentById);
    if ( v45 )
    {
      v31 = *v57;
      v32 = (unsigned __int64)*(unsigned __int16 *)(v57[5] + 4) << 6;
      while ( 1 )
      {
        v33 = *(_DWORD *)(v32 + v31 + 540);
        if ( (v33 & 1) != 0 )
          break;
        if ( v33 == _InterlockedCompareExchange((volatile signed __int32 *)(v32 + v31 + 540), v33 + 2, v33) )
        {
          *(_QWORD *)(v2 + 24) = v45;
          return 0LL;
        }
      }
      IppDereferenceLocalAddress();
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
    (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4) << 6) + *v3 + 540),
    2u);
  return 0LL;
}
