/*
 * XREFs of IppJoinPath @ 0x1C0080000
 * Callers:
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 *     IpNlpJoinPath @ 0x1C007FFB0 (IpNlpJoinPath.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0019000 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C00834B0 (IppParseAncillaryDataForSourceAndInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppLogSourceConstraint @ 0x1C016B2C0 (IppLogSourceConstraint.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // ecx
  volatile signed __int32 *v6; // rsi
  volatile signed __int32 *v7; // r14
  int v8; // r15d
  __int64 v9; // rdx
  __int64 AddressOnInterface; // r13
  __int64 *v12; // r12
  volatile signed __int32 **v13; // rdx
  bool v14; // r9
  bool v15; // cl
  int v16; // eax
  int Path; // ebx
  __int64 v18; // rbx
  unsigned int v19; // ebx
  int v20; // eax
  volatile signed __int32 v21; // eax
  volatile signed __int32 *v22; // rdx
  volatile signed __int32 *v23; // rax
  int v24; // ecx
  __int64 v25; // r12
  unsigned int v26; // eax
  char *v27; // r13
  unsigned __int16 v28; // cx
  PRTL_AVL_TABLE *v29; // rax
  PRTL_AVL_TABLE Parent; // r13
  size_t v31; // rdx
  __int64 v32; // r8
  KIRQL v33; // cl
  KIRQL v34; // cl
  unsigned int v35; // ebx
  int v36; // eax
  volatile signed __int32 *v37; // rcx
  __int64 v38; // r12
  volatile signed __int32 **v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rax
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // r8
  int ThreadObjectCompartmentId; // esi
  _QWORD **v46; // rcx
  _QWORD *v47; // rdx
  int v48; // ebx
  volatile signed __int32 *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  int v52; // edx
  __int64 v53; // rcx
  PVOID *MulticastAddressOnInterfaceUnderLock; // rax
  char *v55; // rax
  __int64 v56; // r8
  volatile signed __int32 **v57; // [rsp+50h] [rbp-B0h]
  __int64 v58; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v59; // [rsp+60h] [rbp-A0h]
  int v60; // [rsp+68h] [rbp-98h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+6Ch] [rbp-94h] BYREF
  void *Buf2; // [rsp+70h] [rbp-90h]
  __int64 v63; // [rsp+78h] [rbp-88h]
  PVOID NodeOrParent; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 **v65; // [rsp+88h] [rbp-78h]
  __int64 v66; // [rsp+90h] [rbp-70h]
  size_t v67; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  KIRQL v72; // [rsp+148h] [rbp+48h] BYREF
  IN6_ADDR *a; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]

  v2 = *(_QWORD *)(a2 + 120);
  v4 = 0;
  v66 = 0LL;
  v6 = 0LL;
  v58 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 136));
    v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 140) = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
    return 0LL;
  }
  if ( (dword_1C01F6F34 & 0x200) != 0 )
  {
    v51 = *(_QWORD *)(a2 + 40);
    LOBYTE(v4) = *(_QWORD *)(a2 + 72) != 0LL;
    v52 = v4 | 4;
    if ( !v51 )
      v52 = v4;
    v8 = v52 | 2;
    if ( !*(_QWORD *)(a2 + 88) )
      v8 = v52;
    if ( *(_DWORD *)(a2 + 48) )
      v8 |= 8u;
  }
  AddressOnInterface = *(_QWORD *)(a2 + 72);
  v12 = (__int64 *)(a2 + 72);
  if ( AddressOnInterface )
  {
    v57 = *(volatile signed __int32 ***)(AddressOnInterface + 8);
    v59 = *v57;
    goto LABEL_57;
  }
  v6 = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v6 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    LODWORD(v74) = ThreadObjectCompartmentId;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      LODWORD(v74) = ThreadObjectCompartmentId;
    }
    LOBYTE(a) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &v68);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
    }
    v46 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
    v47 = *v46;
    if ( *v46 == v46 )
    {
LABEL_140:
      v6 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v6 = (volatile signed __int32 *)(v47 - 6);
        if ( *((_DWORD *)v47 - 12) == (_DWORD)v74 )
          break;
        v47 = (_QWORD *)*v47;
        if ( v47 == v46 )
          goto LABEL_140;
      }
      _InterlockedIncrement(v6 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeLowerIrql((KIRQL)a);
  }
  v59 = v6;
  if ( !v6 )
    return 3221225485LL;
  v13 = *(volatile signed __int32 ***)(a2 + 40);
  v57 = v13;
  v14 = *(_QWORD *)(a2 + 88) == 0LL;
  LOBYTE(v74) = v14;
  v15 = !*(_DWORD *)(a2 + 48) && !v13;
  v16 = *(_DWORD *)(a2 + 24);
  LOBYTE(a) = v15;
  if ( !v16 || !v15 && !v14 )
  {
LABEL_16:
    v18 = *(_QWORD *)(a2 + 16);
    if ( !v18 )
      goto LABEL_122;
    if ( v13 )
      goto LABEL_22;
    if ( *(_DWORD *)(a2 + 48) )
    {
LABEL_21:
      if ( *(_DWORD *)(a2 + 48) )
      {
        v7 = *(volatile signed __int32 **)(a2 + 40);
        if ( v7 )
        {
          _InterlockedIncrement(v7 + 36);
        }
        else
        {
          v48 = *(_DWORD *)(a2 + 48);
          if ( v48 )
          {
            LOBYTE(a) = KfRaiseIrql(2u);
            _InterlockedIncrement(v6 + 38);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 18) )
            {
              _InterlockedDecrement(v6 + 38);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 18, &v69);
              _InterlockedIncrement(v6 + 38);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
            }
            v49 = (volatile signed __int32 *)*((_QWORD *)v6 + 20);
            if ( v49 == v6 + 40 )
            {
LABEL_156:
              v7 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v7 = v49 - 42;
                if ( *((_DWORD *)v49 - 40) == v48 )
                  break;
                v49 = *(volatile signed __int32 **)v49;
                if ( v49 == v6 + 40 )
                  goto LABEL_156;
              }
              _InterlockedIncrement(v7 + 36);
            }
            _InterlockedDecrement(v6 + 38);
            KeLowerIrql((KIRQL)a);
          }
          else
          {
            v7 = 0LL;
          }
        }
        v57 = (volatile signed __int32 **)v7;
        if ( !v7 )
        {
          Path = -1073741811;
          goto LABEL_78;
        }
      }
LABEL_22:
      if ( AddressOnInterface || !*(_QWORD *)(a2 + 88) )
        goto LABEL_57;
      AddressOnInterface = *v12;
      if ( *v12 )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(AddressOnInterface + 32), 1LL);
          goto LABEL_56;
        }
      }
      else
      {
        a = *(IN6_ADDR **)(a2 + 88);
        if ( a )
        {
          v19 = *(_DWORD *)(a2 + 80);
          v74 = *((_QWORD *)v6 + 5);
          v20 = (*(__int64 (**)(void))(v74 + 168))();
          if ( v19 >> 28 )
          {
            if ( v19 >> 28 != v20 )
              goto LABEL_162;
          }
          else
          {
            v19 = v19 & 0xFFFFFFF | (v20 << 28);
          }
          if ( (v19 & 0xF0000000) == 0xE0000000 )
          {
            if ( (v19 & 0xFFFFFFF) == 0 )
            {
              v21 = *v6;
LABEL_31:
              v19 ^= (v19 ^ v21) & 0xFFFFFFF;
LABEL_32:
              AddressOnInterface = 0LL;
              Buf2 = *(void **)(a2 + 88);
              v63 = 0LL;
              LOBYTE(v74) = KfRaiseIrql(2u);
              _InterlockedIncrement(v6 + 38);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v6 + 18) )
              {
                _InterlockedDecrement(v6 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6 + 18, &v70);
                _InterlockedIncrement(v6 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
              }
              v22 = v6 + 40;
              v23 = (volatile signed __int32 *)*((_QWORD *)v6 + 20);
              v65 = (volatile signed __int32 **)v23;
              if ( v23 != v6 + 40 )
              {
                v24 = v19 & 0xFFFFFFF;
                v60 = v19 & 0xFFFFFFF;
                while ( 1 )
                {
                  v25 = (__int64)(v23 - 42);
                  if ( v24 )
                  {
                    v26 = v19 >> 28;
                    if ( v19 >> 28 <= 1 )
                    {
                      if ( v24 != *(_DWORD *)(v25 + 8) )
                        goto LABEL_184;
                    }
                    else if ( v26 < 0xE )
                    {
                      v24 = v60;
                      if ( v19 != *(_DWORD *)(v25 + 4LL * (v26 - 2) + 776) )
                        goto LABEL_184;
                    }
                  }
                  if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL) != 24 )
                    break;
                  v44 = v25;
                  v63 = v25;
LABEL_90:
                  v23 = *v65;
                  v65 = (volatile signed __int32 **)v23;
                  if ( v23 == v22 )
                  {
                    if ( v44 )
                      AddressOnInterface = IppFindAddressOnInterfaceEx(v44, (__int64)Buf2);
                    goto LABEL_52;
                  }
                }
                LOBYTE(a) = KfRaiseIrql(2u);
                _InterlockedIncrement((volatile signed __int32 *)(v25 + 392));
                if ( !KeTestSpinLock((PKSPIN_LOCK)(v25 + 384)) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v25 + 392));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 384), &LockHandle);
                  _InterlockedIncrement((volatile signed __int32 *)(v25 + 392));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
                v27 = (char *)Buf2;
                if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(*(_QWORD *)v25 + 40LL) + 176LL))(Buf2) == 3 )
                {
                  MulticastAddressOnInterfaceUnderLock = (PVOID *)IppFindMulticastAddressOnInterfaceUnderLock(v25, v27);
                  goto LABEL_182;
                }
                v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 40LL) + 16LL) + 6LL);
                v29 = (PRTL_AVL_TABLE *)(v25 + 600);
                if ( *(_QWORD *)(v25 + 608) )
                {
                  Parent = *v29;
                  if ( *v29 == (PRTL_AVL_TABLE)v29 )
                  {
LABEL_178:
                    NodeOrParent = v29;
                    Parent = 0LL;
                    SearchResult = TableInsertAsLeft;
                  }
                  else
                  {
                    v31 = v28;
                    v67 = v28;
                    while ( memcmp(&Parent[1].BalancedRoot.Balance, Buf2, v31) )
                    {
                      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                      v29 = (PRTL_AVL_TABLE *)(v25 + 600);
                      v31 = v67;
                      if ( Parent == (PRTL_AVL_TABLE)(v25 + 600) )
                        goto LABEL_178;
                    }
                    NodeOrParent = Parent;
                    SearchResult = TableFoundNode;
                  }
                }
                else
                {
                  v55 = (char *)RtlLookupElementGenericTableFullAvl(*v29, v27 - 96, &NodeOrParent, &SearchResult);
                  if ( !v55 )
                  {
LABEL_180:
                    AddressOnInterface = (__int64)IppFindAddressInAddressSetUnderLock(v25, v27, 4u);
                    if ( AddressOnInterface )
                    {
LABEL_51:
                      v33 = (unsigned __int8)a;
                      _InterlockedDecrement((volatile signed __int32 *)(v25 + 392));
                      KeLowerIrql(v33);
                      if ( AddressOnInterface )
                        goto LABEL_52;
                      v24 = v60;
                      v22 = v6 + 40;
LABEL_184:
                      v44 = v63;
                      goto LABEL_90;
                    }
                    MulticastAddressOnInterfaceUnderLock = IppFindAddressInAddressSetUnderLock(v25, (char *)Buf2, 2u);
LABEL_182:
                    AddressOnInterface = (__int64)MulticastAddressOnInterfaceUnderLock;
                    goto LABEL_51;
                  }
                  Parent = (PRTL_AVL_TABLE)(v55 - 32);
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
                  goto LABEL_51;
                }
                v27 = (char *)Buf2;
                goto LABEL_180;
              }
LABEL_52:
              v34 = v74;
              _InterlockedDecrement(v6 + 38);
              KeLowerIrql(v34);
              if ( AddressOnInterface
                && *(_DWORD *)(AddressOnInterface + 24) == 1
                && *(int *)(AddressOnInterface + 104) < 3 )
              {
                IppDereferenceLocalAddress(AddressOnInterface);
                AddressOnInterface = 0LL;
              }
LABEL_56:
              v58 = AddressOnInterface;
              if ( !AddressOnInterface )
                goto LABEL_163;
LABEL_57:
              v35 = *(_DWORD *)(a2 + 56);
              a = *(IN6_ADDR **)(a2 + 64);
              v74 = *((_QWORD *)v59 + 5);
              v36 = (*(__int64 (**)(void))(v74 + 168))();
              if ( v35 >> 28 )
              {
                if ( v35 >> 28 != v36 )
                  goto LABEL_163;
              }
              else
              {
                v35 = v35 & 0xFFFFFFF | (v36 << 28);
              }
              if ( (v35 & 0xF0000000) == 0xE0000000 )
              {
                if ( (v35 & 0xFFFFFFF) != 0 )
                  goto LABEL_163;
                v37 = v59;
                v35 ^= (v35 ^ *v59) & 0xFFFFFFF;
LABEL_62:
                if ( (dword_1C01F6F34 & 0x200) == 0 )
                  goto LABEL_63;
                if ( AddressOnInterface )
                {
                  v56 = **(_QWORD **)(AddressOnInterface + 16);
                }
                else
                {
                  if ( !v57 )
                    goto LABEL_63;
                  LODWORD(v56) = 0;
                }
                IppLogSourceConstraint((_DWORD)v37, *(_QWORD *)(a2 + 64), v56, (_DWORD)v57, v8);
                v37 = v59;
LABEL_63:
                v38 = *(_QWORD *)(a2 + 64);
                v39 = v57;
                if ( (*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v37 + 5) + 176LL))(v38) )
                {
                  if ( AddressOnInterface )
                  {
                    if ( *(_DWORD *)(AddressOnInterface + 24) != 1 )
                      goto LABEL_163;
                    LODWORD(v40) = (_DWORD)v57;
                    if ( v57 )
                    {
                      if ( v57 != *(volatile signed __int32 ***)(AddressOnInterface + 8) )
                        goto LABEL_163;
                    }
                    else
                    {
                      v39 = *(volatile signed __int32 ***)(AddressOnInterface + 8);
                    }
                  }
                  else
                  {
                    LODWORD(v40) = (_DWORD)v57;
                  }
                  if ( !v39 )
                    goto LABEL_74;
                  v41 = v35 >> 28;
                  if ( (unsigned int)v41 <= 1 )
                  {
                    v42 = *((_DWORD *)v39 + 2);
                  }
                  else if ( (unsigned int)v41 < 0xE )
                  {
                    v42 = *((_DWORD *)v39 + v41 + 192) & 0xFFFFFFF;
                  }
                  else
                  {
                    v42 = **v39;
                  }
                  if ( (v35 & 0xFFFFFFF) == 0 )
                  {
                    v35 ^= (v35 ^ v42) & 0xFFFFFFF;
                    goto LABEL_74;
                  }
                  if ( (v35 & 0xFFFFFFF) == v42 )
                  {
LABEL_74:
                    if ( AddressOnInterface )
                      v40 = *(_QWORD *)(AddressOnInterface + 8);
                    Path = IppFindOrCreatePath((_DWORD)v59, v38, v35, v40, AddressOnInterface);
                    if ( Path == -1073741275 )
                      Path = -1073741252;
                    goto LABEL_78;
                  }
                }
LABEL_163:
                Path = -1073741305;
LABEL_78:
                if ( v7 )
                {
                  if ( *((int *)v7 + 36) <= 0 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem(
                      *((PIO_WORKITEM *)v7 + 17),
                      IppCleanupInterfaceWorkerRoutine,
                      DelayedWorkQueue,
                      (PVOID)v7);
                }
                goto LABEL_79;
              }
              if ( *(_WORD *)(v74 + 28) == 23 )
              {
                if ( !IN6_IS_ADDR_LOOPBACK(a) )
                  goto LABEL_126;
              }
              else if ( a->u.Byte[0] != 127 )
              {
LABEL_126:
                v37 = v59;
                goto LABEL_62;
              }
              if ( (v35 & 0xFFFFFFF) != 0 )
                goto LABEL_163;
              v37 = v59;
              v35 ^= (v35 ^ *((_DWORD *)v59 + 7)) & 0xFFFFFFF;
              goto LABEL_62;
            }
          }
          else
          {
            if ( *(_WORD *)(v74 + 28) == 23 )
            {
              if ( !IN6_IS_ADDR_LOOPBACK(a) )
                goto LABEL_32;
            }
            else if ( a->u.Byte[0] != 127 )
            {
              goto LABEL_32;
            }
            if ( (v19 & 0xFFFFFFF) == 0 )
            {
              v21 = *((_DWORD *)v6 + 7);
              goto LABEL_31;
            }
          }
        }
      }
LABEL_162:
      v58 = 0LL;
      goto LABEL_163;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v6 + 5) + 176LL))(*(_QWORD *)(a2 + 64)) == 3 )
    {
      if ( !*(_QWORD *)(v18 + 8) )
        goto LABEL_21;
      RtlAcquireReadLock((volatile signed __int32 *)(v18 + 112), &v72);
      v53 = *(_QWORD *)(v18 + 8);
      if ( !v53 )
        goto LABEL_121;
      if ( (*(_BYTE *)(v53 + 402) & 1) != 0 )
        goto LABEL_121;
      v7 = *(volatile signed __int32 **)(v18 + 8);
      v57 = (volatile signed __int32 **)v7;
      _InterlockedIncrement((volatile signed __int32 *)(v53 + 144));
      if ( (dword_1C01F6F34 & 0x200) == 0 )
        goto LABEL_121;
    }
    else
    {
      if ( !*(_QWORD *)(v18 + 16) )
        goto LABEL_21;
      v72 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v18 + 112));
      v50 = *(_QWORD *)(v18 + 16);
      if ( !v50 )
        goto LABEL_121;
      v7 = *(volatile signed __int32 **)(v18 + 16);
      v57 = (volatile signed __int32 **)v7;
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 144));
      if ( (dword_1C01F6F34 & 0x200) == 0 )
        goto LABEL_121;
    }
    v8 |= 0x20u;
LABEL_121:
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 120));
    KeLowerIrql(v72);
    v13 = v57;
LABEL_122:
    if ( v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  Path = IppParseAncillaryDataForSourceAndInterface(
           (_DWORD)v6,
           v16,
           *(_QWORD *)(a2 + 32),
           (int)a2 + 40,
           a2 + 72,
           (__int64)&v58);
  if ( Path >= 0 )
  {
    AddressOnInterface = v58;
    if ( (dword_1C01F6F34 & 0x200) != 0
      && ((_BYTE)a && *(_DWORD *)(a2 + 48) || (_BYTE)v74 && *(_QWORD *)(a2 + 88) || v58) )
    {
      v8 |= 0x10u;
    }
    v13 = v57;
    goto LABEL_16;
  }
LABEL_79:
  if ( v58 )
  {
    if ( *(_DWORD *)(v58 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v58);
    }
    else
    {
      v43 = *(_QWORD *)(v58 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v43
                                        + (unsigned int)(*(_DWORD *)(v43 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(v58);
      }
    }
  }
  if ( v6 )
  {
    if ( *((int *)v6 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v6 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v6 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
  }
  if ( Path >= 0 )
  {
    *(_QWORD *)(a2 + 120) = v66;
    *(_QWORD *)(a2 + 112) = 0LL;
  }
  return (unsigned int)Path;
}
