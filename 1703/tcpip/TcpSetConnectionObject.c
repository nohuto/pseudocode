/*
 * XREFs of TcpSetConnectionObject @ 0x1C004DAA4
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C004DA70 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C004DA90 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C007CC90 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C007CCB0 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C0118930 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C0118950 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0118970 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0118990 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C01189B0 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     TcpSetTcbConnectionObject @ 0x1C004E148 (TcpSetTcbConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C004E2BC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0078B04 (InetFindAndReferenceLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0128ADC (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0129138 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C0129D4C (TcpFindAndReferenceTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  SOCKADDR_IN6 *a; // r13
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v4; // di
  _QWORD *v5; // r14
  __int64 v6; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  int *v10; // r12
  int v11; // eax
  __int64 v12; // rsi
  int v13; // ebx
  unsigned int v14; // r15d
  ULONG sin6_scope_id; // ebx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rbx
  bool v19; // zf
  KIRQL v20; // al
  USHORT sin6_port; // cx
  __int64 v22; // r15
  int v23; // edi
  __int64 v24; // r8
  int v25; // edi
  int v26; // eax
  __int64 v27; // r9
  int v28; // edi
  int v29; // eax
  PKSPIN_LOCK v30; // rdi
  int v31; // edx
  _DWORD *v32; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rdi
  _LIST_ENTRY *v35; // rdx
  _LIST_ENTRY *Flink; // rdx
  bool v37; // zf
  unsigned int v38; // ebx
  __int64 v39; // rcx
  _QWORD *v41; // rcx
  bool v42; // zf
  __int64 v43; // rax
  int v44; // r8d
  ULONG v45; // eax
  __int64 v46; // rax
  __int16 v47; // di
  __int16 v48; // bx
  __int64 v49; // rax
  KSPIN_LOCK *v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rbx
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  USHORT v54; // [rsp+58h] [rbp-A8h] BYREF
  USHORT v55; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v56; // [rsp+68h] [rbp-98h] BYREF
  __int16 v57; // [rsp+6Ch] [rbp-94h]
  USHORT v58; // [rsp+6Eh] [rbp-92h]
  USHORT v59; // [rsp+70h] [rbp-90h]
  _LIST_ENTRY **v60; // [rsp+78h] [rbp-88h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h] BYREF
  __int64 v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+90h] [rbp-70h] BYREF
  PRTL_DYNAMIC_HASH_TABLE *v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  int v67[2]; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int64 v69; // [rsp+C0h] [rbp-40h]
  ULONG_PTR Signature; // [rsp+C8h] [rbp-38h]
  _WORD *v71; // [rsp+D0h] [rbp-30h]
  _QWORD v72[3]; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v74[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v75[3]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v76[3]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v77[6]; // [rsp+150h] [rbp+50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v80[6]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v81[14]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v83; // [rsp+270h] [rbp+170h] BYREF
  __int64 v84; // [rsp+278h] [rbp+178h] BYREF

  v60 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  a = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = a->sin6_family;
  if ( a->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01E4B58);
  if ( !KeTestSpinLock(&qword_1C01E4B50) )
  {
    _InterlockedDecrement(dword_1C01E4B58);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E4B50, &v79);
    _InterlockedIncrement(dword_1C01E4B58);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
  }
  v5 = (_QWORD *)*((_QWORD *)&TcpInetTransport + sin6_family + 59);
  if ( v5 )
  {
    v6 = v5[2];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v6
                                      + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01E4B58);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221226021LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v68 = 0LL;
  *(_QWORD *)v67 = 0LL;
  v8 = v5[5];
  LODWORD(v68) = ThreadObjectCompartmentId;
  v9 = v5[6];
  v66 = v8;
  if ( (*(int (__fastcall **)(__int64 *))(v9 + 248))(&v66) < 0 || (v10 = *(int **)v67) == 0LL )
  {
    v14 = -1073741564;
    goto LABEL_107;
  }
  v11 = InetResolveSockAddrToAf(
          (int)&TcpInetTransport,
          (int)v5,
          v67[0],
          0,
          a,
          (__int64)&v83,
          (__int64)&v84,
          (__int64)&v56,
          (__int64)&v61);
  v12 = v61;
  v13 = v11;
  v14 = -1073741305;
  if ( v11 < 0 )
  {
LABEL_63:
    if ( v12 )
    {
      if ( (_QWORD *)v12 != v5 )
        InetDereferenceAf(v12);
      v12 = 0LL;
    }
    if ( v13 < 0 )
    {
      v75[1] = v10;
      v75[2] = 0LL;
      v41 = v75;
      v75[0] = v5[5];
LABEL_103:
      (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v41);
LABEL_107:
      InetDereferenceAf((__int64)v5);
      return v14;
    }
LABEL_104:
    if ( (_QWORD *)v12 != v5 )
      InetDereferenceAf(v12);
    v76[1] = v10;
    v76[2] = 0LL;
    v41 = v76;
    v76[0] = v5[5];
    goto LABEL_103;
  }
  if ( (_BYTE)v83 )
    goto LABEL_104;
  if ( (_QWORD *)v61 == v5 )
  {
    if ( a->sin6_family == 23 )
      sin6_scope_id = a->sin6_scope_id;
    else
      sin6_scope_id = 0;
    v16 = 4LL;
    if ( a->sin6_family == 23 )
      v16 = 8LL;
    memset(&v77[1], 0, 0x28uLL);
    v77[0] = *(_QWORD *)(v61 + 40);
    v77[5] = (char *)a + v16;
    v17 = *(_QWORD *)(v61 + 48);
    v77[1] = v10;
    LODWORD(v77[4]) = sin6_scope_id;
    if ( (*(int (__fastcall **)(_QWORD *))(v17 + 176))(v77) < 0 )
      goto LABEL_62;
    v18 = v77[3];
    v19 = v77[3] == 0LL;
  }
  else
  {
    v42 = a->sin6_family == 23;
    v43 = 16LL;
    v44 = *v10;
    if ( a->sin6_family == 23 )
      v43 = 20LL;
    v63 = *(_DWORD *)((char *)&a->sin6_family + v43);
    if ( v42 )
      v45 = a->sin6_scope_id;
    else
      v45 = 0;
    v18 = InetFindAndReferenceLocalAddressAf(v61, 0, v44, (unsigned int)&v63, v45);
    v19 = v18 == 0;
  }
  v65 = v18;
  if ( v19 )
  {
LABEL_62:
    v13 = -1073741305;
    goto LABEL_63;
  }
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (unsigned int)&TcpInetTransport,
              (_DWORD)v10,
              v56,
              v12,
              v84,
              (__int64)&a[1],
              (__int64)&v62,
              (__int64)&v60) < 0 )
  {
    memset(&v80[1], 0, 0x28uLL);
    v80[0] = *(_QWORD *)(v12 + 40);
    v46 = *(_QWORD *)(v12 + 48);
    v80[3] = v18;
    (*(void (__fastcall **)(_QWORD *))(v46 + 184))(v80);
    if ( (_QWORD *)v12 != v5 )
      InetDereferenceAf(v12);
    v72[1] = v10;
    v72[2] = 0LL;
    v41 = v72;
    v72[0] = v5[5];
    goto LABEL_103;
  }
  v20 = KfRaiseIrql(2u);
  v19 = *(_QWORD *)(v18 + 48) == 0LL;
  sin6_port = a[1].sin6_port;
  v22 = v62;
  NewIrql = v20;
  v59 = a->sin6_port;
  v55 = v59;
  v58 = sin6_port;
  v54 = sin6_port;
  if ( v19 )
    v23 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v18 + 16),
            *(unsigned __int16 *)(v62 + 72),
            *(unsigned __int16 *)(v62 + 72));
  else
    v23 = *(_DWORD *)(v18 + 48);
  v24 = *(unsigned __int16 *)(v22 + 72);
  v71 = (_WORD *)(v22 + 24);
  if ( *(_WORD *)(v22 + 24) == 23 )
  {
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v60, v24, 0LL) ^ v23;
    v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v54, 2LL, 32LL);
    v27 = 34LL;
  }
  else
  {
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v60, v24, 0LL) ^ v23;
    v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v54, 2LL, 8LL);
    v27 = 10LL;
  }
  v28 = v26 ^ v25;
  v29 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v55, 2LL, v27);
  v57 = PartitionMask;
  Signature = v29 ^ (unsigned int)v28 | 0x80000000LL;
  v69 = (unsigned __int16)(v29 ^ v28);
  v64 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v69 & PartitionMask));
  v30 = (PKSPIN_LOCK)*v64;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v64)->Flags, &LockHandle);
  v31 = 0;
  if ( *((int *)v30 + 2) >= 0 )
  {
    v32 = v30 + 8;
    do
    {
      while ( *v32 )
        ;
      ++v31;
      v32 += 16;
    }
    while ( v31 <= *((_DWORD *)v30 + 2) );
    v12 = v61;
    v22 = v62;
    v10 = *(int **)v67;
  }
  if ( v57 != PartitionMask )
  {
    v47 = v69;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v48 = PartitionMask;
      v64 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v47 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v64, &LockHandle);
    }
    while ( v48 != PartitionMask );
    v10 = *(int **)v67;
    v18 = v65;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v64[1], Signature, &Context); i; i = RtlGetNextEntryHashTable(v64[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( LODWORD(i[3].Linkage.Flink) == __PAIR32__(v58, v59) && p_Blink[2] == (_LIST_ENTRY *)v22 )
    {
      v35 = p_Blink[3];
      if ( v35->Flink[1].Flink == *(_LIST_ENTRY **)(v18 + 16) )
      {
        Flink = v35[1].Flink;
        if ( *v71 == 23 )
        {
          if ( Flink->Blink != v60[1] )
            continue;
          v37 = Flink->Flink == *v60;
        }
        else
        {
          v37 = LODWORD(Flink->Flink) == *(_DWORD *)v60;
        }
        if ( v37 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v12 = v61;
          v22 = v62;
          v10 = *(int **)v67;
          goto LABEL_43;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_43:
  if ( p_Blink )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
      v38 = TcpSetTcbConnectionObject((PKSPIN_LOCK)p_Blink);
    else
      v38 = -1073741275;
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
    v12 = v61;
    v22 = v62;
    v10 = *(int **)v67;
  }
  else
  {
    v49 = TcpFindAndReferenceSynTcb(v22, v18, a->sin6_port, (_DWORD)v60, a[1].sin6_port);
    v50 = (KSPIN_LOCK *)v49;
    if ( v49 )
    {
      if ( (*(_BYTE *)(v49 + 130) & 1) != 0 )
      {
        if ( a1 == 16 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)v49);
          v38 = 0;
        }
        else
        {
          v38 = -1073741637;
        }
      }
      else
      {
        v38 = -1073741275;
      }
      KeReleaseSpinLockFromDpcLevel(v50);
      TcpDereferenceSynTcb(v50);
    }
    else
    {
      v51 = TcpFindAndReferenceTimeWaitTcb(v22, v18, a->sin6_port, (_DWORD)v60, a[1].sin6_port);
      v52 = v51;
      if ( v51 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v51 + 56));
        TcpDereferenceTimeWaitTcb(v52);
        v38 = -1073741637;
      }
      else
      {
        v38 = -1073741275;
      }
    }
  }
  KeLowerIrql(NewIrql);
  memset(&v81[1], 0, 0x28uLL);
  v81[0] = *(_QWORD *)(v12 + 40);
  v81[3] = v65;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 184LL))(v81);
  if ( v22 != v12 )
    InetDereferenceAf(v22);
  if ( (_QWORD *)v12 != v5 )
    InetDereferenceAf(v12);
  v74[1] = v10;
  v74[2] = 0LL;
  v74[0] = v5[5];
  (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v74);
  v39 = v5[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v39
                                    + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return v38;
}
