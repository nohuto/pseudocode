/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C006E1F8
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C006D7D0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppInterfaceDadEnabled @ 0x1C00A1370 (IppInterfaceDadEnabled.c)
 *     IppGetExternalScopeId @ 0x1C00AAAA8 (IppGetExternalScopeId.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C0172A70 (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0172B5C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0173698 (McTemplateK0qsqqbqqbqq.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0175350 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(__int64 a1, void *a2, _WORD *a3, int a4)
{
  _QWORD *v4; // r14
  char v5; // bl
  __int64 v7; // rax
  __int64 v9; // rdi
  PRTL_AVL_TABLE *v10; // rdi
  PRTL_AVL_TABLE Parent; // rsi
  size_t v12; // r12
  PRTL_AVL_TABLE *v13; // rdi
  PRTL_AVL_TABLE *v14; // rdi
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v16; // rax
  __int64 v17; // r13
  _RTL_DYNAMIC_HASH_TABLE *v18; // r12
  __int64 v19; // rsi
  unsigned int v20; // eax
  unsigned int v21; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v23; // rdi
  unsigned int v24; // eax
  unsigned int v25; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // rax
  __int64 updated; // r12
  bool v28; // r15
  __int64 v29; // rbx
  __int64 v30; // r8
  size_t v31; // r12
  bool v32; // zf
  int v33; // eax
  const UCHAR *v34; // r15
  char v35; // al
  __int64 v36; // r13
  _LIST_ENTRY **p_Blink; // rdi
  char v38; // al
  __int64 v39; // rax
  char *v40; // rax
  __int64 v41; // rcx
  char *v42; // rax
  char *v43; // rax
  size_t v44; // r12
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // edi
  int ExternalScopeId; // eax
  __int64 v49; // r12
  unsigned __int8 v50; // r9
  int v51; // r8d
  _LIST_ENTRY **v52; // r13
  char v53; // al
  __int64 v54; // rax
  int v55; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v57; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v58; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v59; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v60; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v62; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v63; // [rsp+84h] [rbp-7Ch] BYREF
  int v64; // [rsp+88h] [rbp-78h]
  __int64 v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v68; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v69; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h]
  void *Buf2; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+C8h] [rbp-38h]
  _QWORD v73[4]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v75; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v81[32]; // [rsp+198h] [rbp+98h] BYREF

  v4 = *(_QWORD **)(a1 + 8);
  v5 = a4;
  v70 = a1;
  v64 = a4;
  Buf2 = a2;
  v7 = *v4;
  v65 = 0LL;
  v9 = *(_QWORD *)(v7 + 40);
  v66 = v9;
  v60 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v57 = *(unsigned __int8 *)(v4[5] + 10LL);
  if ( (*(unsigned int (__fastcall **)(_WORD *))(v9 + 176))(a3) - 1 > 1 )
    return;
  if ( *(_WORD *)(v9 + 28) == 23 )
  {
    if ( *a3 || a3[1] || a3[2] || a3[3] || a3[4] || a3[5] || a3[6] )
      goto LABEL_4;
    v32 = a3[7] == 256;
  }
  else
  {
    v32 = *(_BYTE *)a3 == 127;
  }
  if ( v32 )
    return;
LABEL_4:
  if ( (dword_1C01F6F34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v4, a3, a3, 14LL);
  KeAcquireInStackQueuedSpinLock(v4 + 48, &LockHandle);
  while ( *((_DWORD *)v4 + 98) )
    ;
  if ( (*(unsigned int (__fastcall **)(_WORD *))(*(_QWORD *)(*v4 + 40LL) + 176LL))(a3) == 3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v4, a3);
    goto LABEL_28;
  }
  v10 = (PRTL_AVL_TABLE *)(v4 + 75);
  if ( !v4[76] )
  {
    v40 = (char *)RtlLookupElementGenericTableFullAvl(*v10, a3 - 48, &NodeOrParent, &SearchResult);
    if ( v40 )
    {
      Parent = (PRTL_AVL_TABLE)(v40 - 32);
      goto LABEL_16;
    }
LABEL_15:
    Parent = 0LL;
    goto LABEL_16;
  }
  Parent = *v10;
  if ( *v10 == (PRTL_AVL_TABLE)v10 )
  {
LABEL_14:
    NodeOrParent = v4 + 75;
    SearchResult = TableInsertAsLeft;
    goto LABEL_15;
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40LL) + 16LL) + 6LL);
  while ( memcmp(&Parent[1].BalancedRoot.Balance, a3, v12) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    if ( Parent == (PRTL_AVL_TABLE)v10 )
      goto LABEL_14;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_16:
  if ( Parent )
    goto LABEL_103;
  v13 = (PRTL_AVL_TABLE *)(v4 + 81);
  if ( v4[82] )
  {
    Parent = *v13;
    if ( *v13 == (PRTL_AVL_TABLE)v13 )
    {
LABEL_19:
      v68 = v4 + 81;
      v62 = TableInsertAsLeft;
LABEL_20:
      Parent = 0LL;
      goto LABEL_21;
    }
    v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40LL) + 16LL) + 6LL);
    while ( memcmp(&Parent->OrderedPointer, a3, v31) )
    {
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
      if ( Parent == (PRTL_AVL_TABLE)v13 )
        goto LABEL_19;
    }
    v68 = Parent;
    v62 = TableFoundNode;
  }
  else
  {
    v42 = (char *)RtlLookupElementGenericTableFullAvl(*v13, a3, &v68, &v62);
    if ( !v42 )
      goto LABEL_20;
    Parent = (PRTL_AVL_TABLE)(v42 - 32);
  }
LABEL_21:
  if ( !Parent )
  {
    v14 = (PRTL_AVL_TABLE *)(v4 + 78);
    if ( v4[79] )
    {
      Parent = *v14;
      if ( *v14 == (PRTL_AVL_TABLE)v14 )
      {
LABEL_24:
        v69 = v4 + 78;
        v63 = TableInsertAsLeft;
LABEL_25:
        Parent = 0LL;
        goto LABEL_26;
      }
      v44 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40LL) + 16LL) + 6LL);
      while ( memcmp(&Parent->OrderedPointer, a3, v44) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)v14 )
          goto LABEL_24;
      }
      v69 = Parent;
      v63 = TableFoundNode;
    }
    else
    {
      v43 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a3, &v69, &v63);
      if ( !v43 )
        goto LABEL_25;
      Parent = (PRTL_AVL_TABLE)(v43 - 32);
    }
LABEL_26:
    if ( !Parent )
    {
      MulticastAddressOnInterfaceUnderLock = 0LL;
      goto LABEL_28;
    }
  }
LABEL_103:
  v41 = *(_QWORD *)&Parent[-1].DeleteCount;
  MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
  CarAcquireCacheAwareReference(v41, 1LL);
LABEL_28:
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    if ( !(unsigned __int8)IppInterfaceDadEnabled(v4)
      || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
      || a2 && !memcmp((const void *)(v4[5] + 296LL), a2, v57)
      || ((v5 & 0x20) == 0 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136))
      && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) != 1 )
    {
      goto LABEL_138;
    }
    if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
    {
      v49 = v66;
    }
    else
    {
      v47 = *(unsigned __int8 *)(v4[5] + 10LL);
      ExternalScopeId = IppGetExternalScopeId(v4, a3, v45, v46);
      v49 = v66;
      LODWORD(Size) = v47;
      IppNotifyDad((int)a3, *(unsigned __int16 *)(*(_QWORD *)(v66 + 16) + 6LL), ExternalScopeId, (int)a2, Size);
    }
    if ( (dword_1C01F6F34 & 1) != 0 )
    {
      v50 = 0;
      if ( a2 )
        v50 = *(_BYTE *)(v4[5] + 10LL);
      if ( (int *)v49 == &Ipv4Global )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (*((_BYTE *)v4 + 404) & 2) == 0 )
        {
          goto LABEL_137;
        }
        v51 = v50;
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || TcpipTraceFiltersExist && (*((_BYTE *)v4 + 404) & 2) == 0 )
        {
          goto LABEL_137;
        }
        v51 = *(unsigned __int16 *)(*(_QWORD *)(v49 + 16) + 6LL);
      }
      McTemplateK0qsqqbqqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_DAD_FAILED,
        v51,
        *((_DWORD *)v4 + 2),
        *(_QWORD *)(v49 + 8));
    }
LABEL_137:
    IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
LABEL_138:
    IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &v78);
  while ( *((_DWORD *)v4 + 74) )
    ;
  v16 = *v4;
  v17 = v4[42];
  v72 = v17;
  v18 = (_RTL_DYNAMIC_HASH_TABLE *)(v17 + 16);
  v19 = 0LL;
  v58 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 16LL) + 6LL);
  v20 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v58);
  v21 = RtlCompute37Hash(v20, v4 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v76);
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v17 + 16), v21, &Context);
  if ( NextEntryHashTable )
  {
    v36 = v70;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (_QWORD *)NextEntryHashTable[-2].Signature == v4
        && p_Blink[2] == (_LIST_ENTRY *)v36
        && !memcmp(p_Blink + 26, a3, v58)
        && (!v19 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v19 + 64)) )
      {
        v19 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v18, &Context);
    }
    while ( NextEntryHashTable );
    v5 = v64;
    v17 = v72;
    if ( v19 )
    {
      if ( *(_DWORD *)(v19 + 4) == 1 )
      {
        v38 = *(_BYTE *)(v19 + 69);
        if ( (v38 & 1) == 0 && (v38 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v4 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v4[42] + 56LL));
          if ( *((int *)v4 + 77) < 0 )
            *((_DWORD *)v4 + 77) = 0;
          v39 = v4[42];
          if ( *(int *)(v39 + 56) < 0 )
            *(_DWORD *)(v39 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
  if ( !v19 )
  {
    v23 = v4[42];
    v19 = 0LL;
    v59 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*v4 + 40LL) + 16LL) + 6LL);
    v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v59);
    v25 = RtlCompute37Hash(v24, v4 + 1, 4LL) | 0x80000000;
    *(_OWORD *)&v75.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v77);
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
    }
    v26 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 16), v25, &v75);
    if ( v26 )
    {
      do
      {
        v52 = &v26[-2].Linkage.Blink;
        if ( (_QWORD *)v26[-2].Signature == v4
          && !memcmp(v52 + 26, a3, v59)
          && (!v19 || *((_DWORD *)v52 + 16) > *(_DWORD *)(v19 + 64)) )
        {
          v19 = (__int64)v52;
        }
        v26 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 16), &v75);
      }
      while ( v26 );
      v5 = v64;
      if ( v19 )
      {
        if ( *(_DWORD *)(v19 + 4) == 1 )
        {
          v53 = *(_BYTE *)(v19 + 69);
          if ( (v53 & 1) == 0 && (v53 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v4 + 77);
            _InterlockedDecrement((volatile signed __int32 *)(v4[42] + 56LL));
            if ( *((int *)v4 + 77) < 0 )
              *((_DWORD *)v4 + 77) = 0;
            v54 = v4[42];
            if ( *(int *)(v54 + 56) < 0 )
              *(_DWORD *)(v54 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
    if ( !v19 )
      goto LABEL_39;
    if ( *(int *)(v19 + 64) <= 1 )
    {
      v55 = *(_DWORD *)(v19 + 36);
      IppDereferenceNeighbor(v19);
      v19 = IppCreateAndInitializeNeighbor((__int64)v4, v70, a3, v55);
      _InterlockedIncrement((volatile signed __int32 *)(*v4 + 20LL));
    }
    if ( !v19 )
      goto LABEL_39;
  }
  v33 = *(_DWORD *)(v19 + 64);
  if ( v33 != 6 && v33 )
  {
    if ( (*(_BYTE *)(v19 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(v19);
    if ( (*(_DWORD *)(v4[5] + 36LL) & 0x210) == 0x10 )
    {
      v34 = (const UCHAR *)Buf2;
    }
    else
    {
      v73[1] = a3;
      v73[3] = 0LL;
      v73[0] = v4[13];
      v73[2] = v81;
      v34 = v81;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(v4[14] + 24LL) + 48LL))(v73) )
        v34 = (const UCHAR *)Buf2;
    }
    updated = IppUpdateNeighbor(v19, v34, (v5 & 0x40) != 0, (v5 & 0x20) != 0, 0);
    if ( *(_DWORD *)(v19 + 64) > 1u && (!v34 || !memcmp((const void *)(v19 + v60 + 208LL), v34, v57)) )
    {
      v35 = *(_BYTE *)(v19 + 69);
      v28 = (v35 & 2) != 0 && v5 >= 0;
      *(_BYTE *)(v19 + 69) = v35 ^ (v35 ^ ((unsigned __int8)v5 >> 6)) & 2;
      goto LABEL_41;
    }
  }
  else
  {
LABEL_39:
    updated = v65;
  }
  v28 = 0;
LABEL_41:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
  v29 = v66;
  if ( v28 && (int *)v66 == &Ipv6Global )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(*v4 + 192LL, &v79);
    IppInvalidateRouter(v19);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets(v29, updated, v30);
  if ( v19 )
  {
    if ( *(_DWORD *)(v19 + 4) == 2 && (*(_BYTE *)(v19 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 8) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 336LL) + 56LL));
    }
    if ( *(int *)(v19 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(v19);
  }
  if ( v28 )
    _InterlockedIncrement((volatile signed __int32 *)(*v4 + 20LL));
}
