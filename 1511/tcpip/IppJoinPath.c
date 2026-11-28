/*
 * XREFs of IppJoinPath @ 0x1C0035630
 * Callers:
 *     IpNlpJoinPath @ 0x1C00355F0 (IpNlpJoinPath.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     IppCreateMulticastSessionState @ 0x1C0087478 (IppCreateMulticastSessionState.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0060398 (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *v5; // r14
  volatile signed __int32 *v6; // r15
  __int64 v7; // rdx
  __int64 MulticastAddressOnInterfaceUnderLock; // rsi
  __int64 v10; // r12
  _QWORD *v11; // r13
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  PVOID v15; // r13
  _DWORD *v16; // r12
  int v17; // ecx
  int Path; // ebx
  int v19; // eax
  PVOID v20; // rbx
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // eax
  void *v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  int v27; // ecx
  _QWORD *v28; // r12
  unsigned int v29; // eax
  char *v30; // rsi
  PRTL_AVL_TABLE *v31; // rax
  PRTL_AVL_TABLE Parent; // rsi
  size_t v33; // rdx
  PRTL_AVL_TABLE *v34; // rax
  PRTL_AVL_TABLE v35; // rsi
  size_t v36; // rdx
  PRTL_AVL_TABLE *v37; // rsi
  size_t v38; // rcx
  PRTL_AVL_TABLE v39; // rax
  volatile signed __int32 *v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r8
  PIO_WORKITEM *v43; // rcx
  int v44; // ebx
  _QWORD *v45; // rax
  int ThreadObjectCompartmentId; // r13d
  _QWORD **v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rdx
  char *v50; // rax
  char *v51; // rax
  __int64 v52; // rcx
  char *v53; // rax
  size_t v54; // rdx
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Context; // [rsp+58h] [rbp-A8h]
  int v57; // [rsp+60h] [rbp-A0h]
  PRTL_AVL_TABLE *v58; // [rsp+68h] [rbp-98h]
  void *Buf2; // [rsp+70h] [rbp-90h]
  TABLE_SEARCH_RESULT v60; // [rsp+78h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v61; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v63; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  __int64 v65; // [rsp+98h] [rbp-68h]
  _QWORD *v66; // [rsp+A0h] [rbp-60h]
  _QWORD *v67; // [rsp+A8h] [rbp-58h]
  PVOID v68; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v69; // [rsp+B8h] [rbp-48h] BYREF
  size_t v70; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  KIRQL v75; // [rsp+178h] [rbp+78h]
  IN6_ADDR *a; // [rsp+180h] [rbp+80h]
  IN6_ADDR *aa; // [rsp+180h] [rbp+80h]
  IN6_ADDR *ab; // [rsp+180h] [rbp+80h]
  IN6_ADDR *ac; // [rsp+180h] [rbp+80h]
  KIRQL ad; // [rsp+180h] [rbp+80h]
  KIRQL ae; // [rsp+180h] [rbp+80h]
  KIRQL af; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  KIRQL v85; // [rsp+188h] [rbp+88h]

  v2 = *(_QWORD *)(a2 + 120);
  v65 = 0LL;
  v55 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 144));
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 148) = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    return 0LL;
  }
  MulticastAddressOnInterfaceUnderLock = *(_QWORD *)(a2 + 72);
  v10 = a2 + 72;
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    Context = *(PVOID *)(MulticastAddressOnInterfaceUnderLock + 8);
    v63 = *(_QWORD **)Context;
    v11 = v63;
    goto LABEL_5;
  }
  v5 = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 4);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    af = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17928));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17920)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920), &v73);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17928));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    }
    v47 = (_QWORD **)(*(_QWORD *)(a1 + 17912)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17908) - 1)));
    v48 = *v47;
    if ( *v47 == v47 )
    {
LABEL_149:
      v5 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v5 = v48 - 3;
        if ( *((_DWORD *)v48 - 6) == ThreadObjectCompartmentId )
          break;
        v48 = (_QWORD *)*v48;
        if ( v48 == v47 )
          goto LABEL_149;
      }
      _InterlockedIncrement((volatile signed __int32 *)v5 + 4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
    KeLowerIrql(af);
  }
  v63 = v5;
  v11 = v5;
  if ( !v5 )
    return 3221225485LL;
  v19 = *(_DWORD *)(a2 + 24);
  v20 = *(PVOID *)(a2 + 40);
  Context = v20;
  if ( !v19 || (*(_DWORD *)(a2 + 48) || v20) && *(_QWORD *)(a2 + 88) )
  {
LABEL_36:
    ab = *(IN6_ADDR **)(a2 + 16);
    if ( !ab )
      goto LABEL_37;
    if ( v20 )
      goto LABEL_39;
    if ( !*(_DWORD *)(a2 + 48) )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(v5[15] + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
      {
        if ( *(_QWORD *)&ab->u.Word[4] )
        {
          RtlAcquireReadLock((PKSPIN_LOCK)ab[7].u.Byte);
          v49 = *(_QWORD *)&ab->u.Word[4];
          if ( v49 && (*(_BYTE *)(v49 + 394) & 1) == 0 )
          {
            v6 = *(volatile signed __int32 **)&ab->u.Word[4];
            Context = (PVOID)v6;
            v20 = (PVOID)v49;
            _InterlockedIncrement((volatile signed __int32 *)(v49 + 144));
          }
          goto LABEL_92;
        }
      }
      else if ( *(_QWORD *)ab[1].u.Byte )
      {
        RtlAcquireReadLock((PKSPIN_LOCK)ab[7].u.Byte);
        v40 = *(volatile signed __int32 **)ab[1].u.Byte;
        if ( v40 )
        {
          v6 = *(volatile signed __int32 **)ab[1].u.Byte;
          Context = (PVOID)v6;
          v20 = (PVOID)v40;
          _InterlockedIncrement(v40 + 36);
        }
LABEL_92:
        _InterlockedDecrement((volatile signed __int32 *)&ab[7].u.Word[4]);
        KeLowerIrql(v75);
LABEL_37:
        if ( v20 )
          goto LABEL_39;
      }
    }
    if ( *(_DWORD *)(a2 + 48) )
    {
      v6 = *(volatile signed __int32 **)(a2 + 40);
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 36);
      }
      else
      {
        v44 = *(_DWORD *)(a2 + 48);
        if ( v44 )
        {
          ae = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
          if ( !KeTestSpinLock(v5 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 16, &v71);
            _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
          }
          v45 = (_QWORD *)v5[18];
          if ( v45 == v5 + 18 )
          {
LABEL_159:
            v6 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v6 = (volatile signed __int32 *)(v45 - 21);
              if ( *((_DWORD *)v45 - 40) == v44 )
                break;
              v45 = (_QWORD *)*v45;
              if ( v45 == v5 + 18 )
                goto LABEL_159;
            }
            _InterlockedIncrement(v6 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
          KeLowerIrql(ae);
        }
        else
        {
          v6 = 0LL;
        }
      }
      Context = (PVOID)v6;
      if ( !v6 )
      {
        Path = -1073741811;
        goto LABEL_26;
      }
    }
LABEL_39:
    if ( MulticastAddressOnInterfaceUnderLock || !*(_QWORD *)(a2 + 88) )
      goto LABEL_5;
    MulticastAddressOnInterfaceUnderLock = *(_QWORD *)v10;
    if ( *(_QWORD *)v10 )
    {
      if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) != 1
        || *(int *)(MulticastAddressOnInterfaceUnderLock + 104) >= 3 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(MulticastAddressOnInterfaceUnderLock + 32), 1LL);
LABEL_108:
        v55 = MulticastAddressOnInterfaceUnderLock;
        if ( !MulticastAddressOnInterfaceUnderLock )
          goto LABEL_109;
LABEL_5:
        v12 = *(_DWORD *)(a2 + 56);
        v83 = v11[15];
        a = *(IN6_ADDR **)(a2 + 64);
        v13 = (*(__int64 (**)(void))(v83 + 168))();
        if ( v12 >> 28 )
        {
          if ( v12 >> 28 != v13 )
            goto LABEL_109;
        }
        else
        {
          v12 = v12 & 0xFFFFFFF | (v13 << 28);
        }
        if ( (v12 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v12 & 0xFFFFFFF) != 0 )
            goto LABEL_109;
          v14 = *(_DWORD *)v11;
        }
        else
        {
          if ( *(_WORD *)(v83 + 28) == 23 )
          {
            if ( a->u.Word[0]
              || a->u.Word[1]
              || a->u.Word[2]
              || a->u.Word[3]
              || a->u.Word[4]
              || a->u.Word[5]
              || a->u.Word[6]
              || a->u.Word[7] != 256 )
            {
              goto LABEL_11;
            }
          }
          else if ( a->u.Byte[0] != 127 )
          {
            goto LABEL_11;
          }
          if ( (v12 & 0xFFFFFFF) != 0 )
            goto LABEL_109;
          v14 = *((_DWORD *)v11 + 3);
        }
        v12 ^= (v12 ^ v14) & 0xFFFFFFF;
LABEL_11:
        v15 = Context;
        aa = *(IN6_ADDR **)(a2 + 64);
        v16 = Context;
        if ( (*(unsigned int (**)(void))(v63[15] + 176LL))() )
        {
          if ( !MulticastAddressOnInterfaceUnderLock )
            goto LABEL_16;
          if ( *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1 )
          {
            if ( !v15 )
            {
              v16 = *(_DWORD **)(MulticastAddressOnInterfaceUnderLock + 8);
              goto LABEL_16;
            }
            if ( v15 == *(PVOID *)(MulticastAddressOnInterfaceUnderLock + 8) )
            {
LABEL_16:
              if ( !v16 )
                goto LABEL_22;
              if ( v12 >> 28 <= 1 )
              {
                v17 = v16[2];
              }
              else if ( v12 >> 28 < 0xE )
              {
                v17 = v16[(v12 >> 28) + 190] & 0xFFFFFFF;
              }
              else
              {
                v17 = **(_DWORD **)v16;
              }
              if ( (v12 & 0xFFFFFFF) == 0 )
              {
                v12 ^= (v12 ^ v17) & 0xFFFFFFF;
                goto LABEL_22;
              }
              if ( (v12 & 0xFFFFFFF) == v17 )
              {
LABEL_22:
                if ( MulticastAddressOnInterfaceUnderLock )
                  v15 = *(PVOID *)(MulticastAddressOnInterfaceUnderLock + 8);
                Path = IppFindOrCreatePath(
                         (_DWORD)v63,
                         (_DWORD)aa,
                         v12,
                         (_DWORD)v15,
                         MulticastAddressOnInterfaceUnderLock);
                if ( Path == -1073741275 )
                  Path = -1073741252;
                goto LABEL_26;
              }
            }
          }
        }
LABEL_109:
        Path = -1073741305;
LABEL_26:
        if ( v6 )
        {
          v43 = (PIO_WORKITEM *)Context;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(v43[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v43);
        }
        goto LABEL_27;
      }
    }
    else
    {
      ac = *(IN6_ADDR **)(v10 + 16);
      if ( ac )
      {
        v21 = *(_DWORD *)(v10 + 8);
        v84 = v5[15];
        v22 = (*(__int64 (**)(void))(v84 + 168))();
        if ( v21 >> 28 )
        {
          if ( v21 >> 28 != v22 )
            goto LABEL_165;
        }
        else
        {
          v21 = v21 & 0xFFFFFFF | (v22 << 28);
        }
        if ( (v21 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v21 & 0xFFFFFFF) == 0 )
          {
            v23 = *(_DWORD *)v5;
LABEL_48:
            v21 ^= (v21 ^ v23) & 0xFFFFFFF;
LABEL_49:
            v24 = *(void **)(v10 + 16);
            v67 = 0LL;
            Buf2 = v24;
            MulticastAddressOnInterfaceUnderLock = 0LL;
            v85 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
            if ( !KeTestSpinLock(v5 + 16) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v5 + 16, &v72);
              _InterlockedIncrement((volatile signed __int32 *)v5 + 34);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
            }
            v25 = v5 + 18;
            v26 = (_QWORD *)v5[18];
            v66 = v26;
            if ( v26 != v5 + 18 )
            {
              v27 = v21 & 0xFFFFFFF;
              v57 = v21 & 0xFFFFFFF;
              while ( 1 )
              {
                v28 = v26 - 21;
                if ( v27 )
                {
                  v29 = v21 >> 28;
                  if ( v21 >> 28 <= 1 )
                  {
                    if ( v27 != *((_DWORD *)v28 + 2) )
                      goto LABEL_82;
                  }
                  else if ( v29 < 0xE )
                  {
                    v27 = v57;
                    if ( v21 != *((_DWORD *)v28 + v29 + 190) )
                      goto LABEL_82;
                  }
                }
                if ( *(_DWORD *)(v28[5] + 20LL) != 24 )
                {
                  ad = KfRaiseIrql(2u);
                  _InterlockedIncrement((volatile signed __int32 *)v28 + 96);
                  if ( !KeTestSpinLock(v28 + 47) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v28 + 96);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v28 + 47, &LockHandle);
                    _InterlockedIncrement((volatile signed __int32 *)v28 + 96);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  }
                  v30 = (char *)Buf2;
                  if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*v28 + 120LL) + 176LL))(Buf2) == 3 )
                  {
                    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(v28, v30);
                    goto LABEL_80;
                  }
                  v31 = (PRTL_AVL_TABLE *)(v28 + 74);
                  if ( v28[75] )
                  {
                    Parent = *v31;
                    if ( *v31 == (PRTL_AVL_TABLE)v31 )
                    {
LABEL_65:
                      NodeOrParent = v31;
                      Parent = 0LL;
                      SearchResult = TableInsertAsLeft;
                    }
                    else
                    {
                      v33 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v28 + 120LL) + 16LL) + 6LL);
                      v58 = (PRTL_AVL_TABLE *)v33;
                      while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf2, v33) )
                      {
                        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                        v31 = (PRTL_AVL_TABLE *)(v28 + 74);
                        v33 = (size_t)v58;
                        if ( Parent == (PRTL_AVL_TABLE)(v28 + 74) )
                          goto LABEL_65;
                      }
                      NodeOrParent = Parent;
                      SearchResult = TableFoundNode;
                    }
LABEL_66:
                    if ( !Parent )
                    {
                      v30 = (char *)Buf2;
                      goto LABEL_68;
                    }
                    v42 = *(_QWORD *)&Parent[-1].DeleteCount;
                    MulticastAddressOnInterfaceUnderLock = (__int64)&Parent[-1].OrderedPointer;
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v42
                                                      + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v42 + 20)))),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
LABEL_80:
                    _InterlockedDecrement((volatile signed __int32 *)v28 + 96);
                    KeLowerIrql(ad);
                    if ( MulticastAddressOnInterfaceUnderLock )
                      break;
                    v27 = v57;
                    v25 = v5 + 18;
                    goto LABEL_82;
                  }
                  v50 = (char *)RtlLookupElementGenericTableFullAvl(*v31, v30 - 96, &NodeOrParent, &SearchResult);
                  if ( v50 )
                  {
                    Parent = (PRTL_AVL_TABLE)(v50 - 32);
                    goto LABEL_66;
                  }
LABEL_68:
                  v34 = (PRTL_AVL_TABLE *)(v28 + 80);
                  if ( v28[81] )
                  {
                    v35 = *v34;
                    if ( *v34 == (PRTL_AVL_TABLE)v34 )
                    {
LABEL_73:
                      v69 = v34;
                      v35 = 0LL;
                      v60 = TableInsertAsLeft;
                    }
                    else
                    {
                      v36 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v28 + 120LL) + 16LL) + 6LL);
                      v58 = (PRTL_AVL_TABLE *)v36;
                      while ( memcmp(&v35->OrderedPointer, Buf2, v36) )
                      {
                        v35 = (PRTL_AVL_TABLE)v35->BalancedRoot.Parent;
                        v34 = (PRTL_AVL_TABLE *)(v28 + 80);
                        v36 = (size_t)v58;
                        if ( v35 == (PRTL_AVL_TABLE)(v28 + 80) )
                          goto LABEL_73;
                      }
                      v69 = v35;
                      v60 = TableFoundNode;
                    }
LABEL_74:
                    if ( !v35 )
                      goto LABEL_75;
LABEL_182:
                    v52 = *(_QWORD *)&v35[-1].DeleteCount;
                    MulticastAddressOnInterfaceUnderLock = (__int64)&v35[-1].OrderedPointer;
                    CarAcquireCacheAwareReference(v52, 1LL);
                    goto LABEL_80;
                  }
                  v51 = (char *)RtlLookupElementGenericTableFullAvl(*v34, v30, &v69, &v60);
                  if ( v51 )
                  {
                    v35 = (PRTL_AVL_TABLE)(v51 - 32);
                    goto LABEL_74;
                  }
LABEL_75:
                  v37 = (PRTL_AVL_TABLE *)(v28 + 77);
                  v38 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v28 + 120LL) + 16LL) + 6LL);
                  if ( v28[78] )
                  {
                    v39 = *v37;
                    v58 = (PRTL_AVL_TABLE *)v39;
                    if ( v39 == (PRTL_AVL_TABLE)v37 )
                    {
LABEL_77:
                      v68 = v28 + 77;
                      v35 = 0LL;
                      v61 = TableInsertAsLeft;
                    }
                    else
                    {
                      v54 = v38;
                      v70 = v38;
                      while ( memcmp(&v39->OrderedPointer, Buf2, v54) )
                      {
                        v54 = v70;
                        v39 = *v58;
                        v58 = (PRTL_AVL_TABLE *)v39;
                        if ( v39 == (PRTL_AVL_TABLE)v37 )
                          goto LABEL_77;
                      }
                      v35 = (PRTL_AVL_TABLE)v58;
                      v68 = v58;
                      v61 = TableFoundNode;
                    }
                    goto LABEL_78;
                  }
                  v53 = (char *)RtlLookupElementGenericTableFullAvl(*v37, Buf2, &v68, &v61);
                  if ( v53 )
                  {
                    v35 = (PRTL_AVL_TABLE)(v53 - 32);
LABEL_78:
                    if ( v35 )
                      goto LABEL_182;
                  }
                  MulticastAddressOnInterfaceUnderLock = 0LL;
                  goto LABEL_80;
                }
                v67 = v28;
LABEL_82:
                v26 = (_QWORD *)*v66;
                v66 = v26;
                if ( v26 == v25 )
                {
                  if ( v67 )
                    MulticastAddressOnInterfaceUnderLock = IppFindAddressOnInterfaceEx(v67, Buf2);
                  break;
                }
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)v5 + 34);
            KeLowerIrql(v85);
            if ( MulticastAddressOnInterfaceUnderLock
              && *(_DWORD *)(MulticastAddressOnInterfaceUnderLock + 24) == 1
              && *(int *)(MulticastAddressOnInterfaceUnderLock + 104) < 3 )
            {
              IppDereferenceLocalAddress();
              MulticastAddressOnInterfaceUnderLock = 0LL;
            }
            goto LABEL_108;
          }
        }
        else
        {
          if ( *(_WORD *)(v84 + 28) == 23 )
          {
            if ( !IN6_IS_ADDR_LOOPBACK(ac) )
              goto LABEL_49;
          }
          else if ( ac->u.Byte[0] != 127 )
          {
            goto LABEL_49;
          }
          if ( (v21 & 0xFFFFFFF) == 0 )
          {
            v23 = *((_DWORD *)v5 + 3);
            goto LABEL_48;
          }
        }
      }
    }
LABEL_165:
    v55 = 0LL;
    goto LABEL_109;
  }
  Path = IppParseAncillaryDataForSourceAndInterface(
           (_DWORD)v5,
           v19,
           *(_QWORD *)(a2 + 32),
           (int)a2 + 40,
           v10,
           (__int64)&v55);
  if ( Path >= 0 )
  {
    MulticastAddressOnInterfaceUnderLock = v55;
    v20 = Context;
    goto LABEL_36;
  }
LABEL_27:
  if ( v55 )
  {
    if ( *(_DWORD *)(v55 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v55);
    }
    else
    {
      v41 = *(_QWORD *)(v55 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v41
                                        + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v55);
      }
    }
  }
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v5);
  if ( Path >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v65;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)Path;
}
