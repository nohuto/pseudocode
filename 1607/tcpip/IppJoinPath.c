/*
 * XREFs of IppJoinPath @ 0x1C0039540
 * Callers:
 *     IpNlpJoinPath @ 0x1C0039500 (IpNlpJoinPath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppCreateMulticastSessionState @ 0x1C00A7F24 (IppCreateMulticastSessionState.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A3DEC (IppFindAddressOnInterfaceEx.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  volatile signed __int32 *v5; // rsi
  volatile signed __int32 *v6; // r14
  __int64 v7; // rdx
  __int64 v9; // r13
  __int64 AddressOnInterface; // r15
  volatile signed __int32 *v11; // r12
  unsigned int v12; // ebx
  int v13; // eax
  volatile signed __int32 v14; // eax
  volatile signed __int32 *v15; // r13
  int v16; // ecx
  unsigned int *v17; // rax
  int v18; // ebx
  __int64 v19; // rbx
  unsigned int v20; // ebx
  int v21; // eax
  volatile signed __int32 v22; // eax
  volatile signed __int32 *v23; // rdx
  volatile signed __int32 *v24; // rax
  int v25; // ecx
  volatile signed __int32 *v26; // r13
  unsigned int v27; // eax
  char *v28; // r15
  PRTL_AVL_TABLE *v29; // rax
  PRTL_AVL_TABLE Parent; // r15
  size_t v31; // rdx
  __int64 v32; // r8
  KIRQL v33; // cl
  KIRQL v34; // cl
  __int64 v35; // r8
  volatile signed __int32 *v36; // r8
  __int64 v37; // rax
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v39; // rcx
  _QWORD *v40; // rax
  int v41; // ebx
  KIRQL v42; // r12
  volatile signed __int32 *v43; // rax
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v45; // rcx
  char *v46; // rax
  __int64 v47; // [rsp+28h] [rbp-D8h]
  __int64 v48; // [rsp+30h] [rbp-D0h]
  __int64 v49; // [rsp+38h] [rbp-C8h]
  __int64 v50; // [rsp+50h] [rbp-B0h] BYREF
  int v51; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v52; // [rsp+60h] [rbp-A0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  void *Buf2; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v55; // [rsp+78h] [rbp-88h]
  PVOID NodeOrParent; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 **v57; // [rsp+88h] [rbp-78h]
  char *v58; // [rsp+90h] [rbp-70h] BYREF
  size_t v59; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+E8h] [rbp-18h] BYREF
  KIRQL v64; // [rsp+148h] [rbp+48h] BYREF
  IN6_ADDR *a; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]

  v2 = *(_QWORD *)(a2 + 120);
  v58 = 0LL;
  v50 = 0LL;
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
    v52 = *(volatile signed __int32 **)v11;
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
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17728));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17720)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17720), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v39 = (_QWORD **)(*(_QWORD *)(a1 + 17712)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17708) - 1)));
    v40 = *v39;
    if ( *v39 == v39 )
    {
LABEL_150:
      v5 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v5 = (volatile signed __int32 *)(v40 - 6);
        if ( *((_DWORD *)v40 - 12) == ThreadObjectCompartmentId )
          break;
        v40 = (_QWORD *)*v40;
        if ( v40 == v39 )
          goto LABEL_150;
      }
      _InterlockedIncrement(v5 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
    KeLowerIrql((KIRQL)a);
  }
  v52 = v5;
  if ( !v5 )
    return 3221225485LL;
  v11 = *(volatile signed __int32 **)(a2 + 40);
  if ( !*(_DWORD *)(a2 + 24) || (*(_DWORD *)(a2 + 48) || v11) && *(_QWORD *)(a2 + 88) )
  {
LABEL_40:
    v19 = *(_QWORD *)(a2 + 16);
    if ( v19 )
    {
      if ( v11 )
        goto LABEL_46;
      if ( *(_DWORD *)(a2 + 48) )
      {
LABEL_45:
        if ( *(_DWORD *)(a2 + 48) )
        {
          v6 = *(volatile signed __int32 **)(a2 + 40);
          if ( v6 )
          {
            _InterlockedIncrement(v6 + 36);
          }
          else
          {
            v41 = *(_DWORD *)(a2 + 48);
            if ( v41 )
            {
              v42 = KfRaiseIrql(2u);
              _InterlockedIncrement(v5 + 38);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 18) )
              {
                _InterlockedDecrement(v5 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 18, &v61);
                _InterlockedIncrement(v5 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
              }
              v43 = (volatile signed __int32 *)*((_QWORD *)v5 + 20);
              if ( v43 == v5 + 40 )
              {
LABEL_155:
                v6 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v6 = v43 - 42;
                  if ( *((_DWORD *)v43 - 40) == v41 )
                    break;
                  v43 = *(volatile signed __int32 **)v43;
                  if ( v43 == v5 + 40 )
                    goto LABEL_155;
                }
                _InterlockedIncrement(v6 + 36);
              }
              _InterlockedDecrement(v5 + 38);
              KeLowerIrql(v42);
            }
            else
            {
              v6 = 0LL;
            }
          }
          v11 = v6;
          if ( !v6 )
          {
            v18 = -1073741811;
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
LABEL_46:
        if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
          goto LABEL_5;
        AddressOnInterface = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 )
        {
          if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1);
LABEL_80:
            v50 = AddressOnInterface;
            if ( !AddressOnInterface )
              goto LABEL_81;
LABEL_5:
            v12 = *(_DWORD *)(a2 + 56);
            a = *(IN6_ADDR **)(a2 + 64);
            v66 = *((_QWORD *)v52 + 5);
            v13 = (*(__int64 (**)(void))(v66 + 168))();
            if ( v12 >> 28 )
            {
              if ( v12 >> 28 != v13 )
                goto LABEL_81;
            }
            else
            {
              v12 = v12 & 0xFFFFFFF | (v13 << 28);
            }
            if ( (v12 & 0xF0000000) == 0xE0000000 )
            {
              if ( (v12 & 0xFFFFFFF) != 0 )
                goto LABEL_81;
              v14 = *v52;
            }
            else
            {
              if ( *(_WORD *)(v66 + 28) == 23 )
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
                goto LABEL_81;
              v14 = *((_DWORD *)v52 + 7);
            }
            v12 ^= (v12 ^ v14) & 0xFFFFFFF;
LABEL_11:
            v15 = v11;
            a = *(IN6_ADDR **)(a2 + 64);
            if ( (*(unsigned int (**)(void))(*((_QWORD *)v52 + 5) + 176LL))() )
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
                  if ( v12 >> 28 <= 1 )
                  {
                    v16 = *((_DWORD *)v15 + 2);
                  }
                  else if ( v12 >> 28 < 0xE )
                  {
                    v16 = v15[(v12 >> 28) - 2 + 194] & 0xFFFFFFF;
                  }
                  else
                  {
                    v16 = **(_DWORD **)v15;
                  }
                  if ( (v12 & 0xFFFFFFF) == 0 )
                  {
                    v12 ^= (v12 ^ v16) & 0xFFFFFFF;
LABEL_22:
                    if ( AddressOnInterface )
                      v17 = *(unsigned int **)(AddressOnInterface + 8);
                    else
                      v17 = (unsigned int *)v11;
                    v18 = IppFindOrCreatePath((__int64)v52, a, v12, v17, AddressOnInterface, v47, v48, v49, 0LL, &v58);
                    if ( v18 == -1073741275 )
                      v18 = -1073741252;
                    goto LABEL_26;
                  }
                  if ( (v12 & 0xFFFFFFF) == v16 )
                    goto LABEL_22;
                }
              }
            }
LABEL_81:
            v18 = -1073741305;
            goto LABEL_26;
          }
        }
        else
        {
          a = *(IN6_ADDR **)(v9 + 16);
          if ( a )
          {
            v20 = *(_DWORD *)(v9 + 8);
            v66 = *((_QWORD *)v5 + 5);
            v21 = (*(__int64 (**)(void))(v66 + 168))();
            if ( v20 >> 28 )
            {
              if ( v20 >> 28 != v21 )
                goto LABEL_161;
            }
            else
            {
              v20 = v20 & 0xFFFFFFF | (v21 << 28);
            }
            if ( (v20 & 0xF0000000) == 0xE0000000 )
            {
              if ( (v20 & 0xFFFFFFF) == 0 )
              {
                v22 = *v5;
LABEL_55:
                v20 ^= (v20 ^ v22) & 0xFFFFFFF;
LABEL_56:
                AddressOnInterface = 0LL;
                Buf2 = *(void **)(v9 + 16);
                v55 = 0LL;
                LOBYTE(v66) = KfRaiseIrql(2u);
                _InterlockedIncrement(v5 + 38);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v5 + 18) )
                {
                  _InterlockedDecrement(v5 + 38);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 18, &v62);
                  _InterlockedIncrement(v5 + 38);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
                }
                v23 = v5 + 40;
                v24 = (volatile signed __int32 *)*((_QWORD *)v5 + 20);
                v57 = (volatile signed __int32 **)v24;
                if ( v24 != v5 + 40 )
                {
                  v25 = v20 & 0xFFFFFFF;
                  v51 = v20 & 0xFFFFFFF;
                  while ( 1 )
                  {
                    v26 = v24 - 42;
                    if ( v25 )
                    {
                      v27 = v20 >> 28;
                      if ( v20 >> 28 <= 1 )
                      {
                        if ( v25 != *((_DWORD *)v26 + 2) )
                          goto LABEL_144;
                      }
                      else if ( v27 < 0xE )
                      {
                        v25 = v51;
                        if ( v20 != v26[v27 + 192] )
                          goto LABEL_144;
                      }
                    }
                    if ( *(_DWORD *)(*((_QWORD *)v26 + 5) + 20LL) != 24 )
                      break;
                    v36 = v26;
                    v55 = v26;
LABEL_89:
                    v24 = *v57;
                    v57 = (volatile signed __int32 **)v24;
                    if ( v24 == v23 )
                    {
                      if ( v36 )
                        AddressOnInterface = IppFindAddressOnInterfaceEx(v36, Buf2);
                      goto LABEL_76;
                    }
                  }
                  LOBYTE(a) = KfRaiseIrql(2u);
                  _InterlockedIncrement(v26 + 98);
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v26 + 48) )
                  {
                    _InterlockedDecrement(v26 + 98);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26 + 48, &v63);
                    _InterlockedIncrement(v26 + 98);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
                  }
                  v28 = (char *)Buf2;
                  if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 176LL))(Buf2) == 3 )
                  {
                    AddressOnInterface = IppFindMulticastAddressOnInterfaceUnderLock(v26, v28);
LABEL_75:
                    v33 = (unsigned __int8)a;
                    _InterlockedDecrement(v26 + 98);
                    KeLowerIrql(v33);
                    if ( AddressOnInterface )
                      goto LABEL_76;
                    v25 = v51;
                    v23 = v5 + 40;
LABEL_144:
                    v36 = v55;
                    goto LABEL_89;
                  }
                  v29 = (PRTL_AVL_TABLE *)(v26 + 150);
                  if ( *((_QWORD *)v26 + 76) )
                  {
                    Parent = *v29;
                    if ( *v29 == (PRTL_AVL_TABLE)v29 )
                    {
LABEL_137:
                      NodeOrParent = v29;
                      Parent = 0LL;
                      SearchResult = TableInsertAsLeft;
                    }
                    else
                    {
                      v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 16LL) + 6LL);
                      v59 = v31;
                      while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf2, v31) )
                      {
                        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                        v29 = (PRTL_AVL_TABLE *)(v26 + 150);
                        v31 = v59;
                        if ( Parent == (PRTL_AVL_TABLE)(v26 + 150) )
                          goto LABEL_137;
                      }
                      NodeOrParent = Parent;
                      SearchResult = TableFoundNode;
                    }
                  }
                  else
                  {
                    v46 = (char *)RtlLookupElementGenericTableFullAvl(*v29, v28 - 96, &NodeOrParent, &SearchResult);
                    if ( !v46 )
                      goto LABEL_139;
                    Parent = (PRTL_AVL_TABLE)(v46 - 32);
                  }
                  if ( Parent )
                  {
                    v32 = *(_QWORD *)&Parent[-1].DeleteCount;
                    AddressOnInterface = (__int64)&Parent[-1].OrderedPointer;
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v32
                                                      + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v32 + 20)))),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
                    goto LABEL_75;
                  }
                  v28 = (char *)Buf2;
LABEL_139:
                  AddressOnInterface = IppFindAddressInAddressSetUnderLock(v26, v28, 4LL);
                  if ( !AddressOnInterface )
                  {
                    AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v26, Buf2, 2LL);
                    if ( AddressInAddressSetUnderLock )
                      AddressOnInterface = AddressInAddressSetUnderLock;
                  }
                  goto LABEL_75;
                }
LABEL_76:
                v34 = v66;
                _InterlockedDecrement(v5 + 38);
                KeLowerIrql(v34);
                if ( AddressOnInterface
                  && *(_DWORD *)(AddressOnInterface + 24) == 1
                  && *(int *)(AddressOnInterface + 104) < 3 )
                {
                  IppDereferenceLocalAddress(AddressOnInterface);
                  AddressOnInterface = 0LL;
                }
                goto LABEL_80;
              }
            }
            else
            {
              if ( *(_WORD *)(v66 + 28) == 23 )
              {
                if ( !IN6_IS_ADDR_LOOPBACK(a) )
                  goto LABEL_56;
              }
              else if ( a->u.Byte[0] != 127 )
              {
                goto LABEL_56;
              }
              if ( (v20 & 0xFFFFFFF) == 0 )
              {
                v22 = *((_DWORD *)v5 + 7);
                goto LABEL_55;
              }
            }
          }
        }
LABEL_161:
        v50 = 0LL;
        goto LABEL_81;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v5 + 5) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
      {
        if ( !*(_QWORD *)(v19 + 8) )
          goto LABEL_45;
        RtlAcquireReadLock((volatile signed __int32 *)(v19 + 112), &v64);
        v45 = *(_QWORD *)(v19 + 8);
        if ( v45 && (*(_BYTE *)(v45 + 402) & 1) == 0 )
        {
          v6 = *(volatile signed __int32 **)(v19 + 8);
          v11 = v6;
          _InterlockedIncrement((volatile signed __int32 *)(v45 + 144));
        }
      }
      else
      {
        if ( !*(_QWORD *)(v19 + 16) )
          goto LABEL_45;
        RtlAcquireReadLock((volatile signed __int32 *)(v19 + 112), &v64);
        v37 = *(_QWORD *)(v19 + 16);
        if ( v37 )
        {
          v6 = *(volatile signed __int32 **)(v19 + 16);
          v11 = v6;
          _InterlockedIncrement((volatile signed __int32 *)(v37 + 144));
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 120));
      KeLowerIrql(v64);
    }
    if ( v11 )
      goto LABEL_46;
    goto LABEL_45;
  }
  v18 = IppParseAncillaryDataForSourceAndInterface(
          (__int64)v5,
          *(unsigned int *)(a2 + 24),
          *(_QWORD **)(a2 + 32),
          a2 + 40,
          v9,
          &v50);
  if ( v18 >= 0 )
  {
    AddressOnInterface = v50;
    goto LABEL_40;
  }
LABEL_27:
  if ( v50 )
  {
    if ( *(_DWORD *)(v50 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v50);
    }
    else
    {
      v35 = *(_QWORD *)(v50 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v35
                                        + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v50);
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
  if ( v18 >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v58;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)v18;
}
