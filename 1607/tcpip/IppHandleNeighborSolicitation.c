/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C0054400
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C00543A0 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C00A3E3C (IppFindAddressOnInterfaceUnderLock.c)
 *     IppGetExternalScopeId @ 0x1C00A6AC0 (IppGetExternalScopeId.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppInterfaceDadEnabled @ 0x1C00AC720 (IppInterfaceDadEnabled.c)
 *     CreateBroadcastAddress @ 0x1C00B1994 (CreateBroadcastAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0163374 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0164ED8 (IppNotifyDad.c)
 *     HasPrefix @ 0x1C0165E24 (HasPrefix.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, const IN6_ADDR *a3, _DWORD *a4)
{
  __int64 Blink; // rdi
  const IN6_ADDR *v6; // r13
  _QWORD *v7; // r15
  __int64 v8; // rbx
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  PRTL_AVL_TABLE *v11; // rbx
  char *v12; // rax
  PRTL_AVL_TABLE Parent; // rsi
  size_t v14; // r12
  PRTL_AVL_TABLE *v15; // rbx
  char *v16; // rax
  size_t v17; // r12
  PRTL_AVL_TABLE *v18; // rbx
  char *v19; // rax
  size_t v20; // r12
  __int64 v21; // rcx
  __int64 *v22; // rbx
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rbx
  unsigned int v27; // eax
  unsigned int v28; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  char v31; // al
  __int64 v32; // rax
  __int64 updated; // rax
  int v34; // esi
  unsigned __int8 v35; // al
  __int64 LocalAddress; // rax
  int v37; // ebx
  unsigned int v38; // r14d
  int v39; // eax
  int v40; // ebx
  int ExternalScopeId; // eax
  const UCHAR *v42; // rbx
  unsigned __int8 v43; // dl
  __int64 v44; // rax
  __int64 AddressOnInterfaceUnderLock; // rax
  _LIST_ENTRY **NeighborUnderNSLock; // rbx
  char v47; // al
  size_t Size; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v50; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v51; // [rsp+60h] [rbp-A0h]
  unsigned int v52; // [rsp+64h] [rbp-9Ch]
  __int64 v53; // [rsp+68h] [rbp-98h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp-90h] BYREF
  TABLE_SEARCH_RESULT v55; // [rsp+74h] [rbp-8Ch] BYREF
  TABLE_SEARCH_RESULT v56; // [rsp+78h] [rbp-88h] BYREF
  _BYTE Buf2[4]; // [rsp+7Ch] [rbp-84h] BYREF
  PVOID NodeOrParent; // [rsp+80h] [rbp-80h] BYREF
  PVOID v59; // [rsp+88h] [rbp-78h] BYREF
  PVOID v60; // [rsp+90h] [rbp-70h] BYREF
  __int64 v61; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+E8h] [rbp-18h] BYREF

  Blink = (__int64)a1->Blink;
  v6 = a3;
  v7 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v53 = v8;
  v52 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v8 + 176))(a3);
  if ( v52 > 1 )
    return 0LL;
  if ( *(_WORD *)(v8 + 28) == 23 )
  {
    if ( IN6_IS_ADDR_LOOPBACK(v6) )
      return 0LL;
  }
  else if ( v6->u.Byte[0] == 127 )
  {
    return 0LL;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 384), &LockHandle);
  while ( *(_DWORD *)(Blink + 392) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 176LL))(a4) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
    goto LABEL_40;
  }
  v11 = (PRTL_AVL_TABLE *)(Blink + 600);
  if ( *(_QWORD *)(Blink + 608) )
  {
    Parent = *v11;
    if ( *v11 == (PRTL_AVL_TABLE)v11 )
    {
LABEL_17:
      NodeOrParent = (PVOID)(Blink + 600);
      Parent = 0LL;
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v14 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent[1].BalancedRoot.Balance, a4, v14) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v11 )
          goto LABEL_17;
      }
      NodeOrParent = Parent;
      SearchResult = TableFoundNode;
    }
LABEL_18:
    if ( Parent )
      goto LABEL_39;
    goto LABEL_19;
  }
  v12 = (char *)RtlLookupElementGenericTableFullAvl(*v11, a4 - 24, &NodeOrParent, &SearchResult);
  if ( v12 )
  {
    Parent = (PRTL_AVL_TABLE)(v12 - 32);
    goto LABEL_18;
  }
LABEL_19:
  v15 = (PRTL_AVL_TABLE *)(Blink + 648);
  if ( *(_QWORD *)(Blink + 656) )
  {
    Parent = *v15;
    if ( *v15 == (PRTL_AVL_TABLE)v15 )
    {
LABEL_27:
      v59 = (PVOID)(Blink + 648);
      Parent = 0LL;
      v55 = TableInsertAsLeft;
    }
    else
    {
      v17 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent->OrderedPointer, a4, v17) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v15 )
          goto LABEL_27;
      }
      v59 = Parent;
      v55 = TableFoundNode;
    }
  }
  else
  {
    v16 = (char *)RtlLookupElementGenericTableFullAvl(*v15, a4, &v59, &v55);
    if ( !v16 )
    {
LABEL_29:
      v18 = (PRTL_AVL_TABLE *)(Blink + 624);
      if ( *(_QWORD *)(Blink + 632) )
      {
        Parent = *v18;
        if ( *v18 == (PRTL_AVL_TABLE)v18 )
        {
LABEL_37:
          v60 = (PVOID)(Blink + 624);
          Parent = 0LL;
          v56 = TableInsertAsLeft;
        }
        else
        {
          v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 40LL) + 16LL) + 6LL);
          while ( memcmp(&Parent->OrderedPointer, a4, v20) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v18 )
              goto LABEL_37;
          }
          v60 = Parent;
          v56 = TableFoundNode;
        }
      }
      else
      {
        v19 = (char *)RtlLookupElementGenericTableFullAvl(*v18, a4, &v60, &v56);
        if ( !v19 )
          goto LABEL_41;
        Parent = (PRTL_AVL_TABLE)(v19 - 32);
      }
      if ( !Parent )
        goto LABEL_41;
      goto LABEL_39;
    }
    Parent = (PRTL_AVL_TABLE)(v16 - 32);
  }
  if ( !Parent )
    goto LABEL_29;
LABEL_39:
  v21 = *(_QWORD *)&Parent[-1].DeleteCount;
  MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
  CarAcquireCacheAwareReference(v21, 1);
LABEL_40:
  if ( MulticastAddressOnInterfaceUnderLock )
    goto LABEL_77;
LABEL_41:
  v22 = *(__int64 **)(Blink + 576);
  v23 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v50 = *(_WORD *)(*(_QWORD *)(v23 + 16) + 6LL);
  if ( v22 == (__int64 *)(Blink + 576) )
    goto LABEL_44;
  while ( !(unsigned __int8)HasPrefix(a4, v22 + 3, *((unsigned __int8 *)v22 + 16)) )
  {
    v22 = (__int64 *)*v22;
    if ( v22 == (__int64 *)(Blink + 576) )
      goto LABEL_44;
  }
  if ( (v34 = *(_DWORD *)(v23 + 24)) == 0
    && (v35 = *((_BYTE *)v22 + 16), v35 != 8 * (_BYTE)v50)
    && ((CreateBroadcastAddress((_DWORD)v22 + 24, v35, v50, *(_BYTE *)(Blink + 401) >> 7, (__int64)Buf2),
         !memcmp(a4, Buf2, v50))
     || !memcmp(a4, v22 + 3, v50))
    || (HIDWORD(v49) = 0,
        LocalAddress = IppCreateLocalAddress(v23, a4, (unsigned int)(v34 != 0) + 1),
        (MulticastAddressOnInterfaceUnderLock = LocalAddress) == 0) )
  {
LABEL_44:
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v63);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    v24 = *(_QWORD *)Blink;
    v26 = 0LL;
    v61 = *(_QWORD *)(Blink + 336);
    v25 = v61;
    v51 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 16LL) + 6LL);
    v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v51);
    v28 = RtlCompute37Hash(v27, Blink + 8, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v65);
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), v28, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( NextEntryHashTable[-2].Signature == Blink
          && p_Blink[2] == a1
          && !memcmp(p_Blink + 26, a4, v51)
          && (!v26 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v26 + 64)) )
        {
          v26 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v25 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v25 = v61;
      v7 = 0LL;
      if ( v26 )
      {
        if ( *(_DWORD *)(v26 + 4) == 1 )
        {
          v31 = *(_BYTE *)(v26 + 69);
          if ( (v31 & 1) == 0 && (v31 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(Blink + 308));
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Blink + 336) + 56LL));
            if ( *(int *)(Blink + 308) < 0 )
              *(_DWORD *)(Blink + 308) = 0;
            v32 = *(_QWORD *)(Blink + 336);
            if ( *(int *)(v32 + 56) < 0 )
              *(_DWORD *)(v32 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v26 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 8));
    if ( !v26 )
      goto LABEL_142;
    if ( v52 )
    {
      if ( (int *)v53 != &Ipv4Global || !a3 || !a4 || memcmp(a3, a4, *(unsigned __int16 *)(*(_QWORD *)(v53 + 16) + 6LL)) )
        goto LABEL_134;
      updated = IppUpdateNeighbor(v26, a2, 0, 1, 0);
    }
    else
    {
      updated = IppUpdateNeighbor(v26, 0LL, 0, 0, 1);
    }
    v7 = (_QWORD *)updated;
LABEL_134:
    if ( *(_DWORD *)(v26 + 4) == 2 )
    {
      v47 = *(_BYTE *)(v26 + 69);
      if ( (v47 & 1) == 0 && (v47 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 336LL) + 56LL));
      }
    }
    if ( *(int *)(v26 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v26);
LABEL_142:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      IppFragmentPackets(v53, v7);
    return 0LL;
  }
  if ( !*(_DWORD *)(v23 + 24) )
    *(_DWORD *)(LocalAddress + 104) = 4;
  v6 = a3;
LABEL_77:
  v37 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24);
  if ( (unsigned int)(v37 - 1) > 1
    || a2
    && !memcmp(
          a2,
          (const void *)(*(_QWORD *)(Blink + 40) + 288LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL)) )
  {
    goto LABEL_107;
  }
  if ( (int *)v53 == &Ipv4Global && *(_DWORD *)v6->u.Byte == *a4 )
  {
    v6 = (const IN6_ADDR *)&in4addr_any;
    a2 = 0LL;
    v52 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v53 + 176))(&in4addr_any);
  }
  if ( (dword_1C01CFF34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
  v38 = v52;
  if ( v37 == 1 )
  {
    if ( !v52 )
    {
      if ( (unsigned __int8)IppInterfaceDadEnabled(Blink) )
      {
        v39 = *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104);
        if ( v39 == 1 || v39 == 4 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136) )
        {
          if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
          {
            v42 = a2;
          }
          else
          {
            v40 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL);
            ExternalScopeId = IppGetExternalScopeId(Blink, v6);
            LODWORD(Size) = v40;
            v42 = a2;
            IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v53 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
          }
          IppDadFailed(MulticastAddressOnInterfaceUnderLock);
          if ( (dword_1C01CFF34 & 1) != 0 )
          {
            v43 = 0;
            if ( v42 )
              v43 = *(_BYTE *)(*(_QWORD *)(Blink + 40) + 10LL);
            if ( (int *)v53 == &Ipv4Global )
            {
              if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 404) & 2) != 0) )
              {
                LODWORD(v49) = 0;
                Template_qsqqbqqbq(
                  v43,
                  &IP_DAD_FAILED,
                  v53,
                  *(unsigned int *)(Blink + 8),
                  *(_QWORD *)(v53 + 8),
                  0,
                  v43,
                  v42,
                  v49,
                  *(_DWORD *)v6->u.Byte,
                  0LL,
                  4);
              }
            }
            else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 404) & 2) != 0) )
            {
              v44 = *(_QWORD *)(v53 + 16);
              LODWORD(v49) = *(unsigned __int16 *)(v44 + 6);
              Template_qsqqbqqbq(
                *(unsigned __int16 *)(v44 + 6),
                &IP_DAD_FAILED,
                v53,
                *(unsigned int *)(Blink + 8),
                *(_QWORD *)(v53 + 8),
                0,
                v43,
                v42,
                v49,
                0,
                v6,
                6);
            }
          }
        }
      }
    }
    if ( *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
    {
LABEL_107:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
      return 0LL;
    }
  }
  if ( v52 && a2 )
  {
    if ( *(int **)(*(_QWORD *)Blink + 40LL) == &Ipv4Global && v52 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(Blink, v6);
      if ( AddressOnInterfaceUnderLock )
      {
        v38 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v63);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    if ( v38 == 2 )
      v38 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, v6);
    if ( NeighborUnderNSLock
      || (NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(Blink, a1, v6, v38)) != 0LL )
    {
      v7 = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderNSLock, a2, 0, 1, 0);
      IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    IppFragmentPackets(v53, v7);
  if ( (dword_1C01CFF34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(
      Blink,
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
      13LL);
  return MulticastAddressOnInterfaceUnderLock;
}
