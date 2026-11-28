/*
 * XREFs of TcpSetConnectionObject @ 0x1C0068E20
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C00687F0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C0068810 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C00A2940 (TcpSetAllConnectionTerminateParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C00A5000 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C00A5020 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C011F410 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C011F430 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C011F450 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C011F470 (TcpSetAllConnectionEstatsSndCongParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     InetResolveSockAddrToAf @ 0x1C00693F0 (InetResolveSockAddrToAf.c)
 *     TcpSetTcbConnectionObject @ 0x1C00694D4 (TcpSetTcbConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0069678 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C009FB58 (InetFindAndReferenceLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C012E718 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C012F368 (TcpFindAndReferenceTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  SOCKADDR_IN6 *a; // r13
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v4; // di
  _QWORD *v5; // rsi
  __int64 v6; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  int *v10; // r12
  int v11; // eax
  __int64 v12; // rdi
  int v13; // ebx
  unsigned int v14; // r14d
  ULONG sin6_scope_id; // ebx
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  KIRQL v19; // al
  USHORT sin6_port; // cx
  __int64 v21; // r15
  int v22; // r14d
  __int64 v23; // r8
  int v24; // r14d
  int v25; // eax
  __int64 v26; // r9
  int v27; // r14d
  int v28; // eax
  PKSPIN_LOCK v29; // r14
  int v30; // edx
  _DWORD *v31; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *v34; // rdx
  _LIST_ENTRY *Flink; // rdx
  bool v36; // zf
  unsigned int v37; // ebx
  __int64 v38; // rcx
  _QWORD *v40; // rcx
  ADDRESS_FAMILY v41; // cx
  __int64 v42; // rax
  int v43; // r8d
  ULONG v44; // eax
  __int64 v45; // rax
  __int16 v46; // r14
  __int16 v47; // bx
  __int64 v48; // rax
  KSPIN_LOCK *v49; // r14
  __int64 v50; // rax
  __int64 v51; // rbx
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  USHORT v53; // [rsp+58h] [rbp-A8h] BYREF
  USHORT v54; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v55; // [rsp+68h] [rbp-98h] BYREF
  __int16 v56; // [rsp+6Ch] [rbp-94h]
  USHORT v57; // [rsp+6Eh] [rbp-92h]
  USHORT v58; // [rsp+70h] [rbp-90h]
  _LIST_ENTRY **v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  int v62; // [rsp+90h] [rbp-70h] BYREF
  PRTL_DYNAMIC_HASH_TABLE *v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h] BYREF
  int v66[2]; // [rsp+B0h] [rbp-50h]
  __int64 v67; // [rsp+B8h] [rbp-48h]
  __int64 v68; // [rsp+C0h] [rbp-40h]
  ULONG_PTR Signature; // [rsp+C8h] [rbp-38h]
  _WORD *v70; // [rsp+D0h] [rbp-30h]
  _QWORD v71[3]; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v73[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v74[3]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v75[3]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v76[6]; // [rsp+150h] [rbp+50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v79[6]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v80[14]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v82; // [rsp+270h] [rbp+170h] BYREF
  __int64 v83; // [rsp+278h] [rbp+178h] BYREF

  v59 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  a = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = a->sin6_family;
  if ( a->sin6_family != 23 && sin6_family != 2 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F6AB8);
  if ( !KeTestSpinLock(&qword_1C01F6AB0) )
  {
    _InterlockedDecrement(dword_1C01F6AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &v78);
    _InterlockedIncrement(dword_1C01F6AB8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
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
  _InterlockedDecrement(dword_1C01F6AB8);
  KeLowerIrql(v4);
  if ( !v5 )
    return 3221226021LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v67 = 0LL;
  *(_QWORD *)v66 = 0LL;
  v8 = v5[5];
  LODWORD(v67) = ThreadObjectCompartmentId;
  v9 = v5[6];
  v65 = v8;
  if ( (*(int (__fastcall **)(__int64 *))(v9 + 248))(&v65) < 0 || (v10 = *(int **)v66) == 0LL )
  {
    v14 = -1073741564;
    goto LABEL_105;
  }
  v11 = InetResolveSockAddrToAf(
          (int)&TcpInetTransport,
          (int)v5,
          v66[0],
          0,
          a,
          (__int64)&v82,
          (__int64)&v83,
          (__int64)&v55,
          (__int64)&v60);
  v12 = v60;
  v13 = v11;
  v14 = -1073741305;
  if ( v11 < 0 )
  {
LABEL_60:
    if ( v12 )
    {
      if ( (_QWORD *)v12 != v5 )
        InetDereferenceAf(v12);
      v12 = 0LL;
    }
    if ( v13 < 0 )
    {
      v74[1] = v10;
      v74[2] = 0LL;
      v40 = v74;
      v74[0] = v5[5];
LABEL_101:
      (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v40);
LABEL_105:
      InetDereferenceAf((__int64)v5);
      return v14;
    }
LABEL_102:
    if ( (_QWORD *)v12 != v5 )
      InetDereferenceAf(v12);
    v75[1] = v10;
    v75[2] = 0LL;
    v40 = v75;
    v75[0] = v5[5];
    goto LABEL_101;
  }
  if ( (_BYTE)v82 )
    goto LABEL_102;
  if ( (_QWORD *)v60 == v5 )
  {
    if ( a->sin6_family == 23 )
    {
      sin6_scope_id = a->sin6_scope_id;
      v16 = 8LL;
    }
    else
    {
      sin6_scope_id = 0;
      v16 = 4LL;
    }
    memset(&v76[1], 0, 0x28uLL);
    v76[0] = *(_QWORD *)(v60 + 40);
    v76[5] = (char *)a + v16;
    v17 = *(_QWORD *)(v60 + 48);
    v76[1] = v10;
    LODWORD(v76[4]) = sin6_scope_id;
    if ( (*(int (__fastcall **)(_QWORD *))(v17 + 176))(v76) >= 0 )
    {
      v18 = v76[3];
      v64 = v76[3];
      if ( v76[3] )
        goto LABEL_19;
    }
    goto LABEL_59;
  }
  v41 = a->sin6_family;
  v42 = 20LL;
  v43 = *v10;
  if ( a->sin6_family != 23 )
    v42 = 16LL;
  v62 = *(_DWORD *)((char *)&a->sin6_family + v42);
  if ( v41 == 23 )
    v44 = a->sin6_scope_id;
  else
    v44 = 0;
  v64 = InetFindAndReferenceLocalAddressAf(v60, 0, v43, (unsigned int)&v62, v44);
  v18 = v64;
  if ( !v64 )
  {
LABEL_59:
    v13 = -1073741305;
    goto LABEL_60;
  }
LABEL_19:
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (unsigned int)&TcpInetTransport,
              (_DWORD)v10,
              v55,
              v12,
              v83,
              (__int64)&a[1],
              (__int64)&v61,
              (__int64)&v59) < 0 )
  {
    memset(&v79[1], 0, 0x28uLL);
    v79[0] = *(_QWORD *)(v12 + 40);
    v45 = *(_QWORD *)(v12 + 48);
    v79[3] = v18;
    (*(void (__fastcall **)(_QWORD *))(v45 + 184))(v79);
    if ( (_QWORD *)v12 != v5 )
      InetDereferenceAf(v12);
    v71[1] = v10;
    v71[2] = 0LL;
    v71[0] = v5[5];
    (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v71);
    v14 = -1073741305;
    goto LABEL_105;
  }
  v19 = KfRaiseIrql(2u);
  v36 = *(_QWORD *)(v18 + 48) == 0LL;
  sin6_port = a[1].sin6_port;
  v21 = v61;
  NewIrql = v19;
  v58 = a->sin6_port;
  v54 = v58;
  v57 = sin6_port;
  v53 = sin6_port;
  if ( v36 )
    v22 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v18 + 16),
            *(unsigned __int16 *)(v61 + 72),
            *(unsigned __int16 *)(v61 + 72));
  else
    v22 = *(_DWORD *)(v18 + 48);
  v23 = *(unsigned __int16 *)(v21 + 72);
  v70 = (_WORD *)(v21 + 24);
  if ( *(_WORD *)(v21 + 24) == 23 )
  {
    v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v23, 0LL) ^ v22;
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v53, 2LL, 32LL);
    v26 = 34LL;
  }
  else
  {
    v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v23, 0LL) ^ v22;
    v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v53, 2LL, 8LL);
    v26 = 10LL;
  }
  v27 = v25 ^ v24;
  v28 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v54, 2LL, v26);
  v56 = PartitionMask;
  Signature = v28 ^ (unsigned int)v27 | 0x80000000LL;
  v68 = (unsigned __int16)(v28 ^ v27);
  v63 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v68 & PartitionMask));
  v29 = (PKSPIN_LOCK)*v63;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v63)->Flags, &LockHandle);
  v30 = 0;
  if ( *((int *)v29 + 2) >= 0 )
  {
    v31 = v29 + 8;
    do
    {
      while ( *v31 )
        ;
      ++v30;
      v31 += 16;
    }
    while ( v30 <= *((_DWORD *)v29 + 2) );
    v12 = v60;
    v21 = v61;
    v10 = *(int **)v66;
  }
  if ( v56 != PartitionMask )
  {
    v46 = v68;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v47 = PartitionMask;
      v63 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v46 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v63, &LockHandle);
    }
    while ( v47 != PartitionMask );
    v10 = *(int **)v66;
    v18 = v64;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v63[1], Signature, &Context); i; i = RtlGetNextEntryHashTable(v63[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( LODWORD(i[3].Linkage.Flink) == __PAIR32__(v57, v58) && p_Blink[2] == (_LIST_ENTRY *)v21 )
    {
      v34 = p_Blink[3];
      if ( v34->Flink[1].Flink == *(_LIST_ENTRY **)(v18 + 16) )
      {
        Flink = v34[1].Flink;
        if ( *v70 == 23 )
        {
          if ( Flink->Blink != v59[1] )
            continue;
          v36 = Flink->Flink == *v59;
        }
        else
        {
          v36 = LODWORD(Flink->Flink) == *(_DWORD *)v59;
        }
        if ( v36 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v12 = v60;
          v21 = v61;
          v10 = *(int **)v66;
          goto LABEL_40;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_40:
  if ( p_Blink )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
      v37 = TcpSetTcbConnectionObject((PKSPIN_LOCK)p_Blink);
    else
      v37 = -1073741275;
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
    v12 = v60;
    v21 = v61;
    v10 = *(int **)v66;
  }
  else
  {
    v48 = TcpFindAndReferenceSynTcb(v21, v18, a->sin6_port, (_DWORD)v59, a[1].sin6_port);
    v49 = (KSPIN_LOCK *)v48;
    if ( v48 )
    {
      if ( (*(_BYTE *)(v48 + 130) & 1) != 0 )
      {
        if ( a1 == 16 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)v48);
          v37 = 0;
        }
        else
        {
          v37 = -1073741637;
        }
      }
      else
      {
        v37 = -1073741275;
      }
      KeReleaseSpinLockFromDpcLevel(v49);
      TcpDereferenceSynTcb(v49);
    }
    else
    {
      v50 = TcpFindAndReferenceTimeWaitTcb(v21, v18, a->sin6_port, (_DWORD)v59, a[1].sin6_port);
      v51 = v50;
      if ( v50 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v50 + 56));
        TcpDereferenceTimeWaitTcb(v51);
        v37 = -1073741637;
      }
      else
      {
        v37 = -1073741275;
      }
    }
  }
  KeLowerIrql(NewIrql);
  memset(&v80[1], 0, 0x28uLL);
  v80[0] = *(_QWORD *)(v12 + 40);
  v80[3] = v64;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 184LL))(v80);
  if ( v21 != v12 )
    InetDereferenceAf(v21);
  if ( (_QWORD *)v12 != v5 )
    InetDereferenceAf(v12);
  v73[1] = v10;
  v73[2] = 0LL;
  v73[0] = v5[5];
  (*(void (__fastcall **)(_QWORD *))(v5[6] + 256LL))(v73);
  v38 = v5[2];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v38
                                    + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v5);
  }
  return v37;
}
