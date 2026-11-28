/*
 * XREFs of IppJoinPath @ 0x1C0030710
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IpNlpJoinPath @ 0x1C00306D0 (IpNlpJoinPath.c)
 *     IppCreateMulticastSessionState @ 0x1C0087DD4 (IppCreateMulticastSessionState.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0092104 (IppFindAddressOnInterfaceEx.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  volatile signed __int32 *v5; // rsi
  volatile signed __int32 *v6; // r14
  __int64 v7; // rdx
  __int64 v9; // r12
  __int64 AddressOnInterface; // r15
  volatile signed __int32 *v11; // r13
  unsigned int v12; // ebx
  int v13; // eax
  volatile signed __int32 v14; // eax
  volatile signed __int32 *v15; // r12
  unsigned int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  int Path; // ebx
  __int64 v20; // rbx
  unsigned int v21; // ebx
  int v22; // eax
  volatile signed __int32 v23; // eax
  volatile signed __int32 *v24; // rdx
  volatile signed __int32 *v25; // rax
  int v26; // ecx
  volatile signed __int32 *v27; // r12
  unsigned int v28; // eax
  char *v29; // r15
  unsigned __int16 v30; // cx
  PRTL_AVL_TABLE *v31; // rax
  PRTL_AVL_TABLE Parent; // r15
  size_t v33; // rdx
  unsigned __int16 v34; // cx
  PRTL_AVL_TABLE *v35; // rax
  PRTL_AVL_TABLE v36; // r15
  size_t v37; // rdx
  PRTL_AVL_TABLE *v38; // r15
  unsigned __int16 v39; // cx
  PRTL_AVL_TABLE v40; // rax
  KIRQL v41; // cl
  volatile signed __int32 *v42; // r8
  __int64 v43; // r8
  __int64 v44; // r8
  KIRQL v45; // cl
  int v46; // ebx
  KIRQL v47; // r13
  volatile signed __int32 *v48; // rax
  int ThreadObjectCompartmentId; // r13d
  _QWORD **v50; // rcx
  _QWORD *v51; // rax
  IN6_ADDR *v52; // rax
  __int64 v53; // rcx
  IN6_ADDR *v54; // rcx
  __int64 v55; // rdx
  char *v56; // rax
  char *v57; // rax
  __int64 v58; // rcx
  char *v59; // rax
  size_t v60; // rdx
  int v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+50h] [rbp-B0h] BYREF
  int v63; // [rsp+58h] [rbp-A8h]
  void *Buf2; // [rsp+60h] [rbp-A0h]
  size_t v65; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v66; // [rsp+70h] [rbp-90h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+78h] [rbp-88h] BYREF
  TABLE_SEARCH_RESULT v68; // [rsp+7Ch] [rbp-84h] BYREF
  TABLE_SEARCH_RESULT v69; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v70; // [rsp+88h] [rbp-78h]
  PVOID NodeOrParent; // [rsp+90h] [rbp-70h] BYREF
  PVOID v72; // [rsp+98h] [rbp-68h] BYREF
  PVOID v73; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 **v74; // [rsp+A8h] [rbp-58h]
  __int64 v75; // [rsp+B0h] [rbp-50h]
  size_t v76; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  KIRQL v81; // [rsp+168h] [rbp+68h] BYREF
  IN6_ADDR *a; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]

  v2 = *(_QWORD *)(a2 + 120);
  v75 = 0LL;
  v62 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 136));
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 140) = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    return 0LL;
  }
  v9 = a2 + 72;
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  if ( AddressOnInterface )
  {
    v11 = *(volatile signed __int32 **)(AddressOnInterface + 8);
    v66 = *(volatile signed __int32 **)v11;
    goto LABEL_5;
  }
  v5 = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v5 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    LOBYTE(a) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744), &v77);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
    }
    v50 = (_QWORD **)(*(_QWORD *)(a1 + 17736)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17732) - 1)));
    v51 = *v50;
    if ( *v50 == v50 )
    {
LABEL_148:
      v5 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v5 = (volatile signed __int32 *)(v51 - 6);
        if ( *((_DWORD *)v51 - 12) == ThreadObjectCompartmentId )
          break;
        v51 = (_QWORD *)*v51;
        if ( v51 == v50 )
          goto LABEL_148;
      }
      _InterlockedIncrement(v5 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    KeLowerIrql((KIRQL)a);
  }
  v66 = v5;
  if ( !v5 )
    return 3221225485LL;
  v20 = a2 + 40;
  v11 = *(volatile signed __int32 **)(a2 + 40);
  if ( !*(_DWORD *)(a2 + 24) || (*(_DWORD *)(a2 + 48) || v11) && *(_QWORD *)(a2 + 88) )
  {
LABEL_40:
    a = *(IN6_ADDR **)(a2 + 16);
    if ( a )
    {
      if ( v11 )
        goto LABEL_46;
      if ( *(_DWORD *)(a2 + 48) )
      {
LABEL_45:
        if ( *(_DWORD *)(a2 + 48) )
        {
          v6 = *(volatile signed __int32 **)v20;
          if ( *(_QWORD *)v20 )
          {
            _InterlockedIncrement(v6 + 36);
          }
          else
          {
            v46 = *(_DWORD *)(v20 + 8);
            if ( v46 )
            {
              v47 = KfRaiseIrql(2u);
              _InterlockedIncrement(v5 + 38);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 18) )
              {
                _InterlockedDecrement(v5 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 18, &v78);
                _InterlockedIncrement(v5 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
              }
              v48 = (volatile signed __int32 *)*((_QWORD *)v5 + 20);
              if ( v48 == v5 + 40 )
              {
LABEL_158:
                v6 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v6 = v48 - 42;
                  if ( *((_DWORD *)v48 - 40) == v46 )
                    break;
                  v48 = *(volatile signed __int32 **)v48;
                  if ( v48 == v5 + 40 )
                    goto LABEL_158;
                }
                _InterlockedIncrement(v6 + 36);
              }
              _InterlockedDecrement(v5 + 38);
              KeLowerIrql(v47);
            }
            else
            {
              v6 = 0LL;
            }
          }
          v11 = v6;
          if ( !v6 )
          {
            Path = -1073741811;
            goto LABEL_26;
          }
        }
LABEL_46:
        if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
          goto LABEL_5;
        AddressOnInterface = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 )
        {
          if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1LL);
LABEL_106:
            v62 = AddressOnInterface;
            if ( !AddressOnInterface )
              goto LABEL_165;
LABEL_5:
            v12 = *(_DWORD *)(a2 + 56);
            a = *(IN6_ADDR **)(a2 + 64);
            v83 = *((_QWORD *)v66 + 5);
            v13 = (*(__int64 (**)(void))(v83 + 168))();
            if ( v12 >> 28 )
            {
              if ( v12 >> 28 != v13 )
                goto LABEL_165;
            }
            else
            {
              v12 = v12 & 0xFFFFFFF | (v13 << 28);
            }
            if ( (v12 & 0xF0000000) == 0xE0000000 )
            {
              if ( (v12 & 0xFFFFFFF) != 0 )
                goto LABEL_165;
              v14 = *v66;
            }
            else
            {
              if ( *(_WORD *)(v83 + 28) == 23 )
              {
                if ( !IN6_IS_ADDR_LOOPBACK(a) )
                  goto LABEL_11;
              }
              else if ( a->u.Byte[0] != 127 )
              {
                goto LABEL_11;
              }
              if ( (v12 & 0xFFFFFFF) != 0 )
                goto LABEL_165;
              v14 = *((_DWORD *)v66 + 7);
            }
            v12 ^= (v12 ^ v14) & 0xFFFFFFF;
LABEL_11:
            v15 = v11;
            a = *(IN6_ADDR **)(a2 + 64);
            if ( (*(unsigned int (**)(void))(*((_QWORD *)v66 + 5) + 176LL))() )
            {
              if ( !AddressOnInterface )
                goto LABEL_16;
              if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
              {
                if ( !v11 )
                {
                  v15 = *(volatile signed __int32 **)(AddressOnInterface + 8);
                  goto LABEL_16;
                }
                if ( v11 == *(volatile signed __int32 **)(AddressOnInterface + 8) )
                {
LABEL_16:
                  if ( !v15 )
                    goto LABEL_22;
                  v16 = v12 >> 28;
                  if ( v12 >> 28 <= 1 )
                  {
                    v17 = *((_DWORD *)v15 + 2);
                  }
                  else if ( v16 < 0xE )
                  {
                    v17 = v15[v16 - 2 + 194] & 0xFFFFFFF;
                  }
                  else
                  {
                    v17 = **(_DWORD **)v15;
                  }
                  if ( (v12 & 0xFFFFFFF) == 0 )
                  {
                    v12 ^= (v12 ^ v17) & 0xFFFFFFF;
LABEL_22:
                    if ( AddressOnInterface )
                      v18 = *(_QWORD *)(AddressOnInterface + 8);
                    else
                      LODWORD(v18) = (_DWORD)v11;
                    Path = IppFindOrCreatePath((_DWORD)v66, (_DWORD)a, v12, v18, AddressOnInterface, v61);
                    if ( Path == -1073741275 )
                      Path = -1073741252;
                    goto LABEL_26;
                  }
                  if ( (v12 & 0xFFFFFFF) == v17 )
                    goto LABEL_22;
                }
              }
            }
LABEL_165:
            Path = -1073741305;
LABEL_26:
            if ( v6 )
            {
              if ( *((int *)v11 + 36) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd(v11 + 36, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v11 + 17),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v11);
            }
            goto LABEL_27;
          }
        }
        else
        {
          a = *(IN6_ADDR **)(v9 + 16);
          if ( a )
          {
            v21 = *(_DWORD *)(v9 + 8);
            v83 = *((_QWORD *)v5 + 5);
            v22 = (*(__int64 (**)(void))(v83 + 168))();
            if ( v21 >> 28 )
            {
              if ( v21 >> 28 != v22 )
                goto LABEL_164;
            }
            else
            {
              v21 = v21 & 0xFFFFFFF | (v22 << 28);
            }
            if ( (v21 & 0xF0000000) == 0xE0000000 )
            {
              if ( (v21 & 0xFFFFFFF) == 0 )
              {
                v23 = *v5;
LABEL_55:
                v21 ^= (v21 ^ v23) & 0xFFFFFFF;
LABEL_56:
                AddressOnInterface = 0LL;
                Buf2 = *(void **)(v9 + 16);
                v70 = 0LL;
                LOBYTE(v83) = KfRaiseIrql(2u);
                _InterlockedIncrement(v5 + 38);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 18) )
                {
                  _InterlockedDecrement(v5 + 38);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 18, &v79);
                  _InterlockedIncrement(v5 + 38);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
                }
                v24 = v5 + 40;
                v25 = (volatile signed __int32 *)*((_QWORD *)v5 + 20);
                v74 = (volatile signed __int32 **)v25;
                if ( v25 != v5 + 40 )
                {
                  v26 = v21 & 0xFFFFFFF;
                  v63 = v21 & 0xFFFFFFF;
                  while ( 1 )
                  {
                    v27 = v25 - 42;
                    if ( !v26 )
                      break;
                    v28 = v21 >> 28;
                    if ( v21 >> 28 <= 1 )
                    {
                      if ( v26 == *((_DWORD *)v27 + 2) )
                        break;
                    }
                    else
                    {
                      if ( v28 >= 0xE )
                        break;
                      v26 = v63;
                      if ( v21 == v27[v28 + 192] )
                        break;
                    }
LABEL_89:
                    v42 = v70;
LABEL_90:
                    v25 = *v74;
                    v74 = (volatile signed __int32 **)v25;
                    if ( v25 == v24 )
                    {
                      if ( v42 )
                        AddressOnInterface = IppFindAddressOnInterfaceEx(v42, Buf2);
                      goto LABEL_102;
                    }
                  }
                  if ( *(_DWORD *)(*((_QWORD *)v27 + 5) + 20LL) == 24 )
                  {
                    v42 = v27;
                    v70 = v27;
                    goto LABEL_90;
                  }
                  LOBYTE(a) = KfRaiseIrql(2u);
                  _InterlockedIncrement(v27 + 98);
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v27 + 48) )
                  {
                    _InterlockedDecrement(v27 + 98);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27 + 48, &LockHandle);
                    _InterlockedIncrement(v27 + 98);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  }
                  v29 = (char *)Buf2;
                  if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v27 + 40LL) + 176LL))(Buf2) == 3 )
                  {
                    AddressOnInterface = IppFindMulticastAddressOnInterfaceUnderLock(v27, v29);
                    goto LABEL_87;
                  }
                  v30 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 40LL) + 16LL) + 6LL);
                  v31 = (PRTL_AVL_TABLE *)(v27 + 150);
                  if ( *((_QWORD *)v27 + 76) )
                  {
                    Parent = *v31;
                    if ( *v31 == (PRTL_AVL_TABLE)v31 )
                    {
LABEL_72:
                      NodeOrParent = v31;
                      Parent = 0LL;
                      SearchResult = TableInsertAsLeft;
                    }
                    else
                    {
                      v33 = v30;
                      v65 = v30;
                      while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf2, v33) )
                      {
                        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                        v31 = (PRTL_AVL_TABLE *)(v27 + 150);
                        v33 = v65;
                        if ( Parent == (PRTL_AVL_TABLE)(v27 + 150) )
                          goto LABEL_72;
                      }
                      NodeOrParent = Parent;
                      SearchResult = TableFoundNode;
                    }
                  }
                  else
                  {
                    v56 = (char *)RtlLookupElementGenericTableFullAvl(*v31, v29 - 96, &NodeOrParent, &SearchResult);
                    if ( !v56 )
                      goto LABEL_75;
                    Parent = (PRTL_AVL_TABLE)(v56 - 32);
                  }
                  if ( Parent )
                  {
                    v44 = *(_QWORD *)&Parent[-1].DeleteCount;
                    AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v44
                                                      + (unsigned int)(*(_DWORD *)(v44 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v44 + 20)))),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
                    goto LABEL_87;
                  }
                  v29 = (char *)Buf2;
LABEL_75:
                  v34 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 40LL) + 16LL) + 6LL);
                  v35 = (PRTL_AVL_TABLE *)(v27 + 162);
                  if ( *((_QWORD *)v27 + 82) )
                  {
                    v36 = *v35;
                    if ( *v35 == (PRTL_AVL_TABLE)v35 )
                    {
LABEL_80:
                      v72 = v35;
                      v36 = 0LL;
                      v68 = TableInsertAsLeft;
                    }
                    else
                    {
                      v37 = v34;
                      v65 = v34;
                      while ( memcmp(&v36->OrderedPointer, Buf2, v37) )
                      {
                        v36 = (PRTL_AVL_TABLE)v36->BalancedRoot.Parent;
                        v35 = (PRTL_AVL_TABLE *)(v27 + 162);
                        v37 = v65;
                        if ( v36 == (PRTL_AVL_TABLE)(v27 + 162) )
                          goto LABEL_80;
                      }
                      v72 = v36;
                      v68 = TableFoundNode;
                    }
                  }
                  else
                  {
                    v57 = (char *)RtlLookupElementGenericTableFullAvl(*v35, v29, &v72, &v68);
                    if ( !v57 )
                    {
LABEL_82:
                      v38 = (PRTL_AVL_TABLE *)(v27 + 156);
                      v39 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v27 + 40LL) + 16LL) + 6LL);
                      if ( *((_QWORD *)v27 + 79) )
                      {
                        v40 = *v38;
                        v65 = (size_t)v40;
                        if ( v40 == (PRTL_AVL_TABLE)v38 )
                        {
LABEL_84:
                          v73 = (PVOID)(v27 + 156);
                          v36 = 0LL;
                          v69 = TableInsertAsLeft;
                        }
                        else
                        {
                          v60 = v39;
                          v76 = v39;
                          while ( memcmp(&v40->OrderedPointer, Buf2, v60) )
                          {
                            v60 = v76;
                            v40 = *(PRTL_AVL_TABLE *)v65;
                            v65 = (size_t)v40;
                            if ( v40 == (PRTL_AVL_TABLE)v38 )
                              goto LABEL_84;
                          }
                          v36 = (PRTL_AVL_TABLE)v65;
                          v73 = (PVOID)v65;
                          v69 = TableFoundNode;
                        }
                      }
                      else
                      {
                        v59 = (char *)RtlLookupElementGenericTableFullAvl(*v38, Buf2, &v73, &v69);
                        if ( !v59 )
                          goto LABEL_86;
                        v36 = (PRTL_AVL_TABLE)(v59 - 32);
                      }
                      if ( !v36 )
                      {
LABEL_86:
                        AddressOnInterface = 0LL;
LABEL_87:
                        v41 = (unsigned __int8)a;
                        _InterlockedDecrement(v27 + 98);
                        KeLowerIrql(v41);
                        if ( AddressOnInterface )
                          goto LABEL_102;
                        v26 = v63;
                        v24 = v5 + 40;
                        goto LABEL_89;
                      }
LABEL_182:
                      v58 = *(_QWORD *)&v36[-1].DeleteCount;
                      AddressOnInterface = (__int64)&v36[-1].OrderedPointer;
                      CarAcquireCacheAwareReference(v58, 1LL);
                      goto LABEL_87;
                    }
                    v36 = (PRTL_AVL_TABLE)(v57 - 32);
                  }
                  if ( v36 )
                    goto LABEL_182;
                  goto LABEL_82;
                }
LABEL_102:
                v45 = v83;
                _InterlockedDecrement(v5 + 38);
                KeLowerIrql(v45);
                if ( AddressOnInterface
                  && *(_DWORD *)(AddressOnInterface + 24) == 1
                  && *(int *)(AddressOnInterface + 104) < 3 )
                {
                  IppDereferenceLocalAddress(AddressOnInterface);
                  AddressOnInterface = 0LL;
                }
                goto LABEL_106;
              }
            }
            else
            {
              if ( *(_WORD *)(v83 + 28) == 23 )
              {
                if ( !IN6_IS_ADDR_LOOPBACK(a) )
                  goto LABEL_56;
              }
              else if ( a->u.Byte[0] != 127 )
              {
                goto LABEL_56;
              }
              if ( (v21 & 0xFFFFFFF) == 0 )
              {
                v23 = *((_DWORD *)v5 + 7);
                goto LABEL_55;
              }
            }
          }
        }
LABEL_164:
        v62 = 0LL;
        goto LABEL_165;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v5 + 5) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
      {
        if ( !*(_QWORD *)&a->u.Word[4] )
          goto LABEL_45;
        RtlAcquireReadLock((volatile signed __int32 *)&a[7], &v81);
        v54 = a;
        v55 = *(_QWORD *)&a->u.Word[4];
        if ( v55 && (*(_BYTE *)(v55 + 402) & 1) == 0 )
        {
          v6 = *(volatile signed __int32 **)&a->u.Word[4];
          v11 = v6;
          _InterlockedIncrement((volatile signed __int32 *)(v55 + 144));
        }
        _InterlockedDecrement((volatile signed __int32 *)&v54[7].u.Word[4]);
      }
      else
      {
        if ( !*(_QWORD *)a[1].u.Byte )
          goto LABEL_45;
        RtlAcquireReadLock((volatile signed __int32 *)&a[7], &v81);
        v52 = a;
        v53 = *(_QWORD *)a[1].u.Byte;
        if ( v53 )
        {
          v6 = *(volatile signed __int32 **)a[1].u.Byte;
          v11 = v6;
          _InterlockedIncrement((volatile signed __int32 *)(v53 + 144));
        }
        _InterlockedDecrement((volatile signed __int32 *)&v52[7].u.Word[4]);
      }
      KeLowerIrql(v81);
    }
    if ( v11 )
      goto LABEL_46;
    goto LABEL_45;
  }
  Path = IppParseAncillaryDataForSourceAndInterface(
           (_DWORD)v5,
           *(_DWORD *)(a2 + 24),
           *(_QWORD *)(a2 + 32),
           (int)a2 + 40,
           v9,
           (__int64)&v62);
  if ( Path >= 0 )
  {
    AddressOnInterface = v62;
    v20 = a2 + 40;
    goto LABEL_40;
  }
LABEL_27:
  if ( v62 )
  {
    if ( *(_DWORD *)(v62 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v62);
    }
    else
    {
      v43 = *(_QWORD *)(v62 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v43
                                        + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v62);
      }
    }
  }
  if ( v5 )
  {
    if ( *((int *)v5 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v5 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v5 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
  }
  if ( Path >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v75;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)Path;
}
