/*
 * XREFs of IppHandleNeighborSolicitation @ 0x1C0028F70
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0028F00 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C0060378 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppGetExternalScopeId @ 0x1C0061C44 (IppGetExternalScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C008E6C0 (CreateBroadcastAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158538 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbq @ 0x1C015892C (Template_qsqqbqqbq.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0159AA4 (IppNotifyDad.c)
 *     HasPrefix @ 0x1C015A798 (HasPrefix.c)
 */

__int64 __fastcall IppHandleNeighborSolicitation(_LIST_ENTRY *a1, const UCHAR *a2, const IN_ADDR *a3, _DWORD *a4)
{
  __int64 Blink; // rdi
  const IN_ADDR *v6; // r15
  const UCHAR *v7; // rsi
  __int64 v8; // r12
  __int64 v9; // r13
  PRTL_AVL_TABLE *v10; // rsi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v12; // r15
  PRTL_AVL_TABLE *v13; // rsi
  PRTL_AVL_TABLE v14; // rbx
  size_t v15; // r15
  PRTL_AVL_TABLE *v16; // rbx
  PRTL_AVL_TABLE v17; // rsi
  __int64 *v18; // r15
  __int64 v19; // r13
  unsigned __int8 v20; // bl
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v27; // rdx
  __int64 v28; // rdi
  _LIST_ENTRY **p_Blink; // r15
  __int64 v31; // rcx
  __int64 p_OrderedPointer; // rbx
  unsigned int v33; // ecx
  unsigned int v34; // r14d
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  __int64 AddressOnInterfaceUnderLock; // rax
  char *v37; // rax
  char *v38; // rax
  char *v39; // rax
  size_t v40; // r15
  int v41; // ecx
  unsigned __int8 v42; // al
  __int64 LocalAddress; // rax
  int v44; // eax
  int v45; // ebx
  int ExternalScopeId; // eax
  const UCHAR *v47; // r14
  __int64 v48; // r8
  unsigned __int8 v49; // dl
  char v50; // al
  __int64 v51; // rax
  __int64 updated; // rax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v54; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v55; // [rsp+64h] [rbp-9Ch]
  int v56; // [rsp+64h] [rbp-9Ch]
  __int64 v57; // [rsp+68h] [rbp-98h]
  unsigned __int16 v58; // [rsp+70h] [rbp-90h]
  TABLE_SEARCH_RESULT v59; // [rsp+74h] [rbp-8Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+78h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v61; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h]
  char Buf2[8]; // [rsp+88h] [rbp-78h] BYREF
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v65; // [rsp+98h] [rbp-68h] BYREF
  PVOID v66; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+F0h] [rbp-10h] BYREF
  const UCHAR *v72; // [rsp+158h] [rbp+58h]

  v72 = a2;
  Blink = (__int64)a1->Blink;
  v6 = a3;
  v7 = a2;
  v8 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)Blink + 120LL);
  v62 = v9;
  v54 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(a3);
  if ( v54 > 1 )
    return 0LL;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( !IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v6) )
      goto LABEL_4;
    return 0LL;
  }
  if ( v6->S_un.S_un_b.s_b1 == 127 )
    return 0LL;
LABEL_4:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Blink + 376), &LockHandle);
  while ( *(_DWORD *)(Blink + 384) )
    ;
  if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)(*(_QWORD *)Blink + 120LL) + 176LL))(a4) != 3 )
  {
    v10 = (PRTL_AVL_TABLE *)(Blink + 592);
    if ( *(_QWORD *)(Blink + 600) )
    {
      Parent = *v10;
      if ( *v10 == (PRTL_AVL_TABLE)v10 )
      {
LABEL_12:
        NodeOrParent = (PVOID)(Blink + 592);
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 120LL) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, a4, v12) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v10 )
            goto LABEL_12;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
      v6 = a3;
    }
    else
    {
      v37 = (char *)RtlLookupElementGenericTableFullAvl(*v10, a4 - 24, &NodeOrParent, &SearchResult);
      if ( !v37 )
        goto LABEL_15;
      Parent = (PRTL_AVL_TABLE)(v37 - 32);
    }
    if ( Parent )
    {
      v31 = *(_QWORD *)&Parent[-1].DeleteCount;
      p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
      v57 = p_OrderedPointer;
      CarAcquireCacheAwareReference(v31, 1LL);
LABEL_56:
      v7 = v72;
      goto LABEL_57;
    }
LABEL_15:
    v13 = (PRTL_AVL_TABLE *)(Blink + 640);
    if ( *(_QWORD *)(Blink + 648) )
    {
      v14 = *v13;
      if ( *v13 == (PRTL_AVL_TABLE)v13 )
      {
LABEL_20:
        v65 = (PVOID)(Blink + 640);
        v14 = 0LL;
        v59 = TableInsertAsLeft;
      }
      else
      {
        v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 120LL) + 16LL) + 6LL);
        while ( memcmp(&v14->OrderedPointer, a4, v15) )
        {
          v14 = (PRTL_AVL_TABLE)v14->BalancedRoot.Parent;
          if ( v14 == (PRTL_AVL_TABLE)v13 )
            goto LABEL_20;
        }
        v65 = v14;
        v59 = TableFoundNode;
      }
    }
    else
    {
      v38 = (char *)RtlLookupElementGenericTableFullAvl(*v13, a4, &v65, &v59);
      if ( !v38 )
        goto LABEL_22;
      v14 = (PRTL_AVL_TABLE)(v38 - 32);
    }
    if ( v14 )
    {
      p_OrderedPointer = (__int64)&v14[-1].OrderedPointer;
LABEL_107:
      v57 = p_OrderedPointer;
      CarAcquireCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), 1LL);
      v6 = a3;
      goto LABEL_56;
    }
LABEL_22:
    v16 = (PRTL_AVL_TABLE *)(Blink + 616);
    if ( *(_QWORD *)(Blink + 624) )
    {
      v17 = *v16;
      if ( *v16 == (PRTL_AVL_TABLE)v16 )
      {
LABEL_24:
        v66 = (PVOID)(Blink + 616);
        v17 = 0LL;
        v61 = TableInsertAsLeft;
      }
      else
      {
        v40 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 120LL) + 16LL) + 6LL);
        while ( memcmp(&v17->OrderedPointer, a4, v40) )
        {
          v17 = (PRTL_AVL_TABLE)v17->BalancedRoot.Parent;
          if ( v17 == (PRTL_AVL_TABLE)v16 )
            goto LABEL_24;
        }
        v66 = v17;
        v61 = TableFoundNode;
      }
    }
    else
    {
      v39 = (char *)RtlLookupElementGenericTableFullAvl(*v16, a4, &v66, &v61);
      if ( !v39 )
        goto LABEL_26;
      v17 = (PRTL_AVL_TABLE)(v39 - 32);
    }
    if ( !v17 )
    {
LABEL_26:
      v18 = *(__int64 **)(Blink + 568);
      v19 = *(_QWORD *)(*(_QWORD *)Blink + 120LL);
      v58 = *(_WORD *)(*(_QWORD *)(v19 + 16) + 6LL);
      v20 = 8 * v58;
      if ( v18 == (__int64 *)(Blink + 568) )
        goto LABEL_27;
      while ( !(unsigned __int8)HasPrefix(a4, v18 + 3, *((unsigned __int8 *)v18 + 16)) )
      {
        v18 = (__int64 *)*v18;
        if ( v18 == (__int64 *)(Blink + 568) )
          goto LABEL_27;
      }
      v41 = *(_DWORD *)(v19 + 24);
      if ( !v41 )
      {
        v42 = *((_BYTE *)v18 + 16);
        if ( v42 != v20 )
        {
          CreateBroadcastAddress((_DWORD)v18 + 24, v42, v58, *(_BYTE *)(Blink + 393) >> 7, (__int64)Buf2);
          if ( !memcmp(a4, Buf2, v58) || !memcmp(a4, v18 + 3, v58) )
          {
LABEL_27:
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v69);
            while ( *(_DWORD *)(Blink + 296) )
              ;
            v21 = *(_QWORD *)(Blink + 328);
            v22 = 0LL;
            v23 = *(_QWORD *)Blink;
            memset(&Context, 0, sizeof(Context));
            v55 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 120) + 16LL) + 6LL);
            v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, a4, v55);
            v25 = RtlCompute37Hash(v24, Blink + 8, 4LL) | 0x80000000;
            *(_OWORD *)&Context.ChainHead = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v70);
              _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
            }
            NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), v25, &Context);
            if ( NextEntryHashTable )
            {
              do
              {
                p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                if ( NextEntryHashTable[-2].Signature == Blink
                  && p_Blink[2] == a1
                  && !memcmp(p_Blink + 26, a4, v55)
                  && (!v22 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v22 + 64)) )
                {
                  v22 = (__int64)p_Blink;
                }
                NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v21 + 16), &Context);
              }
              while ( NextEntryHashTable );
              v8 = 0LL;
              if ( v22 )
              {
                if ( *(_DWORD *)(v22 + 4) == 1 )
                {
                  v50 = *(_BYTE *)(v22 + 69);
                  if ( (v50 & 1) == 0 && (v50 & 8) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(Blink + 308));
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Blink + 328) + 56LL));
                    if ( *(int *)(Blink + 308) < 0 )
                      *(_DWORD *)(Blink + 308) = 0;
                    v51 = *(_QWORD *)(Blink + 328);
                    if ( *(int *)(v51 + 56) < 0 )
                      *(_DWORD *)(v51 + 56) = 0;
                  }
                }
                _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
            if ( !v22 )
            {
              v28 = v62;
LABEL_34:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v8 )
                IppFragmentPackets(v28, v8);
              return 0LL;
            }
            if ( v54 )
            {
              v28 = v62;
              if ( (int *)v62 != &Ipv4Global
                || !a3
                || !a4
                || memcmp(a3, a4, *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 6LL)) )
              {
                goto LABEL_51;
              }
              updated = IppUpdateNeighbor(v22, v72, 0, 1, 0);
            }
            else
            {
              updated = IppUpdateNeighbor(v22, 0LL, 0, 0, 1);
              v28 = v62;
            }
            v8 = updated;
LABEL_51:
            if ( *(_DWORD *)(v22 + 4) == 2 && (*(_BYTE *)(v22 + 69) & 9) == 8 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 8) + 308LL));
              v27 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 328LL);
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 56));
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(v22, v27);
            goto LABEL_34;
          }
          v41 = 0;
        }
      }
      LOBYTE(Size) = 17;
      LocalAddress = IppCreateLocalAddress(v19, a4, (unsigned int)(v41 != 0) + 1, Blink, Size, -1, -1, v20, 0LL, 0);
      v57 = LocalAddress;
      p_OrderedPointer = LocalAddress;
      if ( !LocalAddress )
        goto LABEL_27;
      if ( !*(_DWORD *)(v19 + 24) )
        *(_DWORD *)(LocalAddress + 104) = 4;
      v6 = a3;
      v9 = v62;
      v7 = v72;
      goto LABEL_58;
    }
    p_OrderedPointer = (__int64)&v17[-1].OrderedPointer;
    goto LABEL_107;
  }
  p_OrderedPointer = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a4);
  v57 = p_OrderedPointer;
LABEL_57:
  if ( !p_OrderedPointer )
    goto LABEL_26;
LABEL_58:
  v56 = *(_DWORD *)(p_OrderedPointer + 24);
  if ( (unsigned int)(v56 - 1) > 1
    || v7
    && !memcmp(
          v7,
          (const void *)(*(_QWORD *)(Blink + 40) + 288LL),
          *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL)) )
  {
    goto LABEL_139;
  }
  if ( (int *)v9 == &Ipv4Global && v6->S_un.S_addr == *a4 )
  {
    v6 = &in4addr_any;
    v72 = 0LL;
    v33 = (*(__int64 (__fastcall **)(const IN_ADDR *))(v9 + 176))(&in4addr_any);
    v54 = v33;
  }
  else
  {
    v33 = v54;
  }
  if ( (dword_1C01BECB4 & 0x40000000) != 0 )
  {
    IppTraceNeighborDiscovery(Blink, v6, a4, 12LL);
    v33 = v54;
  }
  if ( v56 == 1 )
  {
    if ( !v33 )
    {
      v44 = *(_DWORD *)(p_OrderedPointer + 104);
      if ( v44 == 1 || v44 == 4 && *(_WORD *)(p_OrderedPointer + 136) )
      {
        if ( *(_BYTE *)(p_OrderedPointer + 60) == 36 )
        {
          v47 = v72;
        }
        else
        {
          v45 = *(unsigned __int8 *)(*(_QWORD *)(Blink + 40) + 10LL);
          ExternalScopeId = IppGetExternalScopeId(Blink, v6);
          v47 = v72;
          LODWORD(Size) = v45;
          IppNotifyDad((int)v6, *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL), ExternalScopeId, (int)v72, Size);
          p_OrderedPointer = v57;
        }
        IppDadFailed(p_OrderedPointer);
        if ( (dword_1C01BECB4 & 1) != 0 )
        {
          v49 = 0;
          if ( v47 )
            v49 = *(_BYTE *)(*(_QWORD *)(Blink + 40) + 10LL);
          if ( (int *)v9 == &Ipv4Global )
          {
            if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
              Template_qsqqbqqbq(
                v49,
                &IP_DAD_FAILED,
                v48,
                *(unsigned int *)(Blink + 8),
                *(_QWORD *)(v9 + 8),
                0,
                v49,
                v47,
                0,
                v6->S_un.S_addr,
                0LL,
                4);
          }
          else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(Blink + 396) & 2) != 0) )
          {
            Template_qsqqbqqbq(
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              &IP_DAD_FAILED,
              v48,
              *(unsigned int *)(Blink + 8),
              *(_QWORD *)(v9 + 8),
              0,
              v49,
              v47,
              *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
              0,
              v6,
              6);
          }
        }
        v33 = v54;
      }
    }
    if ( *(int *)(p_OrderedPointer + 104) < 3 )
    {
LABEL_139:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceLocalAddress();
      return 0LL;
    }
  }
  if ( v33 && v72 )
  {
    if ( *(int **)(*(_QWORD *)Blink + 120LL) == &Ipv4Global && v33 == 1 )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(Blink, v6);
      if ( AddressOnInterfaceUnderLock )
      {
        v34 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
        IppDereferenceLocalAddress();
      }
      else
      {
        v34 = v54;
      }
      v54 = v34;
    }
    else
    {
      v34 = v54;
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Blink + 288), &v69);
    while ( *(_DWORD *)(Blink + 296) )
      ;
    if ( v34 == 2 )
      v54 = 1;
    NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, a1, v6);
    if ( NeighborUnderNSLock
      || (NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(Blink, a1, v6, v54)) != 0LL )
    {
      v8 = IppUpdateNeighbor((__int64)NeighborUnderNSLock, v72, 0, 1, 0);
      IppDereferenceNeighbor((__int64)NeighborUnderNSLock);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
    IppFragmentPackets(v9, v8);
  if ( (dword_1C01BECB4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, **(_QWORD **)(p_OrderedPointer + 16), **(_QWORD **)(p_OrderedPointer + 16), 13LL);
  return p_OrderedPointer;
}
