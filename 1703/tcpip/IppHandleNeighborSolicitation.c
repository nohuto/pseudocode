/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C00365F4
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0037010 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00512EC (IppFindNeighborUnderNSLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     HasPrefix @ 0x1C00787AC (HasPrefix.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0079168 (IppUpdateAddressTypeUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     CreateBroadcastAddress @ 0x1C0093EFC (CreateBroadcastAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppGetExternalScopeId @ 0x1C00BC2A0 (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbqq @ 0x1C0168734 (Template_qsqqbqqbqq.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0169F28 (IppNotifyDad.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const void *a2, const IN_ADDR *a3, _DWORD *a4)
{
  KSPIN_LOCK *Blink; // rdi
  const IN_ADDR *v6; // r15
  __int64 v7; // r13
  BOOLEAN v8; // al
  int v9; // r8d
  int v10; // r9d
  PRTL_AVL_TABLE *v11; // rbx
  PRTL_AVL_TABLE Parent; // rsi
  size_t v13; // r12
  PRTL_AVL_TABLE *v14; // rbx
  size_t v15; // r12
  PRTL_AVL_TABLE *v16; // rbx
  __int64 p_OrderedPointer; // rsi
  __int64 *v18; // rbx
  __int64 v19; // r13
  KSPIN_LOCK v20; // rsi
  _LIST_ENTRY **v21; // rbx
  unsigned int v22; // eax
  unsigned int v23; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v25; // rdi
  _LIST_ENTRY **p_Blink; // r13
  __int64 v28; // r9
  __int64 v29; // rcx
  int v30; // ebx
  unsigned int v31; // r14d
  __int64 NeighborUnderNSLock; // rbx
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  size_t v36; // r12
  int v37; // esi
  unsigned __int8 v38; // al
  __int64 LocalAddress; // rax
  char v40; // al
  KSPIN_LOCK v41; // rax
  _QWORD *v42; // rax
  int v43; // eax
  int v44; // ebx
  int ExternalScopeId; // eax
  const void *v46; // rbx
  KSPIN_LOCK v47; // rcx
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned int v49; // [rsp+78h] [rbp-90h]
  unsigned __int16 v50; // [rsp+7Ch] [rbp-8Ch]
  unsigned __int16 v51; // [rsp+7Ch] [rbp-8Ch]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v53; // [rsp+84h] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v54; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *updated; // [rsp+90h] [rbp-78h]
  __int64 v56; // [rsp+98h] [rbp-70h]
  char Buf2[8]; // [rsp+A0h] [rbp-68h] BYREF
  PVOID NodeOrParent; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v59; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v60; // [rsp+B8h] [rbp-50h] BYREF
  void *v61; // [rsp+C0h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+E0h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+110h] [rbp+8h] BYREF

  Blink = (KSPIN_LOCK *)a1->Blink;
  updated = 0LL;
  v6 = a3;
  v7 = *(_QWORD *)(*Blink + 40);
  v56 = v7;
  v49 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v7 + 176))(a3);
  if ( v49 > 1 )
    return 0LL;
  if ( *(_WORD *)(v7 + 28) == 23 )
  {
    v8 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v6);
  }
  else
  {
    if ( v6->S_un.S_un_b.s_b1 == 127 )
      return 0LL;
    v8 = 0;
  }
  if ( v8 )
    return 0LL;
  KeAcquireInStackQueuedSpinLock(Blink + 48, &LockHandle);
  while ( *((_DWORD *)Blink + 98) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*Blink + 40) + 176LL))(a4) != 3 )
  {
    v11 = (PRTL_AVL_TABLE *)(Blink + 75);
    if ( Blink[76] )
    {
      Parent = *v11;
      if ( *v11 != (PRTL_AVL_TABLE)v11 )
      {
        v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, a4, v13) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v11 )
            goto LABEL_14;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
LABEL_16:
        if ( Parent )
          goto LABEL_66;
        v14 = (PRTL_AVL_TABLE *)(Blink + 81);
        if ( Blink[82] )
        {
          Parent = *v14;
          if ( *v14 != (PRTL_AVL_TABLE)v14 )
          {
            v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
            while ( memcmp(&Parent->OrderedPointer, a4, v15) )
            {
              Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
              if ( Parent == (PRTL_AVL_TABLE)v14 )
                goto LABEL_22;
            }
            v59 = Parent;
            v53 = TableFoundNode;
LABEL_24:
            if ( !Parent )
            {
              v16 = (PRTL_AVL_TABLE *)(Blink + 78);
              if ( Blink[79] )
              {
                Parent = *v16;
                if ( *v16 == (PRTL_AVL_TABLE)v16 )
                {
LABEL_27:
                  v60 = Blink + 78;
                  v54 = TableInsertAsLeft;
LABEL_28:
                  Parent = 0LL;
                  goto LABEL_29;
                }
                v36 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
                while ( memcmp(&Parent->OrderedPointer, a4, v36) )
                {
                  Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                  if ( Parent == (PRTL_AVL_TABLE)v16 )
                    goto LABEL_27;
                }
                v60 = Parent;
                v54 = TableFoundNode;
              }
              else
              {
                v35 = (char *)RtlLookupElementGenericTableFullAvl(*v16, a4, &v60, &v54);
                if ( !v35 )
                  goto LABEL_28;
                Parent = (PRTL_AVL_TABLE)(v35 - 32);
              }
LABEL_29:
              if ( !Parent )
              {
                p_OrderedPointer = 0LL;
                goto LABEL_31;
              }
            }
LABEL_66:
            v29 = *(_QWORD *)&Parent[-1].DeleteCount;
            p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
            CarAcquireCacheAwareReference(v29, 1LL);
            goto LABEL_31;
          }
LABEL_22:
          v59 = Blink + 81;
          v53 = TableInsertAsLeft;
        }
        else
        {
          v34 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a4, &v59, &v53);
          if ( v34 )
          {
            Parent = (PRTL_AVL_TABLE)(v34 - 32);
            goto LABEL_24;
          }
        }
        Parent = 0LL;
        goto LABEL_24;
      }
LABEL_14:
      NodeOrParent = Blink + 75;
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v33 = (char *)RtlLookupElementGenericTableFullAvl(*v11, a4 - 24, &NodeOrParent, &SearchResult);
      if ( v33 )
      {
        Parent = (PRTL_AVL_TABLE)(v33 - 32);
        goto LABEL_16;
      }
    }
    Parent = 0LL;
    goto LABEL_16;
  }
  p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
LABEL_31:
  if ( !p_OrderedPointer )
  {
    v18 = (__int64 *)Blink[72];
    v19 = *(_QWORD *)(*Blink + 40);
    v50 = *(_WORD *)(*(_QWORD *)(v19 + 16) + 6LL);
    if ( v18 == (__int64 *)(Blink + 72) )
    {
LABEL_33:
      v18 = 0LL;
    }
    else
    {
      while ( !(unsigned __int8)HasPrefix(a4, v18 + 3, *((unsigned __int8 *)v18 + 16)) )
      {
        v18 = (__int64 *)*v18;
        if ( v18 == (__int64 *)(Blink + 72) )
          goto LABEL_33;
      }
    }
    if ( !v18
      || (v37 = *(_DWORD *)(v19 + 24)) == 0
      && (v38 = *((_BYTE *)v18 + 16), v38 != 8 * (_BYTE)v50)
      && ((LOBYTE(v10) = *((_BYTE *)Blink + 401) >> 7,
           v61 = v18 + 3,
           CreateBroadcastAddress((_DWORD)v18 + 24, v38, v50, v10, (__int64)Buf2),
           !memcmp(a4, Buf2, v50))
       || !memcmp(a4, v61, v50))
      || (LocalAddress = IppCreateLocalAddress(v19, a4, (unsigned int)(v37 != 0) + 1),
          (p_OrderedPointer = LocalAddress) == 0) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v63);
      while ( *((_DWORD *)Blink + 74) )
        ;
      v20 = Blink[42];
      v21 = 0LL;
      v51 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
      v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v51);
      v23 = RtlCompute37Hash(v22, Blink + 1, 4LL) | 0x80000000;
      *(_OWORD *)&Context.ChainHead = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v20) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20, &v65);
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
      }
      NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 16), v23, &Context);
      if ( NextEntryHashTable )
      {
        do
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( (KSPIN_LOCK *)NextEntryHashTable[-2].Signature == Blink
            && p_Blink[2] == a1
            && !memcmp(p_Blink + 26, a4, v51)
            && (!v21 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v21 + 16)) )
          {
            v21 = p_Blink;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v20 + 16), &Context);
        }
        while ( NextEntryHashTable );
        v6 = a3;
        if ( v21 )
        {
          if ( *((_DWORD *)v21 + 1) == 1 )
          {
            v40 = *((_BYTE *)v21 + 69);
            if ( (v40 & 1) == 0 && (v40 & 8) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
              _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
              if ( *((int *)Blink + 77) < 0 )
                *((_DWORD *)Blink + 77) = 0;
              v41 = Blink[42];
              if ( *(int *)(v41 + 56) < 0 )
                *(_DWORD *)(v41 + 56) = 0;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)v21 + 1, 1u);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v20 + 8));
      if ( v21 )
      {
        if ( v49 )
        {
          v25 = v56;
          if ( (int *)v56 == &Ipv4Global
            && v6
            && a4
            && !memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v56 + 16) + 6LL)) )
          {
            LOBYTE(v28) = 1;
            LOBYTE(Size) = 0;
            updated = (_QWORD *)IppUpdateNeighbor(v21, a2, 0LL, v28, Size);
          }
        }
        else
        {
          LOBYTE(Size) = 1;
          v42 = (_QWORD *)IppUpdateNeighbor(v21, 0LL, 0LL, 0LL, Size);
          v25 = v56;
          updated = v42;
        }
        if ( *((_DWORD *)v21 + 1) == 2 && (*((_BYTE *)v21 + 69) & 9) == 8 )
        {
          _InterlockedAdd((volatile signed __int32 *)&v21[1][19].Flink + 1, 1u);
          _InterlockedAdd((volatile signed __int32 *)&v21[1][21].Flink[3].Blink, 1u);
        }
        if ( *((int *)v21 + 1) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 1, 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v21);
      }
      else
      {
        v25 = v56;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( updated )
        IppFragmentPackets(v25, updated);
      return 0LL;
    }
    if ( !*(_DWORD *)(v19 + 24) )
      *(_DWORD *)(LocalAddress + 104) = 4;
    v7 = v56;
  }
  v30 = *(_DWORD *)(p_OrderedPointer + 24);
  if ( (unsigned int)(v30 - 1) > 1
    || a2 && !memcmp(a2, (const void *)(Blink[5] + 288), *(unsigned __int8 *)(Blink[5] + 10)) )
  {
    goto LABEL_126;
  }
  if ( (int *)v7 == &Ipv4Global && v6->S_un.S_addr == *a4 )
  {
    v6 = &in4addr_any;
    a2 = 0LL;
    v49 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v7 + 176))(&in4addr_any);
  }
  if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
  if ( v30 != 1 )
    goto LABEL_76;
  if ( v49 )
    goto LABEL_75;
  v43 = *(_DWORD *)(p_OrderedPointer + 104);
  if ( v43 != 1 && (v43 != 4 || !*(_WORD *)(p_OrderedPointer + 136)) )
    goto LABEL_75;
  if ( *(_BYTE *)(p_OrderedPointer + 60) == 36 )
  {
    v46 = a2;
  }
  else
  {
    v44 = *(unsigned __int8 *)(Blink[5] + 10);
    ExternalScopeId = IppGetExternalScopeId(Blink, v6);
    LODWORD(Size) = v44;
    v46 = a2;
    IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
  }
  if ( (dword_1C01E4FD4 & 1) != 0 )
  {
    LOBYTE(v9) = 0;
    if ( v46 )
      LOBYTE(v9) = *(_BYTE *)(Blink[5] + 10);
    if ( (int *)v7 == &Ipv4Global )
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)Blink + 404) & 2) == 0 )
        goto LABEL_148;
      LODWORD(v47) = (unsigned __int8)v9;
    }
    else
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)Blink + 404) & 2) == 0 )
        goto LABEL_148;
      v47 = *Blink;
      v9 = (unsigned __int8)v9;
    }
    Template_qsqqbqqbqq(v47, (unsigned int)&IP_DAD_FAILED, v9, *((_DWORD *)Blink + 2), *(_QWORD *)(v7 + 8));
  }
LABEL_148:
  IppDadFailed(p_OrderedPointer, 4LL);
LABEL_75:
  if ( *(int *)(p_OrderedPointer + 104) < 3 )
  {
LABEL_126:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(p_OrderedPointer);
    return 0LL;
  }
LABEL_76:
  if ( v49 && a2 )
  {
    v31 = IppUpdateAddressTypeUnderLock(Blink, v6, v49);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(Blink + 36, &v63);
    while ( *((_DWORD *)Blink + 74) )
      ;
    if ( v31 == 2 )
      v31 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, v6);
    if ( NeighborUnderNSLock || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(Blink, a1, v6, v31)) != 0 )
    {
      LOBYTE(Size) = 0;
      updated = (_QWORD *)IppUpdateNeighbor(NeighborUnderNSLock, a2, 0LL, 1LL, Size);
      IppDereferenceNeighbor(NeighborUnderNSLock);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v7, updated);
  if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, **(_QWORD **)(p_OrderedPointer + 16), **(_QWORD **)(p_OrderedPointer + 16), 13LL);
  return p_OrderedPointer;
}
