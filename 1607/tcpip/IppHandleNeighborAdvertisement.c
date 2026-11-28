/*
 * XREFs of IppHandleNeighborAdvertisement @ 0x1C0055878
 * Callers:
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0028304 (Ipv6pHandleNeighborAdvertisement.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0055830 (Ipv4FlcReceiveNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppIsCachedNeighbor @ 0x1C001C204 (IppIsCachedNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 *     IppGetExternalScopeId @ 0x1C00A6AC0 (IppGetExternalScopeId.c)
 *     IppInterfaceDadEnabled @ 0x1C00AC720 (IppInterfaceDadEnabled.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppInvalidateRouter @ 0x1C0162BA8 (IppInvalidateRouter.c)
 *     IppNotifyNeighborResolution @ 0x1C0162E44 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborDiscovery @ 0x1C0163374 (IppTraceNeighborDiscovery.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 *     IppNotifyDad @ 0x1C0164ED8 (IppNotifyDad.c)
 */

void __fastcall IppHandleNeighborAdvertisement(_LIST_ENTRY *a1, void *a2, IN6_ADDR *a3, int a4)
{
  _LIST_ENTRY *Blink; // rsi
  char v5; // bl
  _LIST_ENTRY *Flink; // rax
  __int64 v9; // rdi
  BOOLEAN v10; // al
  PRTL_AVL_TABLE *p_Blink; // rdi
  PRTL_AVL_TABLE Parent; // r14
  size_t Flink_high; // r12
  PRTL_AVL_TABLE *v14; // rdi
  size_t v15; // r12
  PRTL_AVL_TABLE *v16; // rdi
  __int64 MulticastAddressOnInterfaceUnderLock; // r14
  _LIST_ENTRY *v18; // rax
  _LIST_ENTRY *v19; // r13
  _RTL_DYNAMIC_HASH_TABLE *v20; // r12
  __int64 v21; // r14
  unsigned int v22; // eax
  unsigned int v23; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY *v25; // rdi
  unsigned int v26; // eax
  unsigned int v27; // r12d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  _QWORD *updated; // r12
  bool v30; // r15
  __int64 v31; // rbx
  _LIST_ENTRY *v32; // r13
  _LIST_ENTRY **v33; // rdi
  int v34; // r8d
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
  __int64 v45; // r12
  __int64 v46; // r8
  _LIST_ENTRY *v47; // rax
  _LIST_ENTRY **v48; // r13
  _LIST_ENTRY *v49; // rax
  unsigned int v50; // edi
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v52; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v53; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v54; // [rsp+68h] [rbp-98h]
  unsigned __int16 v55; // [rsp+68h] [rbp-98h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+6Ch] [rbp-94h] BYREF
  TABLE_SEARCH_RESULT v57; // [rsp+70h] [rbp-90h] BYREF
  TABLE_SEARCH_RESULT v58; // [rsp+74h] [rbp-8Ch] BYREF
  int v59; // [rsp+78h] [rbp-88h]
  _QWORD *v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v63; // [rsp+98h] [rbp-68h] BYREF
  PVOID v64; // [rsp+A0h] [rbp-60h] BYREF
  _LIST_ENTRY *v65; // [rsp+A8h] [rbp-58h]
  void *Buf2; // [rsp+B0h] [rbp-50h]
  _LIST_ENTRY *v67; // [rsp+B8h] [rbp-48h]
  _QWORD v68[4]; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v70; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v76[32]; // [rsp+188h] [rbp+88h] BYREF

  Blink = a1->Blink;
  v5 = a4;
  v65 = a1;
  v59 = a4;
  Buf2 = a2;
  Flink = Blink->Flink;
  v60 = 0LL;
  v9 = (__int64)Flink[2].Blink;
  v61 = v9;
  v53 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v52 = BYTE2(Blink[2].Blink->Blink);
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
      if ( (dword_1C01CFF34 & 0x40000000) != 0 )
        IppTraceNeighborDiscovery(Blink, a3, a3, 14LL);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&Blink[24], &LockHandle);
      while ( LODWORD(Blink[24].Blink) )
        ;
      if ( ((unsigned int (__fastcall *)(IN6_ADDR *))Blink->Flink[2].Blink[11].Flink)(a3) == 3 )
      {
        MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(Blink, a3);
        goto LABEL_33;
      }
      p_Blink = (PRTL_AVL_TABLE *)&Blink[37].Blink;
      if ( Blink[38].Flink )
      {
        Parent = *p_Blink;
        if ( *p_Blink != (PRTL_AVL_TABLE)p_Blink )
        {
          Flink_high = HIWORD(Blink->Flink[2].Blink[1].Flink->Flink);
          while ( memcmp(&Parent[1].BalancedRoot.Balance, a3, Flink_high) )
          {
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
            if ( Parent == (PRTL_AVL_TABLE)p_Blink )
              goto LABEL_16;
          }
          NodeOrParent = Parent;
          SearchResult = TableFoundNode;
LABEL_18:
          if ( Parent )
            goto LABEL_84;
          v14 = (PRTL_AVL_TABLE *)&Blink[40].Blink;
          if ( Blink[41].Flink )
          {
            Parent = *v14;
            if ( *v14 != (PRTL_AVL_TABLE)v14 )
            {
              v15 = HIWORD(Blink->Flink[2].Blink[1].Flink->Flink);
              while ( memcmp(&Parent->OrderedPointer, a3, v15) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                if ( Parent == (PRTL_AVL_TABLE)v14 )
                  goto LABEL_24;
              }
              v63 = Parent;
              v57 = TableFoundNode;
LABEL_26:
              if ( !Parent )
              {
                v16 = (PRTL_AVL_TABLE *)&Blink[39];
                if ( Blink[39].Blink )
                {
                  Parent = *v16;
                  if ( *v16 == (PRTL_AVL_TABLE)v16 )
                  {
LABEL_29:
                    v64 = &Blink[39];
                    v58 = TableInsertAsLeft;
LABEL_30:
                    Parent = 0LL;
                    goto LABEL_31;
                  }
                  v42 = HIWORD(Blink->Flink[2].Blink[1].Flink->Flink);
                  while ( memcmp(&Parent->OrderedPointer, a3, v42) )
                  {
                    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                    if ( Parent == (PRTL_AVL_TABLE)v16 )
                      goto LABEL_29;
                  }
                  v64 = Parent;
                  v58 = TableFoundNode;
                }
                else
                {
                  v41 = (char *)RtlLookupElementGenericTableFullAvl(*v16, a3, &v64, &v58);
                  if ( !v41 )
                    goto LABEL_30;
                  Parent = (PRTL_AVL_TABLE)(v41 - 32);
                }
LABEL_31:
                if ( !Parent )
                {
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_33;
                }
              }
LABEL_84:
              v39 = *(_QWORD *)&Parent[-1].DeleteCount;
              MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
              CarAcquireCacheAwareReference(v39, 1);
LABEL_33:
              if ( MulticastAddressOnInterfaceUnderLock )
              {
                if ( (unsigned __int8)IppInterfaceDadEnabled(Blink)
                  && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
                  && (!a2 || memcmp(&Blink[2].Blink[18], a2, v52))
                  && ((v5 & 0x20) != 0 && *(_WORD *)(MulticastAddressOnInterfaceUnderLock + 136)
                   || *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 104) == 1) )
                {
                  if ( *(_BYTE *)(MulticastAddressOnInterfaceUnderLock + 60) == 36 )
                  {
                    v45 = v61;
                  }
                  else
                  {
                    v43 = BYTE2(Blink[2].Blink->Blink);
                    ExternalScopeId = IppGetExternalScopeId(Blink, a3);
                    v45 = v61;
                    LODWORD(Size) = v43;
                    IppNotifyDad(
                      (int)a3,
                      *(unsigned __int16 *)(*(_QWORD *)(v61 + 16) + 6LL),
                      ExternalScopeId,
                      (int)a2,
                      Size);
                  }
                  IppDadFailed(MulticastAddressOnInterfaceUnderLock);
                  if ( (dword_1C01CFF34 & 1) != 0 )
                  {
                    LOBYTE(v46) = 0;
                    if ( a2 )
                      LOBYTE(v46) = BYTE2(Blink[2].Blink->Blink);
                    if ( (int *)v45 == &Ipv4Global )
                    {
                      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (BYTE4(Blink[25].Flink) & 2) != 0) )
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
                    else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (BYTE4(Blink[25].Flink) & 2) != 0) )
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
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[18], &v73);
              while ( LODWORD(Blink[18].Blink) )
                ;
              v18 = Blink->Flink;
              v19 = Blink[21].Flink;
              v67 = v19;
              v20 = (_RTL_DYNAMIC_HASH_TABLE *)&v19[1];
              v21 = 0LL;
              v54 = HIWORD(v18[2].Blink[1].Flink->Flink);
              v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v54);
              v23 = RtlCompute37Hash(v22, &Blink->Blink, 4LL) | 0x80000000;
              *(_OWORD *)&Context.ChainHead = 0LL;
              _InterlockedIncrement((volatile signed __int32 *)&v19->Blink);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
              {
                _InterlockedDecrement((volatile signed __int32 *)&v19->Blink);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v71);
                _InterlockedIncrement((volatile signed __int32 *)&v19->Blink);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
              }
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v19[1], v23, &Context);
              if ( NextEntryHashTable )
              {
                v32 = v65;
                do
                {
                  v33 = &NextEntryHashTable[-2].Linkage.Blink;
                  if ( (_LIST_ENTRY *)NextEntryHashTable[-2].Signature == Blink
                    && v33[2] == v32
                    && !memcmp(v33 + 26, a3, v54)
                    && (!v21 || *((_DWORD *)v33 + 16) > *(_DWORD *)(v21 + 64)) )
                  {
                    v21 = (__int64)v33;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable(v20, &Context);
                }
                while ( NextEntryHashTable );
                v5 = v59;
                v19 = v67;
                if ( v21 )
                {
                  if ( (unsigned __int8)IppIsCachedNeighbor(v21) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)&Blink[19].Flink + 1);
                    _InterlockedDecrement((volatile signed __int32 *)&Blink[21].Flink[3].Blink);
                    if ( SHIDWORD(Blink[19].Flink) < v34 )
                      HIDWORD(Blink[19].Flink) = v34;
                    v47 = Blink[21].Flink;
                    if ( SLODWORD(v47[3].Blink) < v34 )
                      LODWORD(v47[3].Blink) = v34;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)&v19->Blink);
              if ( !v21 )
              {
                v25 = Blink[21].Flink;
                v21 = 0LL;
                v55 = HIWORD(Blink->Flink[2].Blink[1].Flink->Flink);
                v26 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v55);
                v27 = RtlCompute37Hash(v26, &Blink->Blink, 4LL) | 0x80000000;
                *(_OWORD *)&v70.ChainHead = 0LL;
                _InterlockedIncrement((volatile signed __int32 *)&v25->Blink);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v25) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)&v25->Blink);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &v72);
                  _InterlockedIncrement((volatile signed __int32 *)&v25->Blink);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
                }
                v28 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v25[1], v27, &v70);
                if ( v28 )
                {
                  do
                  {
                    v48 = &v28[-2].Linkage.Blink;
                    if ( (_LIST_ENTRY *)v28[-2].Signature == Blink
                      && !memcmp(v48 + 26, a3, v55)
                      && (!v21 || *((_DWORD *)v48 + 16) > *(_DWORD *)(v21 + 64)) )
                    {
                      v21 = (__int64)v48;
                    }
                    v28 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v25[1], &v70);
                  }
                  while ( v28 );
                  v5 = v59;
                  if ( v21 )
                  {
                    if ( (unsigned __int8)IppIsCachedNeighbor(v21) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)&Blink[19].Flink + 1);
                      _InterlockedDecrement((volatile signed __int32 *)&Blink[21].Flink[3].Blink);
                      if ( SHIDWORD(Blink[19].Flink) < 0 )
                        HIDWORD(Blink[19].Flink) = 0;
                      v49 = Blink[21].Flink;
                      if ( SLODWORD(v49[3].Blink) < 0 )
                        LODWORD(v49[3].Blink) = 0;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
                  }
                }
                _InterlockedDecrement((volatile signed __int32 *)&v25->Blink);
                if ( !v21 )
                  goto LABEL_44;
                if ( *(int *)(v21 + 64) <= 1 )
                {
                  v50 = *(_DWORD *)(v21 + 36);
                  IppDereferenceNeighbor(v21);
                  v21 = IppCreateAndInitializeNeighbor(Blink, v65, a3, v50);
                  _InterlockedIncrement((volatile signed __int32 *)&Blink->Flink[1].Flink + 1);
                }
                if ( !v21 )
                  goto LABEL_44;
              }
              v35 = *(_DWORD *)(v21 + 64);
              if ( v35 != 6 && v35 )
              {
                if ( (*(_BYTE *)(v21 + 69) & 0x10) != 0 )
                  IppNotifyNeighborResolution(v21);
                if ( ((__int64)Blink[2].Blink[2].Blink & 0x210) == 0x10 )
                {
                  v36 = (const UCHAR *)Buf2;
                }
                else
                {
                  v68[1] = a3;
                  v68[3] = 0LL;
                  v68[0] = Blink[6].Blink;
                  v68[2] = v76;
                  v36 = v76;
                  if ( ((unsigned int (__fastcall *)(_QWORD *))Blink[7].Flink[1].Blink[3].Flink)(v68) )
                    v36 = (const UCHAR *)Buf2;
                }
                updated = (_QWORD *)IppUpdateNeighbor(v21, v36, (v5 & 0x40) != 0, (v5 & 0x20) != 0, 0);
                if ( *(_DWORD *)(v21 + 64) > 1u && (!v36 || !memcmp((const void *)(v21 + v53 + 208LL), v36, v52)) )
                {
                  v37 = *(_BYTE *)(v21 + 69);
                  v30 = (v37 & 2) != 0 && v5 >= 0;
                  *(_BYTE *)(v21 + 69) = v37 ^ (v37 ^ ((unsigned __int8)v5 >> 6)) & 2;
                  goto LABEL_46;
                }
              }
              else
              {
LABEL_44:
                updated = v60;
              }
              v30 = 0;
LABEL_46:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
              v31 = v61;
              if ( v30 && (int *)v61 == &Ipv6Global )
              {
                RtlAcquireScalableWriteLockAtDpcLevel((__int64)&Blink->Flink[12], &v74);
                IppInvalidateRouter(v21);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( updated )
                IppFragmentPackets(v31, updated);
              if ( v21 )
                IppDereferenceNeighbor(v21);
              if ( v30 )
                _InterlockedIncrement((volatile signed __int32 *)&Blink->Flink[1].Flink + 1);
              return;
            }
LABEL_24:
            v63 = &Blink[40].Blink;
            v57 = TableInsertAsLeft;
          }
          else
          {
            v40 = (char *)RtlLookupElementGenericTableFullAvl(*v14, a3, &v63, &v57);
            if ( v40 )
            {
              Parent = (PRTL_AVL_TABLE)(v40 - 32);
              goto LABEL_26;
            }
          }
          Parent = 0LL;
          goto LABEL_26;
        }
LABEL_16:
        NodeOrParent = &Blink[37].Blink;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v38 = (char *)RtlLookupElementGenericTableFullAvl(*p_Blink, &a3[-6], &NodeOrParent, &SearchResult);
        if ( v38 )
        {
          Parent = (PRTL_AVL_TABLE)(v38 - 32);
          goto LABEL_18;
        }
      }
      Parent = 0LL;
      goto LABEL_18;
    }
  }
}
