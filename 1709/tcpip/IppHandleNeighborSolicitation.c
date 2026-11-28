/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C006D15C
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0069760 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C006D0E0 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     CreateBroadcastAddress @ 0x1C0004734 (CreateBroadcastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     HasPrefix @ 0x1C0010254 (HasPrefix.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C (IppFindAddressOnInterfaceUnderLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppGetExternalScopeId @ 0x1C00AAAA8 (IppGetExternalScopeId.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0173698 (McTemplateK0qsqqbqqbqq.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0175350 (IppNotifyDad.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, const IN_ADDR *a3, _DWORD *a4)
{
  __int64 Blink; // rdi
  const IN_ADDR *v6; // r12
  __int64 v7; // rbx
  unsigned int v8; // r15d
  BOOLEAN v9; // al
  __int64 v10; // r8
  PRTL_AVL_TABLE *v11; // rbx
  PRTL_AVL_TABLE Parent; // rsi
  size_t v13; // r13
  PRTL_AVL_TABLE *v14; // rbx
  PRTL_AVL_TABLE v15; // rsi
  size_t v16; // r13
  PRTL_AVL_TABLE *v17; // rbx
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v19; // r11
  __int64 v20; // rbx
  unsigned __int8 v21; // r13
  __int64 *v22; // r11
  __int64 v23; // rsi
  __int64 v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // r13d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // r13
  __int64 v29; // r8
  int v31; // ebx
  __int64 NeighborUnderNSLock; // rbx
  __int64 v33; // rax
  bool v34; // zf
  __int64 v35; // r8
  __int64 AddressOnInterfaceUnderLock; // rax
  __int64 updated; // rax
  char *v38; // rax
  char *v39; // rax
  __int64 v40; // rcx
  char *v41; // rax
  size_t v42; // r13
  int v43; // esi
  unsigned __int8 v44; // al
  char v45; // r9
  __int64 LocalAddress; // rax
  char v47; // al
  __int64 v48; // rax
  int v49; // eax
  int v50; // ebx
  int ExternalScopeId; // eax
  __int64 v52; // r14
  const UCHAR *v53; // rbx
  size_t Size; // [rsp+28h] [rbp-E0h]
  unsigned __int16 v55; // [rsp+78h] [rbp-90h]
  unsigned __int16 v56; // [rsp+78h] [rbp-90h]
  __int64 v57; // [rsp+80h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v59; // [rsp+8Ch] [rbp-7Ch] BYREF
  TABLE_SEARCH_RESULT v60; // [rsp+90h] [rbp-78h] BYREF
  __int64 v61; // [rsp+98h] [rbp-70h]
  _BYTE Buf2[4]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v63; // [rsp+A4h] [rbp-64h]
  PVOID NodeOrParent; // [rsp+A8h] [rbp-60h] BYREF
  PVOID v65; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v66; // [rsp+B8h] [rbp-50h] BYREF
  void *v67; // [rsp+C0h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+E0h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+110h] [rbp+8h] BYREF

  Blink = (__int64)a1->Blink;
  v61 = 0LL;
  v6 = a3;
  v7 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v57 = v7;
  v8 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v7 + 176))(a3);
  v63 = v8;
  if ( v8 > 1 )
    return 0LL;
  if ( *(_WORD *)(v7 + 28) == 23 )
  {
    v9 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v6);
  }
  else
  {
    if ( v6->S_un.S_un_b.s_b1 == 127 )
      return 0LL;
    v9 = 0;
  }
  if ( v9 )
    return 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 384), &LockHandle);
  while ( *(_DWORD *)(Blink + 392) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 176LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
    goto LABEL_31;
  }
  v11 = (PRTL_AVL_TABLE *)(Blink + 600);
  if ( !*(_QWORD *)(Blink + 608) )
  {
    v38 = (char *)RtlLookupElementGenericTableFullAvl(*v11, a4 - 24, &NodeOrParent, &SearchResult);
    if ( v38 )
    {
      Parent = (PRTL_AVL_TABLE)(v38 - 32);
      goto LABEL_16;
    }
LABEL_15:
    Parent = 0LL;
    goto LABEL_16;
  }
  Parent = *v11;
  if ( *v11 == (PRTL_AVL_TABLE)v11 )
  {
LABEL_14:
    NodeOrParent = (PVOID)(Blink + 600);
    SearchResult = TableInsertAsLeft;
    goto LABEL_15;
  }
  v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
  while ( memcmp(&Parent[1].BalancedRoot.Balance, a4, v13) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)v11 )
      goto LABEL_14;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_16:
  if ( !Parent )
  {
    v14 = (PRTL_AVL_TABLE *)(Blink + 648);
    if ( *(_QWORD *)(Blink + 656) )
    {
      v15 = *v14;
      if ( *v14 != (PRTL_AVL_TABLE)v14 )
      {
        v16 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
        while ( memcmp(&v15->OrderedPointer, a4, v16) )
        {
          v15 = (PRTL_AVL_TABLE)v15->BalancedRoot.Parent;
          if ( v15 == (PRTL_AVL_TABLE)v14 )
            goto LABEL_22;
        }
        v65 = v15;
        v59 = TableFoundNode;
LABEL_24:
        if ( v15 )
        {
LABEL_112:
          v40 = *(_QWORD *)&v15[-1].DeleteCount;
          MulticastAddressOnInterfaceUnderLock = (__int64)&v15[-1].OrderedPointer;
          CarAcquireCacheAwareReference(v40, 1LL);
          goto LABEL_31;
        }
        v17 = (PRTL_AVL_TABLE *)(Blink + 624);
        if ( *(_QWORD *)(Blink + 632) )
        {
          v15 = *v17;
          if ( *v17 == (PRTL_AVL_TABLE)v17 )
          {
LABEL_27:
            v66 = (PVOID)(Blink + 624);
            v60 = TableInsertAsLeft;
LABEL_28:
            v15 = 0LL;
            goto LABEL_29;
          }
          v42 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
          while ( memcmp(&v15->OrderedPointer, a4, v42) )
          {
            v15 = (PRTL_AVL_TABLE)v15->BalancedRoot.Parent;
            if ( v15 == (PRTL_AVL_TABLE)v17 )
              goto LABEL_27;
          }
          v66 = v15;
          v60 = TableFoundNode;
        }
        else
        {
          v41 = (char *)RtlLookupElementGenericTableFullAvl(*v17, a4, &v66, &v60);
          if ( !v41 )
            goto LABEL_28;
          v15 = (PRTL_AVL_TABLE)(v41 - 32);
        }
LABEL_29:
        if ( !v15 )
        {
          MulticastAddressOnInterfaceUnderLock = 0LL;
          goto LABEL_31;
        }
        goto LABEL_112;
      }
LABEL_22:
      v65 = (PVOID)(Blink + 648);
      v59 = TableInsertAsLeft;
    }
    else
    {
      v39 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a4, &v65, &v59);
      if ( v39 )
      {
        v15 = (PRTL_AVL_TABLE)(v39 - 32);
        goto LABEL_24;
      }
    }
    v15 = 0LL;
    goto LABEL_24;
  }
  v10 = *(_QWORD *)&Parent[-1].DeleteCount;
  MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v10
                                    + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
LABEL_31:
  if ( MulticastAddressOnInterfaceUnderLock )
    goto LABEL_66;
  v19 = *(_QWORD *)(Blink + 576);
  v20 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v55 = *(_WORD *)(*(_QWORD *)(v20 + 16) + 6LL);
  v21 = 8 * v55;
  if ( v19 == Blink + 576 )
  {
LABEL_33:
    v22 = 0LL;
  }
  else
  {
    while ( !HasPrefix((char *)a4, (char *)(v19 + 24), *(unsigned __int8 *)(v19 + 16)) )
    {
      v19 = *v22;
      if ( v19 == Blink + 576 )
        goto LABEL_33;
    }
  }
  if ( !v22
    || (v43 = *(_DWORD *)(v20 + 24)) == 0
    && (v44 = *((_BYTE *)v22 + 16), v44 != v21)
    && ((v45 = *(_BYTE *)(Blink + 401) >> 7,
         v67 = v22 + 3,
         CreateBroadcastAddress((__int64)(v22 + 3), v44, v55, v45, Buf2),
         !memcmp(a4, Buf2, v55))
     || !memcmp(a4, v67, v55))
    || (LocalAddress = IppCreateLocalAddress(
                         v20,
                         (__int64)a4,
                         (unsigned int)(v43 != 0) + 1,
                         Blink,
                         17,
                         -1,
                         -1,
                         v21,
                         0LL,
                         0,
                         0),
        (MulticastAddressOnInterfaceUnderLock = LocalAddress) == 0) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v69);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    v23 = *(_QWORD *)(Blink + 336);
    v24 = 0LL;
    v56 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
    v25 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v56);
    v26 = RtlCompute37Hash(v25, Blink + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v71);
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 16), v26, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == Blink
          && p_Blink[2] == a1
          && !memcmp(p_Blink + 26, a4, v56)
          && (!v24 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v24 + 64)) )
        {
          v24 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v6 = a3;
      if ( v24 )
      {
        if ( *(_DWORD *)(v24 + 4) == 1 )
        {
          v47 = *(_BYTE *)(v24 + 69);
          if ( (v47 & 1) == 0 && (v47 & 8) != 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(Blink + 308), 0xFFFFFFFF);
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(Blink + 336) + 56LL), 0xFFFFFFFF);
            if ( *(int *)(Blink + 308) < 0 )
              *(_DWORD *)(Blink + 308) = 0;
            v48 = *(_QWORD *)(Blink + 336);
            if ( *(int *)(v48 + 56) < 0 )
              *(_DWORD *)(v48 + 56) = 0;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v24 + 4), 1u);
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFF);
    if ( !v24 )
      goto LABEL_59;
    if ( v63 )
    {
      if ( (int *)v57 != &Ipv4Global || !v6 || !a4 || memcmp(v6, a4, *(unsigned __int16 *)(*(_QWORD *)(v57 + 16) + 6LL)) )
        goto LABEL_55;
      updated = IppUpdateNeighbor(v24, a2, 0, 1, 0);
    }
    else
    {
      updated = IppUpdateNeighbor(v24, 0LL, 0, 0, 1);
    }
    v61 = updated;
LABEL_55:
    if ( *(_DWORD *)(v24 + 4) == 2 && (*(_BYTE *)(v24 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v24 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 336LL) + 56LL), 1u);
    }
    if ( *(int *)(v24 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v24);
LABEL_59:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v61 )
      IppFragmentPackets(v57, v61, v29);
    return 0LL;
  }
  if ( !*(_DWORD *)(v20 + 24) )
    *(_DWORD *)(LocalAddress + 104) = 4;
LABEL_66:
  v31 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v31 - 1) > 1
    || a2
    && !memcmp(
          a2,
          (const void *)(*(_QWORD *)(Blink + 40) + 296LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL)) )
  {
    goto LABEL_143;
  }
  if ( (int *)v57 == &Ipv4Global && v6->S_un.S_addr == *a4 )
  {
    v6 = &in4addr_any;
    a2 = 0LL;
    v8 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v57 + 176))(&in4addr_any);
  }
  if ( (dword_1C01F6F34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
  if ( v31 != 1 )
    goto LABEL_75;
  if ( v8 )
    goto LABEL_74;
  v49 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
  if ( v49 != 1 && (v49 != 4 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)) )
    goto LABEL_74;
  if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
  {
    v52 = v57;
    v53 = a2;
  }
  else
  {
    v50 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL);
    ExternalScopeId = IppGetExternalScopeId(Blink, v6, v10, 0LL);
    v52 = v57;
    LODWORD(Size) = v50;
    v53 = a2;
    IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v57 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
  }
  if ( (dword_1C01F6F34 & 1) != 0 )
  {
    LOBYTE(v10) = 0;
    if ( v53 )
      LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(Blink + 40) + 10LL);
    if ( (int *)v52 == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 404) & 2) == 0 )
      {
        goto LABEL_163;
      }
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(Blink + 404) & 2) == 0 )
      {
        goto LABEL_163;
      }
      LODWORD(v10) = (unsigned __int8)v10;
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_FAILED,
      v10,
      *(_DWORD *)(Blink + 8),
      *(_QWORD *)(v52 + 8));
  }
LABEL_163:
  IppDadFailed(MulticastAddressOnInterfaceUnderLock, 4LL);
LABEL_74:
  if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
  {
LABEL_143:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
    return 0LL;
  }
LABEL_75:
  if ( v8 && a2 )
  {
    if ( *(int **)(*(_QWORD *)Blink + 40LL) == &Ipv4Global && v8 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(Blink, (__int64)v6);
      if ( AddressOnInterfaceUnderLock )
      {
        v8 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v69);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    if ( v8 == 2 )
      v8 = 1;
    NeighborUnderNSLock = (__int64)IppFindNeighborUnderNSLock(Blink, a1, v6);
    if ( NeighborUnderNSLock || (NeighborUnderNSLock = IppCreateAndInitializeNeighbor(Blink, (__int64)a1, v6, v8)) != 0 )
    {
      v33 = IppUpdateNeighbor(NeighborUnderNSLock, a2, 0, 1, 0);
      v34 = *(_DWORD *)(NeighborUnderNSLock + 4) == 2;
      v61 = v33;
      if ( v34 && (*(_BYTE *)(NeighborUnderNSLock + 69) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 308LL), 1u);
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 336LL) + 56LL),
          1u);
      }
      if ( *(int *)(NeighborUnderNSLock + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NeighborUnderNSLock + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(NeighborUnderNSLock);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v61 )
    IppFragmentPackets(v57, v61, v35);
  if ( (dword_1C01F6F34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(
      Blink,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
