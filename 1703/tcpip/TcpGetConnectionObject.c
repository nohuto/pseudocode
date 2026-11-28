/*
 * XREFs of TcpGetConnectionObject @ 0x1C003B0B4
 * Callers:
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C00786A0 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C00786C0 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C007CB40 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C007CB60 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0117AF0 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0117B10 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0117B30 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0117B50 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0117B70 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0117B90 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpGetTcbConnectionObject @ 0x1C003DEB4 (TcpGetTcbConnectionObject.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0078B04 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0078F04 (IN6ADDR_ISUNSPECIFIED.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C01180B8 (TcpGetSynTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1C0118554 (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0129138 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C0129D4C (TcpFindAndReferenceTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // ecx
  const SOCKADDR_IN6 *v3; // rsi
  __int16 v4; // r12
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v6; // di
  __int64 v7; // r14
  __int64 v8; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r11
  int *v17; // rdi
  __int16 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r8
  unsigned int v21; // ebx
  char v22; // cl
  char v23; // r13
  __int64 v24; // rdx
  signed int v25; // eax
  __int64 v26; // r15
  __int64 v27; // r9
  ULONG sin6_scope_id; // ebx
  __int64 v29; // rdi
  __int64 v30; // rax
  int v31; // eax
  ADDRESS_FAMILY v32; // cx
  __int64 v33; // r12
  bool v34; // zf
  __int64 v35; // r13
  _QWORD *v36; // r13
  KIRQL v37; // al
  USHORT sin6_port; // cx
  int v39; // ebx
  __int64 v40; // r8
  int v41; // ebx
  int v42; // eax
  __int64 v43; // r9
  int v44; // ebx
  int v45; // eax
  ULONG_PTR v46; // r13
  PRTL_DYNAMIC_HASH_TABLE *v47; // rdi
  PKSPIN_LOCK v48; // rbx
  int v49; // edx
  _DWORD *v50; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v53; // rdx
  __int64 v54; // r13
  _LIST_ENTRY *Flink; // rcx
  bool v56; // zf
  unsigned int TcbConnectionObject; // edi
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 result; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // ecx
  __int64 v67; // rax
  ULONG v68; // eax
  __int64 v69; // rax
  _QWORD *v70; // rcx
  ADDRESS_FAMILY v71; // r8
  __int16 v72; // r14
  __int16 v73; // bx
  int v74; // edi
  __int64 v75; // rax
  KSPIN_LOCK *v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rbx
  USHORT v80; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v81; // [rsp+38h] [rbp-C8h]
  __int16 v82; // [rsp+40h] [rbp-C0h]
  USHORT v83; // [rsp+42h] [rbp-BEh]
  USHORT v84; // [rsp+44h] [rbp-BCh]
  _QWORD *v85; // [rsp+48h] [rbp-B8h]
  int v86; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v87; // [rsp+58h] [rbp-A8h] BYREF
  int *v88; // [rsp+60h] [rbp-A0h]
  __int64 v89; // [rsp+68h] [rbp-98h]
  __int64 v90; // [rsp+70h] [rbp-90h]
  __int64 v91; // [rsp+78h] [rbp-88h]
  _QWORD v92[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v93[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v94[3]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v96[3]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v97[6]; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v99; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v100[6]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v101[15]; // [rsp+188h] [rbp+88h] BYREF
  KIRQL NewIrql; // [rsp+220h] [rbp+120h]
  USHORT v105; // [rsp+228h] [rbp+128h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v85 = 0LL;
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return result;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v3 = *(const SOCKADDR_IN6 **)(a2 + 16);
  v4 = 23;
  sin6_family = v3->sin6_family;
  if ( v3->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v6 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E4B58);
  if ( !KeTestSpinLock(&qword_1C01E4B50) )
  {
    _InterlockedDecrement(dword_1C01E4B58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E4B50, &v99);
    _InterlockedIncrement(dword_1C01E4B58);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v99);
  }
  v7 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v91 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01E4B58);
  KeLowerIrql(v6);
  if ( !v7 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v89 = 0LL;
  v88 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  LODWORD(v89) = ThreadObjectCompartmentId;
  v11 = *(_QWORD *)(v7 + 48);
  v87 = v10;
  v12 = (*(__int64 (__fastcall **)(__int64 *))(v11 + 248))(&v87);
  v16 = 0LL;
  if ( v12 < 0 || (v17 = v88) == 0LL )
  {
    v21 = -1073741564;
    goto LABEL_170;
  }
  v18 = *(_WORD *)(v7 + 24);
  v19 = 16LL;
  v20 = v3->sin6_family;
  v81 = 0LL;
  v21 = -1073741305;
  if ( v18 != (_WORD)v20 && (_WORD)v20 )
  {
    v24 = a2;
    v25 = -1073741305;
    v23 = a2;
    v4 = a2;
    v22 = a2;
    goto LABEL_20;
  }
  if ( v18 == 23 )
  {
    if ( !v3->sin6_addr.u.Word[0]
      && !v3->sin6_addr.u.Word[1]
      && !v3->sin6_addr.u.Word[2]
      && !v3->sin6_addr.u.Word[3]
      && !v3->sin6_addr.u.Word[4]
      && v3->sin6_addr.u.Word[5] == 0xFFFF )
    {
      v4 = 2;
      v23 = 1;
      v64 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
      v20 = v3->sin6_family;
      v19 = 16LL;
      v24 = v64;
      v65 = 16LL;
      if ( (_WORD)v20 == 23 )
        v65 = 20LL;
      v16 = 0LL;
      v22 = *(_DWORD *)((char *)&v3->sin6_family + v65) == 0;
      goto LABEL_19;
    }
    if ( v3->sin6_scope_id
      || v3->sin6_addr.u.Word[0]
      || v3->sin6_addr.u.Word[1]
      || v3->sin6_addr.u.Word[2]
      || v3->sin6_addr.u.Word[3]
      || v3->sin6_addr.u.Word[4]
      || v3->sin6_addr.u.Word[5]
      || v3->sin6_addr.u.Word[6]
      || v3->sin6_addr.u.Word[7] )
    {
      v22 = 0;
    }
    else
    {
      v22 = 1;
      v4 = 0;
    }
  }
  else
  {
    if ( (_WORD)v20 == 23 )
      v22 = IN6ADDR_ISUNSPECIFIED(v3);
    else
      v22 = v3->sin6_flowinfo == 0;
    v4 = v18;
  }
  v23 = v16;
  v24 = v7;
LABEL_19:
  v25 = v24 == 0 ? 0xC0000010 : 0;
LABEL_20:
  v26 = v16;
  v27 = 8LL;
  if ( v25 < 0 )
    goto LABEL_115;
  v26 = v24;
  if ( v22 )
  {
    v81 = v16;
  }
  else
  {
    if ( v24 == v7 )
    {
      if ( (_WORD)v20 == 23 )
        sin6_scope_id = v3->sin6_scope_id;
      else
        sin6_scope_id = v16;
      v29 = 4LL;
      if ( (_WORD)v20 == 23 )
        v29 = 8LL;
      memset(&v97[1], 0, 0x28uLL);
      v97[0] = *(_QWORD *)(v26 + 40);
      v97[1] = v88;
      v97[5] = (char *)v3 + v29;
      v30 = *(_QWORD *)(v26 + 48);
      LODWORD(v97[4]) = sin6_scope_id;
      v31 = (*(__int64 (__fastcall **)(_QWORD *))(v30 + 176))(v97);
      v16 = 0LL;
      if ( v31 < 0 )
        goto LABEL_115;
      v81 = v97[3];
      if ( !v97[3] )
        goto LABEL_115;
      v17 = v88;
      v21 = -1073741305;
    }
    else
    {
      v66 = *v17;
      v67 = v19;
      if ( (_WORD)v20 == 23 )
        v67 = 20LL;
      v86 = *(_DWORD *)((char *)&v3->sin6_family + v67);
      if ( (_WORD)v20 == 23 )
        v68 = v3->sin6_scope_id;
      else
        v68 = v16;
      v69 = InetFindAndReferenceLocalAddressAf(v24, 0, v66, (unsigned int)&v86, v68);
      v16 = 0LL;
      v81 = v69;
      if ( !v69 )
        goto LABEL_115;
    }
    v27 = 8LL;
  }
  if ( (int)v16 < 0 )
  {
LABEL_115:
    if ( v26 && v26 != v7 )
      InetDereferenceAf(v26, v24, v20, v27);
    v92[2] = 0LL;
    v92[0] = *(_QWORD *)(v7 + 40);
    v92[1] = v88;
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(v7 + 48) + 256LL))(v92, v24, v20, v27);
    v21 = -1073741305;
    goto LABEL_170;
  }
  if ( v81 == v16 )
  {
    if ( v26 != v7 )
      InetDereferenceAf(v26, v24, v20, 8LL);
    v93[1] = v17;
    v93[2] = 0LL;
    v70 = v93;
    v93[0] = *(_QWORD *)(v7 + 40);
    goto LABEL_123;
  }
  if ( v4 && !v23 )
  {
    v32 = v3[1].sin6_family;
    if ( v4 != v32
      || v4 == 23
      && v32 == 23
      && v3[1].sin6_addr.u.Word[0] == (_WORD)v16
      && v3[1].sin6_addr.u.Word[1] == (_WORD)v16
      && v3[1].sin6_addr.u.Word[2] == (_WORD)v16
      && v3[1].sin6_addr.u.Word[3] == (_WORD)v16
      && v3[1].sin6_addr.u.Word[4] == (_WORD)v16
      && v3[1].sin6_addr.u.Word[5] == 0xFFFF )
    {
      v33 = v16;
    }
    else
    {
      v33 = v26;
    }
    v34 = v32 == 23;
LABEL_41:
    v35 = 4LL;
    if ( v34 )
      v35 = v27;
LABEL_43:
    v36 = (_QWORD *)((char *)&v3[1].sin6_family + v35);
    v85 = v36;
    goto LABEL_44;
  }
  v71 = v3[1].sin6_family;
  if ( v71 == 23 && IN6_IS_ADDR_V4MAPPED(&v3[1].sin6_addr) )
  {
    if ( v23 )
      v33 = v26;
    else
      v33 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
    v35 = 16LL;
    if ( v3[1].sin6_family == 23 )
      v35 = 20LL;
    goto LABEL_43;
  }
  if ( !v23 && *(_WORD *)(v26 + 24) == v71 )
  {
    v33 = v26;
    v34 = v71 == 23;
    goto LABEL_41;
  }
  v36 = v85;
  v33 = v16;
LABEL_44:
  if ( !v33 )
  {
    memset(&v100[1], 0, 0x28uLL);
    v100[0] = *(_QWORD *)(v26 + 40);
    v100[3] = v81;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v26 + 48) + 184LL))(v100);
    if ( v26 != v7 )
      InetDereferenceAf(v26, v24, v20, v27);
    v94[1] = v17;
    v94[2] = 0LL;
    v70 = v94;
    v94[0] = *(_QWORD *)(v7 + 40);
LABEL_123:
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(v7 + 48) + 256LL))(v70, v24, v20, v27);
LABEL_170:
    InetDereferenceAf(v7, v13, v14, v15);
    return v21;
  }
  v37 = KfRaiseIrql(2u);
  sin6_port = v3[1].sin6_port;
  NewIrql = v37;
  v84 = v3->sin6_port;
  v80 = v84;
  v83 = sin6_port;
  v105 = sin6_port;
  if ( *(_QWORD *)(v81 + 48) )
    v39 = *(_DWORD *)(v81 + 48);
  else
    v39 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v81 + 16),
            *(unsigned __int16 *)(v33 + 72),
            *(unsigned __int16 *)(v33 + 72));
  v40 = *(unsigned __int16 *)(v33 + 72);
  if ( *(_WORD *)(v33 + 24) == 23 )
  {
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v36, v40, 0LL) ^ v39;
    v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v105, 2LL, 32LL);
    v43 = 34LL;
  }
  else
  {
    v41 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v36, v40, 0LL) ^ v39;
    v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v105, 2LL, 8LL);
    v43 = 10LL;
  }
  v44 = v42 ^ v41;
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v80, 2LL, v43);
  v46 = v45 ^ (unsigned int)v44 | 0x80000000LL;
  v82 = PartitionMask;
  v90 = (unsigned __int16)(v45 ^ v44);
  v47 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v90 & PartitionMask));
  v48 = (PKSPIN_LOCK)*v47;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v47)->Flags, &LockHandle);
  v49 = 0;
  if ( *((int *)v48 + 2) >= 0 )
  {
    v50 = v48 + 8;
    do
    {
      while ( *v50 )
        ;
      ++v49;
      v50 += 16;
    }
    while ( v49 <= *((_DWORD *)v48 + 2) );
  }
  if ( v82 != PartitionMask )
  {
    v72 = v90;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v73 = PartitionMask;
      v47 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v72 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v47, &LockHandle);
    }
    while ( v73 != PartitionMask );
    v7 = v91;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v47[1], v46, &Context); i; i = RtlGetNextEntryHashTable(v47[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v83 && *((_WORD *)p_Blink + 56) == v84 && p_Blink[2] == (_LIST_ENTRY *)v33 )
    {
      v53 = p_Blink[3];
      v54 = v81;
      if ( v53->Flink[1].Flink == *(_LIST_ENTRY **)(v81 + 16) )
      {
        Flink = v53[1].Flink;
        if ( *(_WORD *)(v33 + 24) == 23 )
        {
          if ( Flink->Blink != (_LIST_ENTRY *)v85[1] )
            continue;
          v56 = Flink->Flink == (_LIST_ENTRY *)*v85;
        }
        else
        {
          v56 = LODWORD(Flink->Flink) == *(_DWORD *)v85;
        }
        if ( v56 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_65;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v54 = v81;
  p_Blink = 0LL;
LABEL_65:
  if ( p_Blink )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
      TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
    else
      TcbConnectionObject = -1073741275;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( !*((_DWORD *)p_Blink + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 64);
      }
      else
      {
        p_Blink[64] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(p_Blink + 64);
      }
    }
  }
  else
  {
    v74 = (int)v85;
    v75 = TcpFindAndReferenceSynTcb(v33, v54, v3->sin6_port, (_DWORD)v85, v3[1].sin6_port);
    v76 = (KSPIN_LOCK *)v75;
    if ( v75 )
    {
      if ( (*(_BYTE *)(v75 + 130) & 1) != 0 )
        TcbConnectionObject = TcpGetSynTcbConnectionObject(v75, a1, a2 + 40);
      else
        TcbConnectionObject = -1073741275;
      KeReleaseSpinLockFromDpcLevel(v76);
      TcpDereferenceSynTcb(v76);
    }
    else
    {
      v77 = TcpFindAndReferenceTimeWaitTcb(v33, v54, v3->sin6_port, v74, v3[1].sin6_port);
      v79 = v77;
      if ( v77 )
      {
        if ( *(_BYTE *)(v77 + 69) )
          TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v78, a1, a2 + 40);
        else
          TcbConnectionObject = -1073741275;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v79 + 56));
        TcpDereferenceTimeWaitTcb(v79);
      }
      else
      {
        TcbConnectionObject = -1073741275;
        *(_DWORD *)(a2 + 80) = 0;
        *(_DWORD *)(a2 + 64) = 0;
      }
    }
  }
  KeLowerIrql(NewIrql);
  memset(&v101[1], 0, 0x28uLL);
  v101[0] = *(_QWORD *)(v26 + 40);
  v58 = *(_QWORD *)(v26 + 48);
  v101[3] = v54;
  (*(void (__fastcall **)(_QWORD *))(v58 + 184))(v101);
  if ( v33 != v26 )
    InetDereferenceAf(v33, v59, v60, v61);
  if ( v26 != v7 )
    InetDereferenceAf(v26, v59, v60, v61);
  v96[2] = 0LL;
  v96[0] = *(_QWORD *)(v7 + 40);
  v96[1] = v88;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 256LL))(v96);
  v62 = *(_QWORD *)(v7 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v62
                                    + (unsigned int)(*(_DWORD *)(v62 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v7);
  }
  return TcbConnectionObject;
}
