/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0027C38
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0027BF0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppGetExternalScopeId @ 0x1C0061C44 (IppGetExternalScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppInterfaceDadEnabled @ 0x1C0089C50 (IppInterfaceDadEnabled.c)
 *     IppIsCachedNeighbor @ 0x1C008BBF4 (IppIsCachedNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C0157CF8 (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0157F94 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158538 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbq @ 0x1C015892C (Template_qsqqbqqbq.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0159AA4 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, _WORD *a3, int a4)
{
  _LIST_ENTRY *Blink; // rsi
  char v5; // bl
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v9; // rdi
  bool v10; // zf
  PRTL_AVL_TABLE *v11; // rdi
  PRTL_AVL_TABLE Parent; // r14
  size_t v13; // r12
  PRTL_AVL_TABLE *v14; // rdi
  size_t v15; // r12
  PRTL_AVL_TABLE *p_Blink; // rdi
  __int64 MulticastAddressOnInterfaceUnderLock; // r14
  _LIST_ENTRY *v18; // r13
  __int64 v19; // r14
  _LIST_ENTRY *v20; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // r12
  unsigned int v22; // eax
  unsigned int v23; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY *v25; // rdi
  _LIST_ENTRY *v26; // rax
  unsigned int v27; // eax
  unsigned int v28; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rax
  __int64 updated; // r12
  bool v31; // r15
  _LIST_ENTRY *v32; // rbx
  _LIST_ENTRY *v33; // r13
  _LIST_ENTRY **v34; // rdi
  int v35; // eax
  const UCHAR *v36; // r15
  char v37; // al
  char *v38; // rax
  __int64 v39; // rcx
  char *v40; // rax
  char *v41; // rax
  size_t v42; // r12
  int v43; // edi
  int ExternalScopeId; // eax
  _LIST_ENTRY *v45; // r12
  __int64 v46; // r8
  char v47; // al
  _LIST_ENTRY *v48; // rax
  _LIST_ENTRY **v49; // r13
  _LIST_ENTRY *v50; // rax
  unsigned int v51; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v53; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 Flink_high; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v55; // [rsp+68h] [rbp-98h]
  unsigned __int16 v56; // [rsp+68h] [rbp-98h]
  TABLE_SEARCH_RESULT v57; // [rsp+6Ch] [rbp-94h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp-90h] BYREF
  TABLE_SEARCH_RESULT v59; // [rsp+74h] [rbp-8Ch] BYREF
  int v60; // [rsp+78h] [rbp-88h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  _LIST_ENTRY *v62; // [rsp+88h] [rbp-78h]
  PVOID v63; // [rsp+90h] [rbp-70h] BYREF
  PVOID NodeOrParent; // [rsp+98h] [rbp-68h] BYREF
  _LIST_ENTRY *v65; // [rsp+A0h] [rbp-60h]
  PVOID v66; // [rsp+A8h] [rbp-58h] BYREF
  void *Buf2; // [rsp+B0h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v68; // [rsp+B8h] [rbp-48h] BYREF
  _LIST_ENTRY *v69; // [rsp+D0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v71[4]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v77[32]; // [rsp+188h] [rbp+88h] BYREF

  Blink = a1->Blink;
  v5 = a4;
  v65 = a1;
  v60 = a4;
  Buf2 = a2;
  Flink = Blink->Flink;
  v61 = 0LL;
  v9 = Flink[7].Blink;
  v62 = v9;
  Flink_high = HIWORD(v9[1].Flink->Flink);
  v53 = BYTE2(Blink[2].Blink->Blink);
  if ( ((unsigned int (__fastcall *)(_WORD *))v9[11].Flink)(a3) - 1 > 1 )
    return;
  if ( WORD2(v9[1].Blink) == 23 )
  {
    if ( *a3 || a3[1] || a3[2] || a3[3] || a3[4] || a3[5] || a3[6] )
      goto LABEL_5;
    v10 = a3[7] == 256;
  }
  else
  {
    v10 = *(_BYTE *)a3 == 127;
  }
  if ( v10 )
    return;
LABEL_5:
  if ( (dword_1C01BECB4 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Blink[23].Blink, &LockHandle);
  while ( LODWORD(Blink[24].Flink) )
    ;
  if ( ((unsigned int (__fastcall *)(_WORD *))Blink->Flink[7].Blink[11].Flink)(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a3);
    goto LABEL_32;
  }
  v11 = (PRTL_AVL_TABLE *)&Blink[37];
  if ( !Blink[37].Blink )
  {
    v38 = (char *)RtlLookupElementGenericTableFullAvl(*v11, a3 - 48, &NodeOrParent, &SearchResult);
    if ( v38 )
    {
      Parent = (PRTL_AVL_TABLE)(v38 - 32);
      goto LABEL_17;
    }
LABEL_16:
    Parent = 0LL;
    goto LABEL_17;
  }
  Parent = *v11;
  if ( *v11 == (PRTL_AVL_TABLE)v11 )
  {
LABEL_15:
    NodeOrParent = &Blink[37];
    SearchResult = TableInsertAsLeft;
    goto LABEL_16;
  }
  v13 = HIWORD(Blink->Flink[7].Blink[1].Flink->Flink);
  while ( memcmp(&Parent[1].BalancedRoot.Balance, a3, v13) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)v11 )
      goto LABEL_15;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_17:
  if ( Parent )
    goto LABEL_91;
  v14 = (PRTL_AVL_TABLE *)&Blink[40];
  if ( !Blink[40].Blink )
  {
    v40 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a3, &v66, &v57);
    if ( v40 )
    {
      Parent = (PRTL_AVL_TABLE)(v40 - 32);
      goto LABEL_25;
    }
LABEL_24:
    Parent = 0LL;
    goto LABEL_25;
  }
  Parent = *v14;
  if ( *v14 == (PRTL_AVL_TABLE)v14 )
  {
LABEL_23:
    v66 = &Blink[40];
    v57 = TableInsertAsLeft;
    goto LABEL_24;
  }
  v15 = HIWORD(Blink->Flink[7].Blink[1].Flink->Flink);
  while ( memcmp(&Parent->OrderedPointer, a3, v15) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)v14 )
      goto LABEL_23;
  }
  v66 = Parent;
  v57 = TableFoundNode;
LABEL_25:
  if ( !Parent )
  {
    p_Blink = (PRTL_AVL_TABLE *)&Blink[38].Blink;
    if ( Blink[39].Flink )
    {
      Parent = *p_Blink;
      if ( *p_Blink == (PRTL_AVL_TABLE)p_Blink )
      {
LABEL_28:
        v63 = &Blink[38].Blink;
        v59 = TableInsertAsLeft;
LABEL_29:
        Parent = 0LL;
        goto LABEL_30;
      }
      v42 = HIWORD(Blink->Flink[7].Blink[1].Flink->Flink);
      while ( memcmp(&Parent->OrderedPointer, a3, v42) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Blink )
          goto LABEL_28;
      }
      v63 = Parent;
      v59 = TableFoundNode;
    }
    else
    {
      v41 = (char *)RtlLookupElementGenericTableFullAvl(*p_Blink, a3, &v63, &v59);
      if ( !v41 )
        goto LABEL_29;
      Parent = (PRTL_AVL_TABLE)(v41 - 32);
    }
LABEL_30:
    if ( !Parent )
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
      goto LABEL_32;
    }
  }
LABEL_91:
  v39 = *(_QWORD *)&Parent[-1].DeleteCount;
  MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
  CarAcquireCacheAwareReference(v39, 1LL);
LABEL_32:
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( (unsigned __int8)IppInterfaceDadEnabled(Blink)
      && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
      && (!a2 || memcmp(&Blink[2].Blink[18], a2, v53))
      && ((v5 & 0x20) != 0 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)
       || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) == 1) )
    {
      if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
      {
        v45 = (__int64)v62;
      }
      else
      {
        v43 = BYTE2(Blink[2].Blink->Blink);
        ExternalScopeId = IppGetExternalScopeId(Blink, a3);
        v45 = (__int64)v62;
        LODWORD(Size) = v43;
        IppNotifyDad((int)a3, HIWORD(v62[1].Flink->Flink), ExternalScopeId, (int)a2, Size);
      }
      IppDadFailed(MulticastAddressOnInterfaceUnderLock);
      if ( (dword_1C01BECB4 & 1) != 0 )
      {
        LOBYTE(v46) = 0;
        if ( a2 )
          LOBYTE(v46) = BYTE2(Blink[2].Blink->Blink);
        if ( (int *)v45 == &Ipv4Global )
        {
          if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (BYTE4(Blink[24].Blink) & 2) != 0) )
            Template_qsqqbqqbq(
              **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
              &IP_DAD_FAILED,
              v46,
              LODWORD(Blink->Blink),
              *(_QWORD *)(v45 + 8),
              0,
              (unsigned __int8)v46,
              a2,
              0,
              ***(_DWORD ***)(MulticastAddressOnInterfaceUnderLock + 16),
              0LL,
              4);
        }
        else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (BYTE4(Blink[24].Blink) & 2) != 0) )
        {
          Template_qsqqbqqbq(
            *(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 16),
            &IP_DAD_FAILED,
            (unsigned __int8)v46,
            LODWORD(Blink->Blink),
            *(_QWORD *)(v45 + 8),
            0,
            (unsigned __int8)v46,
            a2,
            *(unsigned __int16 *)(*(_QWORD *)(v45 + 16) + 6LL),
            0,
            **(_QWORD **)(MulticastAddressOnInterfaceUnderLock + 16),
            6);
        }
      }
    }
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[18], &v72);
  while ( LODWORD(Blink[18].Blink) )
    ;
  v18 = Blink[20].Blink;
  v19 = 0LL;
  v20 = Blink->Flink;
  memset(&Context, 0, sizeof(Context));
  v21 = (_RTL_DYNAMIC_HASH_TABLE *)&v18[1];
  v69 = v18;
  v55 = HIWORD(v20[7].Blink[1].Flink->Flink);
  v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v55);
  v23 = RtlCompute37Hash(v22, &Blink->Blink, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)&v18->Blink);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)&v18->Blink);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v74);
    _InterlockedIncrement((volatile signed __int32 *)&v18->Blink);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v18[1], v23, &Context);
  if ( NextEntryHashTable )
  {
    v33 = v65;
    do
    {
      v34 = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (_LIST_ENTRY *)NextEntryHashTable[-2].Signature == Blink
        && v34[2] == v33
        && !memcmp(v34 + 26, a3, v55)
        && (!v19 || *((_DWORD *)v34 + 16) > *(_DWORD *)(v19 + 64)) )
      {
        v19 = (__int64)v34;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v21, &Context);
    }
    while ( NextEntryHashTable );
    v5 = v60;
    v18 = v69;
    if ( v19 )
    {
      if ( *(_DWORD *)(v19 + 4) == 1 )
      {
        v47 = *(_BYTE *)(v19 + 69);
        if ( (v47 & 1) == 0 && (v47 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&Blink[19].Flink + 1);
          _InterlockedDecrement((volatile signed __int32 *)&Blink[20].Blink[3].Blink);
          if ( SHIDWORD(Blink[19].Flink) < 0 )
            HIDWORD(Blink[19].Flink) = 0;
          v48 = Blink[20].Blink;
          if ( SLODWORD(v48[3].Blink) < 0 )
            LODWORD(v48[3].Blink) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)&v18->Blink);
  if ( !v19 )
  {
    v25 = Blink[20].Blink;
    v19 = 0LL;
    v26 = Blink->Flink;
    memset(&v68, 0, sizeof(v68));
    v56 = HIWORD(v26[7].Blink[1].Flink->Flink);
    v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v56);
    v28 = RtlCompute37Hash(v27, &Blink->Blink, 4LL) | 0x80000000;
    *(_OWORD *)&v68.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)&v25->Blink);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v25->Blink);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v75);
      _InterlockedIncrement((volatile signed __int32 *)&v25->Blink);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
    }
    v29 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v25[1], v28, &v68);
    if ( v29 )
    {
      do
      {
        v49 = &v29[-2].Linkage.Blink;
        if ( (_LIST_ENTRY *)v29[-2].Signature == Blink
          && !memcmp(v49 + 26, a3, v56)
          && (!v19 || *((_DWORD *)v49 + 16) > *(_DWORD *)(v19 + 64)) )
        {
          v19 = (__int64)v49;
        }
        v29 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v25[1], &v68);
      }
      while ( v29 );
      v5 = v60;
      if ( v19 )
      {
        if ( (unsigned __int8)IppIsCachedNeighbor(v19) )
        {
          _InterlockedDecrement((volatile signed __int32 *)&Blink[19].Flink + 1);
          _InterlockedDecrement((volatile signed __int32 *)&Blink[20].Blink[3].Blink);
          if ( SHIDWORD(Blink[19].Flink) < 0 )
            HIDWORD(Blink[19].Flink) = 0;
          v50 = Blink[20].Blink;
          if ( SLODWORD(v50[3].Blink) < 0 )
            LODWORD(v50[3].Blink) = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&v25->Blink);
    if ( !v19 )
      goto LABEL_43;
    if ( *(int *)(v19 + 64) <= 1 )
    {
      v51 = *(_DWORD *)(v19 + 36);
      IppDereferenceNeighbor(v19);
      v19 = IppCreateAndInitializeNeighbor(Blink, v65, a3, v51);
      _InterlockedIncrement((volatile signed __int32 *)&Blink->Flink->Flink + 1);
    }
    if ( !v19 )
      goto LABEL_43;
  }
  v35 = *(_DWORD *)(v19 + 64);
  if ( v35 != 6 && v35 )
  {
    if ( (*(_BYTE *)(v19 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v19);
    if ( ((__int64)Blink[2].Blink[2].Blink & 0x210) == 0x10 )
    {
      v36 = (const UCHAR *)Buf2;
    }
    else
    {
      v71[1] = a3;
      v71[3] = 0LL;
      v71[0] = Blink[6].Blink;
      v71[2] = v77;
      v36 = v77;
      if ( ((unsigned int (__fastcall *)(_QWORD *))Blink[7].Flink[1].Blink[3].Flink)(v71) )
        v36 = (const UCHAR *)Buf2;
    }
    updated = IppUpdateNeighbor(v19, v36, (v5 & 0x40) != 0, (v5 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v19 + 64) > 1u && (!v36 || !memcmp((const void *)(v19 + Flink_high + 208LL), v36, v53)) )
    {
      v37 = *(_BYTE *)(v19 + 69);
      v31 = (v37 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v19 + 69) = v37 ^ (v37 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_45;
    }
  }
  else
  {
LABEL_43:
    updated = v61;
  }
  v31 = 0;
LABEL_45:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
  v32 = v62;
  if ( v31 && v62 == (_LIST_ENTRY *)&Ipv6Global )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(&Blink->Flink[12], &v76);
    IppInvalidateRouter(v19);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v32, updated);
  if ( v19 )
    IppDereferenceNeighbor(v19);
  if ( v31 )
    _InterlockedIncrement((volatile signed __int32 *)&Blink->Flink->Flink + 1);
}
