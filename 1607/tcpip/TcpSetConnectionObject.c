/*
 * XREFs of TcpSetConnectionObject @ 0x1C00576DC
 * Callers:
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C001D6E0 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C001D6F0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C007AA00 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C007AA10 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C011A330 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C011A340 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C011A350 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C011A360 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionEstatsTraceParameters @ 0x1C011A370 (TcpSetAllConnectionEstatsTraceParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C011A380 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0091350 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0096648 (IN6ADDR_ISUNSPECIFIED.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B7884 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B7930 (TcpFindAndReferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  const SOCKADDR_IN6 *v2; // r15
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v4; // si
  __int64 v5; // rdi
  __int64 v6; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  int *v10; // r13
  __int16 v11; // r9
  unsigned int v12; // r14d
  ADDRESS_FAMILY v13; // r8
  _DWORD *Byte; // rbx
  const IN6_ADDR *v15; // rcx
  __int16 v16; // r10
  char v17; // al
  __int64 v18; // rsi
  ULONG sin6_scope_id; // ebx
  void *p_sin6_addr; // r12
  __int64 v21; // rax
  __int64 v22; // rbx
  bool v23; // zf
  const SOCKADDR_IN6 *v24; // r12
  KIRQL v25; // al
  USHORT sin6_port; // cx
  __int64 v27; // r13
  int v28; // ebx
  __int64 v29; // r8
  int v30; // ebx
  int v31; // eax
  __int64 v32; // r9
  int v33; // ebx
  int v34; // eax
  PRTL_DYNAMIC_HASH_TABLE *v35; // rbx
  PKSPIN_LOCK v36; // r14
  int v37; // edx
  _DWORD *v38; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *v41; // rdx
  _LIST_ENTRY *Flink; // rdx
  bool v43; // zf
  unsigned int v44; // ebx
  __int64 v45; // rcx
  __int64 v47; // rax
  int v48; // ecx
  _DWORD *p_sin6_flowinfo; // rax
  ULONG v50; // eax
  _QWORD *v51; // rcx
  __int64 v52; // rax
  __int16 v53; // r14
  __int16 v54; // bx
  int v55; // ebx
  __int64 v56; // rax
  KSPIN_LOCK *v57; // r14
  __int64 v58; // rax
  __int64 v59; // rbx
  USHORT v60; // [rsp+40h] [rbp-C0h] BYREF
  USHORT v61; // [rsp+48h] [rbp-B8h]
  USHORT v62; // [rsp+4Ah] [rbp-B6h]
  __int16 v63; // [rsp+4Ch] [rbp-B4h]
  _LIST_ENTRY **v64; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A0h]
  int v67; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h] BYREF
  int *v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  ULONG_PTR Signature; // [rsp+90h] [rbp-70h]
  _WORD *v73; // [rsp+98h] [rbp-68h]
  _QWORD v74[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v75[3]; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v77[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v78[3]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v79[6]; // [rsp+118h] [rbp+18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v82[6]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v83[15]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int16 v85; // [rsp+238h] [rbp+138h]
  KIRQL NewIrql; // [rsp+240h] [rbp+140h]
  KIRQL NewIrqla; // [rsp+240h] [rbp+140h]
  int v88; // [rsp+248h] [rbp+148h] BYREF

  v85 = a2;
  v64 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v2 = *(const SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v2->sin6_family;
  if ( v2->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01CFB18);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(dword_1C01CFB18);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v81);
    _InterlockedIncrement(dword_1C01CFB18);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
  }
  v5 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01CFB18);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221226021LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v71 = 0LL;
  v70 = 0LL;
  v8 = *(_QWORD *)(v5 + 40);
  LODWORD(v71) = ThreadObjectCompartmentId;
  v9 = *(_QWORD *)(v5 + 48);
  v69 = v8;
  if ( (*(int (__fastcall **)(__int64 *))(v9 + 248))(&v69) < 0 || (v10 = v70) == 0LL )
  {
    v12 = -1073741564;
    goto LABEL_123;
  }
  v11 = *(_WORD *)(v5 + 24);
  v12 = -1073741305;
  v13 = v2->sin6_family;
  if ( v11 != v2->sin6_family && v13 )
  {
    v88 = v85;
LABEL_91:
    v74[1] = v10;
    v74[2] = 0LL;
    v51 = v74;
    v74[0] = *(_QWORD *)(v5 + 40);
LABEL_93:
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 256LL))(v51);
LABEL_123:
    InetDereferenceAf(v5);
    return v12;
  }
  if ( v11 != 23 )
  {
    if ( v13 == 23 )
      v17 = IN6ADDR_ISUNSPECIFIED(v2);
    else
      v17 = v2->sin6_flowinfo == 0;
    LOWORD(v88) = v11;
    goto LABEL_18;
  }
  Byte = v2->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&v2->sin6_addr) )
  {
    if ( !v2->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(v15) )
    {
      v17 = 1;
      LOWORD(v88) = 0;
    }
    else
    {
      v17 = 0;
      LOWORD(v88) = v16;
    }
LABEL_18:
    NewIrql = 0;
    v18 = v5;
    goto LABEL_19;
  }
  NewIrql = 1;
  v88 = 2;
  v47 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
  v13 = v2->sin6_family;
  v18 = v47;
  if ( v2->sin6_family != 23 )
    Byte = &v2->sin6_flowinfo;
  v17 = Byte[3] == 0;
LABEL_19:
  if ( !v18 )
    goto LABEL_91;
  if ( v17 )
  {
    if ( v18 != v5 )
      InetDereferenceAf(v18);
    v78[1] = v10;
    v78[2] = 0LL;
    v51 = v78;
    v78[0] = *(_QWORD *)(v5 + 40);
    goto LABEL_93;
  }
  if ( v18 == v5 )
  {
    if ( v13 == 23 )
      sin6_scope_id = v2->sin6_scope_id;
    else
      sin6_scope_id = 0;
    p_sin6_addr = &v2->sin6_addr;
    if ( v13 != 23 )
      p_sin6_addr = &v2->sin6_flowinfo;
    memset(&v79[1], 0, 0x28uLL);
    v79[0] = *(_QWORD *)(v18 + 40);
    v21 = *(_QWORD *)(v18 + 48);
    v79[1] = v10;
    v79[5] = p_sin6_addr;
    LODWORD(v79[4]) = sin6_scope_id;
    if ( (*(int (__fastcall **)(_QWORD *))(v21 + 176))(v79) < 0 )
      goto LABEL_89;
    v22 = v79[3];
    v66 = v79[3];
    v23 = v79[3] == 0LL;
  }
  else
  {
    v48 = *v10;
    p_sin6_flowinfo = v2->sin6_addr.u.Byte;
    if ( v13 != 23 )
      p_sin6_flowinfo = &v2->sin6_flowinfo;
    v67 = p_sin6_flowinfo[3];
    if ( v13 == 23 )
      v50 = v2->sin6_scope_id;
    else
      v50 = 0;
    v22 = InetFindAndReferenceLocalAddressAf(v18, 0, v48, (unsigned int)&v67, v50);
    v66 = v22;
    v23 = v22 == 0;
  }
  if ( v23 )
  {
LABEL_89:
    if ( v18 != v5 )
      InetDereferenceAf(v18);
    goto LABEL_91;
  }
  v24 = v2 + 1;
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (unsigned int)&TcpInetTransport,
              (_DWORD)v10,
              (unsigned __int16)v88,
              v18,
              NewIrql,
              (__int64)&v2[1],
              (__int64)&v65,
              (__int64)&v64) < 0 )
  {
    memset(&v82[1], 0, 0x28uLL);
    v82[0] = *(_QWORD *)(v18 + 40);
    v52 = *(_QWORD *)(v18 + 48);
    v82[3] = v22;
    (*(void (__fastcall **)(_QWORD *))(v52 + 184))(v82);
    if ( v18 != v5 )
      InetDereferenceAf(v18);
    v75[1] = v10;
    v75[2] = 0LL;
    v51 = v75;
    v75[0] = *(_QWORD *)(v5 + 40);
    goto LABEL_93;
  }
  v25 = KfRaiseIrql(2u);
  v23 = *(_QWORD *)(v22 + 48) == 0LL;
  sin6_port = v2[1].sin6_port;
  v27 = v65;
  NewIrqla = v25;
  v62 = v2->sin6_port;
  v60 = v62;
  v61 = sin6_port;
  LOWORD(v88) = sin6_port;
  if ( v23 )
    v28 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v22 + 16),
            *(unsigned __int16 *)(v65 + 72),
            *(unsigned __int16 *)(v65 + 72));
  else
    v28 = *(_DWORD *)(v22 + 48);
  v29 = *(unsigned __int16 *)(v27 + 72);
  v73 = (_WORD *)(v27 + 24);
  if ( *(_WORD *)(v27 + 24) == 23 )
  {
    v30 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v64, v29, 0LL) ^ v28;
    v31 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v88, 2LL, 32LL);
    v32 = 34LL;
  }
  else
  {
    v30 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v64, v29, 0LL) ^ v28;
    v31 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v88, 2LL, 8LL);
    v32 = 10LL;
  }
  v33 = v31 ^ v30;
  v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v60, 2LL, v32);
  Signature = v34 ^ (unsigned int)v33 | 0x80000000LL;
  v68 = (__int64 *)(unsigned __int16)(v34 ^ v33);
  v35 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                  + 128 * (unsigned __int64)(unsigned __int16)((unsigned __int16)v68 & PartitionMask));
  v63 = PartitionMask;
  v36 = (PKSPIN_LOCK)*v35;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v35)->Flags, &LockHandle);
  v37 = 0;
  if ( *((int *)v36 + 2) >= 0 )
  {
    v38 = v36 + 8;
    do
    {
      while ( *v38 )
        ;
      ++v37;
      v38 += 16;
    }
    while ( v37 <= *((_DWORD *)v36 + 2) );
    v27 = v65;
  }
  if ( v63 != PartitionMask )
  {
    v53 = (__int16)v68;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v54 = PartitionMask;
      v68 = (__int64 *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v53 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v68, &LockHandle);
    }
    while ( v54 != PartitionMask );
    v35 = (PRTL_DYNAMIC_HASH_TABLE *)v68;
    v24 = v2 + 1;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v35[1], Signature, &Context); i; i = RtlGetNextEntryHashTable(v35[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v61 && *((_WORD *)p_Blink + 56) == v62 && p_Blink[2] == (_LIST_ENTRY *)v27 )
    {
      v41 = p_Blink[3];
      if ( v41->Flink[1].Flink == *(_LIST_ENTRY **)(v66 + 16) )
      {
        Flink = v41[1].Flink;
        if ( *v73 == 23 )
        {
          if ( Flink->Blink != v64[1] )
            continue;
          v43 = Flink->Flink == *v64;
        }
        else
        {
          v43 = LODWORD(Flink->Flink) == *(_DWORD *)v64;
        }
        if ( v43 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v27 = v65;
          goto LABEL_51;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_51:
  if ( p_Blink )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
      v44 = TcpSetTcbConnectionObject((PKSPIN_LOCK)p_Blink);
    else
      v44 = -1073741275;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( !*((_DWORD *)p_Blink + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 61);
      }
      else
      {
        p_Blink[61] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
    v27 = v65;
  }
  else
  {
    v55 = v66;
    v56 = TcpFindAndReferenceSynTcb(v27, v66, v2->sin6_port, (_DWORD)v64, v24->sin6_port);
    v57 = (KSPIN_LOCK *)v56;
    if ( v56 )
    {
      if ( (*(_BYTE *)(v56 + 130) & 1) != 0 )
      {
        if ( a1 == 16 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)v56);
          v44 = 0;
        }
        else
        {
          v44 = -1073741637;
        }
      }
      else
      {
        v44 = -1073741275;
      }
      KeReleaseSpinLockFromDpcLevel(v57);
      TcpDereferenceSynTcb(v57);
    }
    else
    {
      v58 = TcpFindAndReferenceTimeWaitTcb(v27, v55, v2->sin6_port, (_DWORD)v64, v24->sin6_port);
      v59 = v58;
      if ( v58 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v58 + 56));
        TcpDereferenceTimeWaitTcb(v59);
        v44 = -1073741637;
      }
      else
      {
        v44 = -1073741275;
      }
    }
  }
  KeLowerIrql(NewIrqla);
  memset(&v83[1], 0, 0x28uLL);
  v83[0] = *(_QWORD *)(v18 + 40);
  v83[3] = v66;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 48) + 184LL))(v83);
  if ( v27 != v18 )
    InetDereferenceAf(v27);
  if ( v18 != v5 )
    InetDereferenceAf(v18);
  v77[2] = 0LL;
  v77[0] = *(_QWORD *)(v5 + 40);
  v77[1] = v70;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 256LL))(v77);
  v45 = *(_QWORD *)(v5 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v45
                                    + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return v44;
}
