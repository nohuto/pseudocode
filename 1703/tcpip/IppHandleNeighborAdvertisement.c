/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0004F48
 * Callers:
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0004C60 (Ipv6pHandleNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0004F00 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0002C80 (IppIsCachedNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppInterfaceDadEnabled @ 0x1C008C860 (IppInterfaceDadEnabled.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppGetExternalScopeId @ 0x1C00BC2A0 (IppGetExternalScopeId.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C0167B3C (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0167C28 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbqq @ 0x1C0168734 (Template_qsqqbqqbqq.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0169F28 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, IN6_ADDR *a3, int a4)
{
  __int64 *Blink; // rsi
  char v5; // bl
  KSPIN_LOCK v7; // rax
  __int64 v9; // rdi
  BOOLEAN v10; // al
  PRTL_AVL_TABLE *v11; // rdi
  PRTL_AVL_TABLE Parent; // r14
  size_t v13; // r12
  PRTL_AVL_TABLE *v14; // rdi
  size_t v15; // r12
  PRTL_AVL_TABLE *v16; // rdi
  __int64 MulticastAddressOnInterfaceUnderLock; // r14
  KSPIN_LOCK v18; // rax
  __int64 v19; // r13
  _RTL_DYNAMIC_HASH_TABLE *v20; // r12
  __int64 v21; // r14
  unsigned int v22; // eax
  unsigned int v23; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  unsigned int v28; // eax
  unsigned int v29; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rax
  __int64 updated; // r12
  bool v32; // r15
  __int64 v33; // rbx
  _LIST_ENTRY *v34; // r13
  _LIST_ENTRY **p_Blink; // rdi
  int v36; // eax
  _BYTE *v37; // r15
  char v38; // al
  char *v39; // rax
  __int64 v40; // rcx
  char *v41; // rax
  char *v42; // rax
  size_t v43; // r12
  int v44; // edi
  int ExternalScopeId; // eax
  __int64 v46; // r12
  unsigned __int8 v47; // r9
  KSPIN_LOCK v48; // rcx
  int v49; // r8d
  __int64 v50; // rax
  _LIST_ENTRY **v51; // r13
  __int64 v52; // rax
  unsigned int v53; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v55; // [rsp+72h] [rbp-8Eh]
  unsigned __int16 v56; // [rsp+74h] [rbp-8Ch]
  unsigned __int16 v57; // [rsp+78h] [rbp-88h]
  unsigned __int16 v58; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v60; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v61; // [rsp+84h] [rbp-7Ch] BYREF
  int v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  PVOID NodeOrParent; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v66; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v67; // [rsp+B0h] [rbp-50h] BYREF
  _LIST_ENTRY *v68; // [rsp+B8h] [rbp-48h]
  void *Buf2; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  _QWORD v71[4]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v73; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v79[32]; // [rsp+198h] [rbp+98h] BYREF

  Blink = (__int64 *)a1->Blink;
  v5 = a4;
  v68 = a1;
  v62 = a4;
  Buf2 = a2;
  v7 = *Blink;
  v63 = 0LL;
  v9 = *(_QWORD *)(v7 + 40);
  v64 = v9;
  v56 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v55 = *(unsigned __int8 *)(Blink[5] + 10);
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v9 + 176))(a3) - 1 <= 1 )
  {
    if ( *(_WORD *)(v9 + 28) == 23 )
    {
      v10 = IN6_IS_ADDR_LOOPBACK(a3);
    }
    else
    {
      if ( a3->u.Byte[0] == 127 )
        return;
      v10 = 0;
    }
    if ( !v10 )
    {
      if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
        IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Blink + 48, &LockHandle);
      while ( *((_DWORD *)Blink + 98) )
        ;
      if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*Blink + 40) + 176LL))(a3) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a3);
        goto LABEL_33;
      }
      v11 = (PRTL_AVL_TABLE *)(Blink + 75);
      if ( Blink[76] )
      {
        Parent = *v11;
        if ( *v11 != (PRTL_AVL_TABLE)v11 )
        {
          v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, a3, v13) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)v11 )
              goto LABEL_16;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
LABEL_18:
          if ( Parent )
            goto LABEL_84;
          v14 = (PRTL_AVL_TABLE *)(Blink + 81);
          if ( Blink[82] )
          {
            Parent = *v14;
            if ( *v14 != (PRTL_AVL_TABLE)v14 )
            {
              v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
              while ( memcmp(&Parent->OrderedPointer, a3, v15) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                if ( Parent == (PRTL_AVL_TABLE)v14 )
                  goto LABEL_24;
              }
              v66 = Parent;
              v60 = TableFoundNode;
LABEL_26:
              if ( !Parent )
              {
                v16 = (PRTL_AVL_TABLE *)(Blink + 78);
                if ( Blink[79] )
                {
                  Parent = *v16;
                  if ( *v16 == (PRTL_AVL_TABLE)v16 )
                  {
LABEL_29:
                    v67 = Blink + 78;
                    v61 = TableInsertAsLeft;
LABEL_30:
                    Parent = 0LL;
                    goto LABEL_31;
                  }
                  v43 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
                  while ( memcmp(&Parent->OrderedPointer, a3, v43) )
                  {
                    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                    if ( Parent == (PRTL_AVL_TABLE)v16 )
                      goto LABEL_29;
                  }
                  v67 = Parent;
                  v61 = TableFoundNode;
                }
                else
                {
                  v42 = (char *)RtlLookupElementGenericTableFullAvl(*v16, a3, &v67, &v61);
                  if ( !v42 )
                    goto LABEL_30;
                  Parent = (PRTL_AVL_TABLE)(v42 - 32);
                }
LABEL_31:
                if ( !Parent )
                {
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_33;
                }
              }
LABEL_84:
              v40 = *(_QWORD *)&Parent[-1].DeleteCount;
              MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
              CarAcquireCacheAwareReference(v40, 1LL);
LABEL_33:
              if ( !MulticastAddressOnInterfaceUnderLock )
              {
LABEL_34:
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Blink + 36, &v76);
                while ( *((_DWORD *)Blink + 74) )
                  ;
                v18 = *Blink;
                v19 = Blink[42];
                v70 = v19;
                v20 = (_RTL_DYNAMIC_HASH_TABLE *)(v19 + 16);
                v21 = 0LL;
                v57 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
                v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v57);
                v23 = RtlCompute37Hash(v22, Blink + 1, 4LL) | 0x80000000;
                *(_OWORD *)&Context.ChainHead = 0LL;
                _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v74);
                  _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
                }
                NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 16), v23, &Context);
                if ( NextEntryHashTable )
                {
                  v34 = v68;
                  do
                  {
                    p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
                    if ( (__int64 *)NextEntryHashTable[-2].Signature == Blink
                      && p_Blink[2] == v34
                      && !memcmp(p_Blink + 26, a3, v57)
                      && (!v21 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v21 + 64)) )
                    {
                      v21 = (__int64)p_Blink;
                    }
                    NextEntryHashTable = RtlGetNextEntryHashTable(v20, &Context);
                    v25 = 0LL;
                  }
                  while ( NextEntryHashTable );
                  v5 = v62;
                  v19 = v70;
                  if ( v21 )
                  {
                    if ( (unsigned __int8)IppIsCachedNeighbor(v21) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
                      _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
                      if ( *((_DWORD *)Blink + 77) < (int)v25 )
                        *((_DWORD *)Blink + 77) = v25;
                      v50 = Blink[42];
                      if ( *(_DWORD *)(v50 + 56) < (int)v25 )
                        *(_DWORD *)(v50 + 56) = v25;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
                  }
                }
                _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
                if ( !v21 )
                {
                  v27 = Blink[42];
                  v21 = 0LL;
                  v58 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*Blink + 40) + 16LL) + 6LL);
                  v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v58);
                  v29 = RtlCompute37Hash(v28, Blink + 1, 4LL) | 0x80000000;
                  *(_OWORD *)&v73.ChainHead = 0LL;
                  _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &v75);
                    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
                  }
                  v30 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + 16), v29, &v73);
                  if ( v30 )
                  {
                    do
                    {
                      v51 = &v30[-2].Linkage.Blink;
                      if ( (__int64 *)v30[-2].Signature == Blink
                        && !memcmp(v51 + 26, a3, v58)
                        && (!v21 || *((_DWORD *)v51 + 16) > *(_DWORD *)(v21 + 64)) )
                      {
                        v21 = (__int64)v51;
                      }
                      v30 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + 16), &v73);
                    }
                    while ( v30 );
                    v5 = v62;
                    if ( v21 )
                    {
                      if ( (unsigned __int8)IppIsCachedNeighbor(v21) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)Blink + 77);
                        _InterlockedDecrement((volatile signed __int32 *)(Blink[42] + 56));
                        if ( *((int *)Blink + 77) < 0 )
                          *((_DWORD *)Blink + 77) = 0;
                        v52 = Blink[42];
                        if ( *(int *)(v52 + 56) < 0 )
                          *(_DWORD *)(v52 + 56) = 0;
                      }
                      _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
                  if ( !v21 )
                    goto LABEL_44;
                  if ( *(int *)(v21 + 64) <= 1 )
                  {
                    v53 = *(_DWORD *)(v21 + 36);
                    IppDereferenceNeighbor(v21);
                    v21 = IppCreateAndInitializeNeighbor(Blink, v68, a3, v53);
                    _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
                  }
                  if ( !v21 )
                    goto LABEL_44;
                }
                v36 = *(_DWORD *)(v21 + 64);
                if ( v36 != 6 && v36 )
                {
                  if ( (*(_BYTE *)(v21 + 69) & 0x10) != 0 )
                    IppNotifyNeighborResolution(v21);
                  if ( (*(_DWORD *)(Blink[5] + 40) & 0x210) == 0x10 )
                  {
                    v37 = Buf2;
                  }
                  else
                  {
                    v71[1] = a3;
                    v71[3] = 0LL;
                    v71[0] = Blink[13];
                    v71[2] = v79;
                    v37 = v79;
                    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(Blink[14] + 24) + 48LL))(v71) )
                      v37 = Buf2;
                  }
                  LOBYTE(Size) = 0;
                  LOBYTE(v26) = (v5 & 0x20) != 0;
                  LOBYTE(v25) = (v5 & 0x40) != 0;
                  updated = IppUpdateNeighbor(v21, v37, v25, v26, Size);
                  if ( *(_DWORD *)(v21 + 64) > 1u && (!v37 || !memcmp((const void *)(v21 + v56 + 208LL), v37, v55)) )
                  {
                    v38 = *(_BYTE *)(v21 + 69);
                    v32 = (v38 & 2) != 0 && v5 >= 0;
                    *(_BYTE *)(v21 + 69) = v38 ^ (v38 ^ ((unsigned __int8)v5 >> 6)) & 2;
                    goto LABEL_46;
                  }
                }
                else
                {
LABEL_44:
                  updated = v63;
                }
                v32 = 0;
LABEL_46:
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
                v33 = v64;
                if ( v32 && (int *)v64 == &Ipv6Global )
                {
                  RtlAcquireScalableWriteLockAtDpcLevel(*Blink + 192, &v77);
                  IppInvalidateRouter(v21);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
                }
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                if ( updated )
                  IppFragmentPackets(v33, updated);
                if ( v21 )
                  IppDereferenceNeighbor(v21);
                if ( v32 )
                  _InterlockedIncrement((volatile signed __int32 *)(*Blink + 20));
                return;
              }
              if ( !(unsigned __int8)IppInterfaceDadEnabled(Blink)
                || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
                || a2 && !memcmp((const void *)(Blink[5] + 288), a2, v55)
                || ((v5 & 0x20) == 0 || !*(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136))
                && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) != 1 )
              {
LABEL_119:
                IppDereferenceLocalAddress(MulticastAddressOnInterfaceUnderLock);
                goto LABEL_34;
              }
              if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
              {
                v46 = v64;
              }
              else
              {
                v44 = *(unsigned __int8 *)(Blink[5] + 10);
                ExternalScopeId = IppGetExternalScopeId(Blink, a3);
                v46 = v64;
                LODWORD(Size) = v44;
                IppNotifyDad(
                  (int)a3,
                  *(unsigned __int16 *)(*(_QWORD *)(v64 + 16) + 6LL),
                  ExternalScopeId,
                  (int)a2,
                  Size);
              }
              if ( (dword_1C01E4FD4 & 1) != 0 )
              {
                v47 = 0;
                if ( a2 )
                  v47 = *(_BYTE *)(Blink[5] + 10);
                if ( (int *)v46 == &Ipv4Global )
                {
                  if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)Blink + 404) & 2) == 0 )
                    goto LABEL_118;
                  v48 = *Blink;
                  v49 = v47;
                }
                else
                {
                  if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)Blink + 404) & 2) == 0 )
                    goto LABEL_118;
                  v48 = *Blink;
                  v49 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 16) + 6LL);
                }
                Template_qsqqbqqbqq(
                  v48,
                  (unsigned int)&IP_DAD_FAILED,
                  v49,
                  *((_DWORD *)Blink + 2),
                  *(_QWORD *)(v46 + 8));
              }
LABEL_118:
              IppDadFailed(MulticastAddressOnInterfaceUnderLock, 5LL);
              goto LABEL_119;
            }
LABEL_24:
            v66 = Blink + 81;
            v60 = TableInsertAsLeft;
          }
          else
          {
            v41 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a3, &v66, &v60);
            if ( v41 )
            {
              Parent = (PRTL_AVL_TABLE)(v41 - 32);
              goto LABEL_26;
            }
          }
          Parent = 0LL;
          goto LABEL_26;
        }
LABEL_16:
        NodeOrParent = Blink + 75;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v39 = (char *)RtlLookupElementGenericTableFullAvl(*v11, &a3[-6], &NodeOrParent, &SearchResult);
        if ( v39 )
        {
          Parent = (PRTL_AVL_TABLE)(v39 - 32);
          goto LABEL_18;
        }
      }
      Parent = 0LL;
      goto LABEL_18;
    }
  }
}
