/*
 * XREFs of TcpGetConnectionObject @ 0x1C003B858
 * Callers:
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C009BED0 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C009BEF0 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C00A4DD0 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C00A4DF0 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C011E4D0 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C011E4F0 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C011E510 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C011E530 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C011E550 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C011E570 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpGetTcbConnectionObject @ 0x1C0039E44 (TcpGetTcbConnectionObject.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0068BAC (IN6ADDR_ISUNSPECIFIED.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C009FB58 (InetFindAndReferenceLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C011EA98 (TcpGetSynTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x1C011EF34 (TcpGetTimeWaitTcbConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C012E718 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C012F368 (TcpFindAndReferenceTimeWaitTcb.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // ecx
  __int16 v3; // r15
  _QWORD *v4; // r13
  const SOCKADDR_IN6 *v5; // rdi
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v7; // si
  __int64 v8; // r14
  __int64 v9; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r10
  int *v15; // r12
  __int16 v16; // r9
  __int64 v17; // r11
  __int64 v18; // r8
  unsigned int v19; // ebx
  char v20; // cl
  __int64 v21; // rdx
  signed int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // r9
  ULONG sin6_scope_id; // ebx
  __int64 v26; // r12
  __int64 v27; // rax
  int v28; // eax
  KIRQL v29; // r8
  const SOCKADDR_IN6 *v30; // r12
  ADDRESS_FAMILY v31; // ax
  __int64 v32; // r15
  __int64 v33; // r13
  KIRQL v34; // al
  USHORT sin6_port; // cx
  int v36; // ebx
  __int64 v37; // r8
  int v38; // ebx
  int v39; // eax
  __int64 v40; // r9
  int v41; // ebx
  int v42; // eax
  PKSPIN_LOCK v43; // rbx
  int v44; // edx
  _DWORD *v45; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  _QWORD *v48; // rdx
  _QWORD *v49; // rcx
  bool v50; // zf
  unsigned int TcbConnectionObject; // edi
  __int64 v52; // rcx
  __int64 result; // rax
  USHORT v54; // ax
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // ecx
  __int64 v58; // rax
  ULONG v59; // eax
  __int64 v60; // rax
  _QWORD *v61; // rcx
  ADDRESS_FAMILY v62; // r9
  bool v63; // zf
  __int64 v64; // rax
  __int16 v65; // r14
  __int16 v66; // bx
  __int64 v67; // rax
  KSPIN_LOCK *v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rbx
  USHORT v72; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int16 v74; // [rsp+40h] [rbp-C0h]
  USHORT v75; // [rsp+42h] [rbp-BEh]
  USHORT v76; // [rsp+44h] [rbp-BCh]
  int v77; // [rsp+48h] [rbp-B8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE *v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h] BYREF
  int *v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  __int64 v82; // [rsp+70h] [rbp-90h]
  __int64 v83; // [rsp+78h] [rbp-88h]
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  _QWORD v85[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v86[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v87[3]; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v89[3]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v90[6]; // [rsp+100h] [rbp+0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v93[6]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v94[14]; // [rsp+190h] [rbp+90h] BYREF
  KIRQL NewIrql; // [rsp+220h] [rbp+120h]
  KIRQL NewIrqla; // [rsp+220h] [rbp+120h]
  USHORT v99; // [rsp+228h] [rbp+128h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v4 = 0LL;
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
    return result;
  }
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v5 = *(const SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v5->sin6_family;
  if ( v5->sin6_family != 2 && sin6_family != 23 )
    return 3221225485LL;
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement(dword_1C01F6AB8);
  if ( !KeTestSpinLock(&qword_1C01F6AB0) )
  {
    _InterlockedDecrement(dword_1C01F6AB8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &v92);
    _InterlockedIncrement(dword_1C01F6AB8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
  }
  v8 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
  v83 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C01F6AB8);
  KeLowerIrql(v7);
  if ( !v8 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v81 = 0LL;
  v80 = 0LL;
  v11 = *(_QWORD *)(v8 + 40);
  LODWORD(v81) = ThreadObjectCompartmentId;
  v12 = *(_QWORD *)(v8 + 48);
  v79 = v11;
  v13 = (*(__int64 (__fastcall **)(__int64 *))(v12 + 248))(&v79);
  v14 = 0LL;
  if ( v13 < 0 || (v15 = v80) == 0LL )
  {
    v19 = -1073741564;
    goto LABEL_169;
  }
  v16 = *(_WORD *)(v8 + 24);
  v17 = 16LL;
  v18 = v5->sin6_family;
  v73 = 0LL;
  v19 = -1073741305;
  if ( v16 != (_WORD)v18 && (_WORD)v18 )
  {
    v21 = a2;
    v22 = -1073741305;
    v3 = a2;
    v20 = a2;
    goto LABEL_19;
  }
  if ( v16 == 23 )
  {
    v54 = v5->sin6_addr.u.Word[0];
    if ( !v54
      && !v5->sin6_addr.u.Word[1]
      && !v5->sin6_addr.u.Word[2]
      && !v5->sin6_addr.u.Word[3]
      && !v5->sin6_addr.u.Word[4]
      && v5->sin6_addr.u.Word[5] == 0xFFFF )
    {
      NewIrql = 1;
      v3 = 2;
      v55 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
      v18 = v5->sin6_family;
      v56 = 20LL;
      v17 = 16LL;
      v21 = v55;
      if ( (_WORD)v18 != 23 )
        v56 = 16LL;
      v14 = 0LL;
      v20 = *(_DWORD *)((char *)&v5->sin6_family + v56) == 0;
      goto LABEL_18;
    }
    if ( v5->sin6_scope_id
      || v54
      || v5->sin6_addr.u.Word[1]
      || v5->sin6_addr.u.Word[2]
      || v5->sin6_addr.u.Word[3]
      || v5->sin6_addr.u.Word[4]
      || v5->sin6_addr.u.Word[5]
      || v5->sin6_addr.u.Word[6]
      || v5->sin6_addr.u.Word[7] )
    {
      v20 = 0;
      v3 = 23;
    }
    else
    {
      v20 = 1;
    }
  }
  else
  {
    if ( (_WORD)v18 == 23 )
      v20 = IN6ADDR_ISUNSPECIFIED(v5);
    else
      v20 = v5->sin6_flowinfo == 0;
    v3 = v16;
  }
  NewIrql = v14;
  v21 = v8;
LABEL_18:
  v22 = v21 == 0 ? 0xC0000010 : 0;
LABEL_19:
  v23 = v14;
  v24 = 4LL;
  if ( v22 < 0 )
    goto LABEL_113;
  v23 = v21;
  if ( v20 )
  {
    v73 = v14;
  }
  else
  {
    if ( v21 == v8 )
    {
      if ( (_WORD)v18 == 23 )
      {
        sin6_scope_id = v5->sin6_scope_id;
        v26 = 8LL;
      }
      else
      {
        sin6_scope_id = v14;
        v26 = 4LL;
      }
      memset(&v90[1], 0, 0x28uLL);
      v90[0] = *(_QWORD *)(v23 + 40);
      v90[1] = v80;
      v90[5] = (char *)v5 + v26;
      v27 = *(_QWORD *)(v23 + 48);
      LODWORD(v90[4]) = sin6_scope_id;
      v28 = (*(__int64 (__fastcall **)(_QWORD *))(v27 + 176))(v90);
      v14 = 0LL;
      if ( v28 < 0 )
        goto LABEL_113;
      v73 = v90[3];
      if ( !v90[3] )
        goto LABEL_113;
      v15 = v80;
      v19 = -1073741305;
    }
    else
    {
      v57 = *v15;
      v58 = 20LL;
      if ( (_WORD)v18 != 23 )
        v58 = v17;
      v77 = *(_DWORD *)((char *)&v5->sin6_family + v58);
      if ( (_WORD)v18 == 23 )
        v59 = v5->sin6_scope_id;
      else
        v59 = v14;
      v60 = InetFindAndReferenceLocalAddressAf(v21, 0, v57, (unsigned int)&v77, v59);
      v14 = 0LL;
      v73 = v60;
      if ( !v60 )
        goto LABEL_113;
    }
    v24 = 4LL;
  }
  if ( (int)v14 < 0 )
  {
LABEL_113:
    if ( v23 && v23 != v8 )
      InetDereferenceAf(v23);
    v85[2] = 0LL;
    v85[0] = *(_QWORD *)(v8 + 40);
    v85[1] = v80;
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v85, v21, v18, v24);
    v19 = -1073741305;
    goto LABEL_169;
  }
  if ( v73 == v14 )
  {
    if ( v23 != v8 )
      InetDereferenceAf(v23);
    v86[1] = v15;
    v86[2] = 0LL;
    v61 = v86;
    v86[0] = *(_QWORD *)(v8 + 40);
    goto LABEL_121;
  }
  v29 = NewIrql;
  v30 = v5 + 1;
  if ( v3 && !NewIrql )
  {
    v31 = v30->sin6_family;
    if ( v3 != v30->sin6_family
      || v3 == 23
      && v31 == 23
      && v5[1].sin6_addr.u.Word[0] == (_WORD)v14
      && v5[1].sin6_addr.u.Word[1] == (_WORD)v14
      && v5[1].sin6_addr.u.Word[2] == (_WORD)v14
      && v5[1].sin6_addr.u.Word[3] == (_WORD)v14
      && v5[1].sin6_addr.u.Word[4] == (_WORD)v14
      && v5[1].sin6_addr.u.Word[5] == 0xFFFF )
    {
      v32 = v14;
    }
    else
    {
      v32 = v23;
    }
    v33 = 8LL;
    if ( v31 != 23 )
      v33 = 4LL;
LABEL_37:
    v4 = (_QWORD *)((char *)&v30->sin6_family + v33);
    goto LABEL_38;
  }
  v62 = v30->sin6_family;
  if ( v30->sin6_family == 23 && IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr) )
  {
    if ( v29 )
      v32 = v23;
    else
      v32 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
    v63 = v30->sin6_family == 23;
    v33 = 20LL;
    v64 = 16LL;
LABEL_135:
    if ( !v63 )
      v33 = v64;
    goto LABEL_37;
  }
  if ( !v29 && *(_WORD *)(v23 + 24) == v62 )
  {
    v33 = 8LL;
    v32 = v23;
    v63 = v62 == 23;
    v64 = 4LL;
    goto LABEL_135;
  }
  v32 = v14;
LABEL_38:
  if ( !v32 )
  {
    memset(&v93[1], 0, 0x28uLL);
    v93[0] = *(_QWORD *)(v23 + 40);
    v93[3] = v73;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 184LL))(v93);
    if ( v23 != v8 )
      InetDereferenceAf(v23);
    v61 = v87;
    v87[2] = 0LL;
    v87[0] = *(_QWORD *)(v8 + 40);
    v87[1] = v80;
LABEL_121:
    (*(void (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v61, v21, v18, v24);
LABEL_169:
    InetDereferenceAf(v8);
    return v19;
  }
  v34 = KfRaiseIrql(2u);
  sin6_port = v5[1].sin6_port;
  NewIrqla = v34;
  v76 = v5->sin6_port;
  v72 = v76;
  v75 = sin6_port;
  v99 = sin6_port;
  if ( *(_QWORD *)(v73 + 48) )
    v36 = *(_DWORD *)(v73 + 48);
  else
    v36 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v73 + 16),
            *(unsigned __int16 *)(v32 + 72),
            *(unsigned __int16 *)(v32 + 72));
  v37 = *(unsigned __int16 *)(v32 + 72);
  if ( *(_WORD *)(v32 + 24) == 23 )
  {
    v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v4, v37, 0LL) ^ v36;
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v99, 2LL, 32LL);
    v40 = 34LL;
  }
  else
  {
    v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v4, v37, 0LL) ^ v36;
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v99, 2LL, 8LL);
    v40 = 10LL;
  }
  v41 = v39 ^ v38;
  v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v72, 2LL, v40);
  Signature = v42 ^ (unsigned int)v41 | 0x80000000LL;
  v74 = PartitionMask;
  v82 = (unsigned __int16)(v42 ^ v41);
  v78 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v82 & PartitionMask));
  v43 = (PKSPIN_LOCK)*v78;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v78)->Flags, &LockHandle);
  v44 = 0;
  if ( *((int *)v43 + 2) >= 0 )
  {
    v45 = v43 + 8;
    do
    {
      while ( *v45 )
        ;
      ++v44;
      v45 += 16;
    }
    while ( v44 <= *((_DWORD *)v43 + 2) );
  }
  if ( v74 != PartitionMask )
  {
    v65 = v82;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v66 = PartitionMask;
      v78 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v65 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v78, &LockHandle);
    }
    while ( v66 != PartitionMask );
    v8 = v83;
    v30 = v5 + 1;
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v78[1], Signature, &Context); i; i = RtlGetNextEntryHashTable(v78[1], &Context) )
  {
    p_Blink = (__int64)&i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == v75 && *(_WORD *)(p_Blink + 112) == v76 && *(_QWORD *)(p_Blink + 16) == v32 )
    {
      v48 = *(_QWORD **)(p_Blink + 24);
      if ( *(_QWORD *)(*v48 + 16LL) == *(_QWORD *)(v73 + 16) )
      {
        v49 = (_QWORD *)v48[2];
        if ( *(_WORD *)(v32 + 24) == 23 )
        {
          if ( v49[1] != v4[1] )
            continue;
          v50 = *v49 == *v4;
        }
        else
        {
          v50 = *(_DWORD *)v49 == *(_DWORD *)v4;
        }
        if ( v50 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_58;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  p_Blink = 0LL;
LABEL_58:
  if ( p_Blink )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
      TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
    else
      TcbConnectionObject = -1073741275;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
    if ( !*(_DWORD *)(p_Blink + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(p_Blink + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 512);
      }
      else
      {
        *(_QWORD *)(p_Blink + 512) = 0LL;
        TcpCleanupTcbWorkQueueRoutine(p_Blink + 512);
      }
    }
  }
  else
  {
    v67 = TcpFindAndReferenceSynTcb(v32, v73, v5->sin6_port, (_DWORD)v4, v30->sin6_port);
    v68 = (KSPIN_LOCK *)v67;
    if ( v67 )
    {
      if ( (*(_BYTE *)(v67 + 130) & 1) != 0 )
        TcbConnectionObject = TcpGetSynTcbConnectionObject(v67, a1, a2 + 40);
      else
        TcbConnectionObject = -1073741275;
      KeReleaseSpinLockFromDpcLevel(v68);
      TcpDereferenceSynTcb(v68);
    }
    else
    {
      v69 = TcpFindAndReferenceTimeWaitTcb(v32, v73, v5->sin6_port, (_DWORD)v4, v30->sin6_port);
      v71 = v69;
      if ( v69 )
      {
        if ( *(_BYTE *)(v69 + 69) )
          TcbConnectionObject = TcpGetTimeWaitTcbConnectionObject(v70, a1, a2 + 40);
        else
          TcbConnectionObject = -1073741275;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v71 + 56));
        TcpDereferenceTimeWaitTcb(v71);
      }
      else
      {
        TcbConnectionObject = -1073741275;
        *(_DWORD *)(a2 + 80) = 0;
        *(_DWORD *)(a2 + 64) = 0;
      }
    }
  }
  KeLowerIrql(NewIrqla);
  memset(&v94[1], 0, 0x28uLL);
  v94[0] = *(_QWORD *)(v23 + 40);
  v94[3] = v73;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 184LL))(v94);
  if ( v32 != v23 )
    InetDereferenceAf(v32);
  if ( v23 != v8 )
    InetDereferenceAf(v23);
  v89[2] = 0LL;
  v89[0] = *(_QWORD *)(v8 + 40);
  v89[1] = v80;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 256LL))(v89);
  v52 = *(_QWORD *)(v8 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v52
                                    + (unsigned int)(*(_DWORD *)(v52 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v52 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v52 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    InetCleanupAf(v8);
  }
  return TcbConnectionObject;
}
