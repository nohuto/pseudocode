/*
 * XREFs of TcpGetConnectionObject @ 0x1C006FA90
 * Callers:
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C006FA70 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C006FA80 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C0082050 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C0082060 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0114B60 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C0114B70 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0114B80 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0114B90 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0114BA0 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0114BB0 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C007C2C4 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C007DAF4 (IN6ADDR_ISUNSPECIFIED.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B5764 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B5B50 (TcpFindAndReferenceSynTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B614C (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C01150A8 (TcpGetSynTcbConnectionObject.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // ecx
  __int16 v3; // r14
  const SOCKADDR_IN6 *v5; // rdi
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v7; // si
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // rdx
  int ThreadObjectCompartmentId; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int *v14; // r10
  __int16 v15; // r9
  unsigned int TcbConnectionObject; // ebx
  ADDRESS_FAMILY v17; // r8
  _DWORD *Byte; // rbx
  char v19; // al
  char v20; // r12
  __int64 v21; // rsi
  __int64 v22; // rdx
  ULONG sin6_scope_id; // ebx
  void *p_sin6_addr; // rax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // r9
  ADDRESS_FAMILY v28; // ax
  __int64 v29; // r12
  char *v30; // rax
  _QWORD *v31; // r14
  KIRQL v32; // al
  USHORT sin6_port; // cx
  int v34; // ebx
  __int64 v35; // r8
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  int v39; // ebx
  int v40; // eax
  PRTL_DYNAMIC_HASH_TABLE *v41; // rbx
  PKSPIN_LOCK v42; // r14
  int v43; // edx
  _DWORD *v44; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r14
  _LIST_ENTRY *v47; // rdx
  _LIST_ENTRY *Flink; // rcx
  bool v49; // zf
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 result; // rax
  __int64 v53; // r8
  __int64 v54; // rax
  KSPIN_LOCK *v55; // r14
  __int64 v56; // rax
  __int64 v57; // rdi
  __int64 v58; // rax
  int v59; // ecx
  _DWORD *p_sin6_flowinfo; // rax
  ULONG v61; // eax
  __int64 v62; // rax
  _QWORD *v63; // rcx
  ADDRESS_FAMILY v64; // r8
  char *v65; // rbx
  __int16 v66; // r14
  __int16 v67; // bx
  void *v68; // rcx
  __int64 v69; // rax
  signed __int64 v70; // rdx
  USHORT v71; // [rsp+30h] [rbp-D0h]
  USHORT v72; // [rsp+32h] [rbp-CEh]
  _QWORD *v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  __int16 v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+50h] [rbp-B0h] BYREF
  int *v77; // [rsp+58h] [rbp-A8h]
  __int64 v78; // [rsp+60h] [rbp-A0h]
  int v79; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v80; // [rsp+70h] [rbp-90h]
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  __int64 v82; // [rsp+80h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v84[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v85[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v86[3]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v87[3]; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v89[6]; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v91[6]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v92[14]; // [rsp+190h] [rbp+90h] BYREF
  void *NewIrqla; // [rsp+218h] [rbp+118h]
  KIRQL NewIrql; // [rsp+218h] [rbp+118h]
  USHORT v96; // [rsp+220h] [rbp+120h] BYREF
  USHORT v97; // [rsp+228h] [rbp+128h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v3 = 0;
  v73 = 0LL;
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  else
  {
    v5 = *(const SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v5->sin6_family;
    if ( v5->sin6_family != 23 && sin6_family != 2 )
      return 3221225485LL;
    v7 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01BE838);
    if ( !KeTestSpinLock(&qword_1C01BE830) )
    {
      _InterlockedDecrement(dword_1C01BE838);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01BE830, &v90);
      _InterlockedIncrement(dword_1C01BE838);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
    }
    v8 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
    v82 = v8;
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
    _InterlockedDecrement(dword_1C01BE838);
    KeLowerIrql(v7);
    if ( v8 )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v10);
      v78 = 0LL;
      v77 = 0LL;
      v12 = *(_QWORD *)(v8 + 40);
      LODWORD(v78) = ThreadObjectCompartmentId;
      v13 = *(_QWORD *)(v8 + 48);
      v76 = v12;
      if ( (*(int (__fastcall **)(__int64 *))(v13 + 248))(&v76) < 0 || (v14 = v77) == 0LL )
      {
        TcbConnectionObject = -1073741564;
        goto LABEL_176;
      }
      v15 = *(_WORD *)(v8 + 24);
      TcbConnectionObject = -1073741305;
      v17 = v5->sin6_family;
      if ( v15 != v5->sin6_family && v17 )
      {
        v22 = 0LL;
LABEL_132:
        v63 = v87;
        v87[2] = 0LL;
        v87[0] = *(_QWORD *)(v8 + 40);
        v87[1] = v77;
LABEL_134:
        (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v63, v22);
        TcbConnectionObject = -1073741305;
LABEL_176:
        InetDereferenceAf(v8);
        return TcbConnectionObject;
      }
      if ( v15 == 23 )
      {
        Byte = v5->sin6_addr.u.Byte;
        if ( !v5->sin6_addr.u.Word[0]
          && !v5->sin6_addr.u.Word[1]
          && !v5->sin6_addr.u.Word[2]
          && !v5->sin6_addr.u.Word[3]
          && !v5->sin6_addr.u.Word[4]
          && v5->sin6_addr.u.Word[5] == 0xFFFF )
        {
          v3 = 2;
          v20 = 1;
          v58 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
          v17 = v5->sin6_family;
          v21 = v58;
          if ( v5->sin6_family != 23 )
            Byte = &v5->sin6_flowinfo;
          v14 = v77;
          v22 = 0LL;
          v49 = Byte[3] == 0;
          TcbConnectionObject = -1073741305;
          v19 = v49;
LABEL_20:
          if ( !v21 )
            goto LABEL_132;
          if ( v19 )
          {
            if ( v21 != v8 )
              InetDereferenceAf(v21);
            v85[2] = 0LL;
            v85[0] = *(_QWORD *)(v8 + 40);
            v85[1] = v77;
            (*(void (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(v8 + 48) + 256LL))(v85, v22);
            v53 = *(_QWORD *)(v8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v53
                                              + (unsigned int)(*(_DWORD *)(v53 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v53 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) == 0 )
              return TcbConnectionObject;
            v70 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v53 + 24), 0xFFFFFFFFFFFFFFFEuLL);
            goto LABEL_173;
          }
          if ( v21 == v8 )
          {
            if ( v17 == 23 )
              sin6_scope_id = v5->sin6_scope_id;
            else
              sin6_scope_id = 0;
            p_sin6_addr = &v5->sin6_addr;
            if ( v17 != 23 )
              p_sin6_addr = &v5->sin6_flowinfo;
            NewIrqla = p_sin6_addr;
            memset(&v89[1], 0, 0x28uLL);
            v89[0] = *(_QWORD *)(v21 + 40);
            v89[1] = v77;
            v89[5] = NewIrqla;
            v25 = *(_QWORD *)(v21 + 48);
            LODWORD(v89[4]) = sin6_scope_id;
            v26 = (*(__int64 (__fastcall **)(_QWORD *))(v25 + 176))(v89);
            v27 = 0LL;
            if ( v26 >= 0 )
            {
              v74 = v89[3];
              if ( v89[3] )
                goto LABEL_29;
            }
          }
          else
          {
            v59 = *v14;
            p_sin6_flowinfo = v5->sin6_addr.u.Byte;
            if ( v17 != 23 )
              p_sin6_flowinfo = &v5->sin6_flowinfo;
            v79 = p_sin6_flowinfo[3];
            if ( v17 == 23 )
              v61 = v5->sin6_scope_id;
            else
              v61 = 0;
            v62 = InetFindAndReferenceLocalAddressAf(v21, 0, v59, (unsigned int)&v79, v61);
            v27 = 0LL;
            v74 = v62;
            if ( v62 )
            {
LABEL_29:
              if ( v3 && !v20 )
              {
                v28 = v5[1].sin6_family;
                if ( v3 == v28
                  && (v3 != 23
                   || v28 != 23
                   || v5[1].sin6_addr.u.Word[0]
                   || v5[1].sin6_addr.u.Word[1]
                   || v5[1].sin6_addr.u.Word[2]
                   || v5[1].sin6_addr.u.Word[3]
                   || v5[1].sin6_addr.u.Word[4]
                   || v5[1].sin6_addr.u.Word[5] != 0xFFFF) )
                {
                  v29 = v21;
                }
                else
                {
                  v29 = 0LL;
                }
                v49 = v28 == 23;
                v30 = (char *)&v5[1].sin6_addr;
                if ( !v49 )
                  v30 = (char *)&v5[1].sin6_flowinfo;
                v73 = v30;
                goto LABEL_39;
              }
              v64 = v5[1].sin6_family;
              if ( v64 == 23 && (v65 = (char *)&v5[1].sin6_addr, IN6_IS_ADDR_V4MAPPED(&v5[1].sin6_addr)) )
              {
                if ( v20 )
                  v29 = v21;
                else
                  v29 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
                if ( v5[1].sin6_family != 23 )
                  v65 = (char *)&v5[1].sin6_flowinfo;
                v31 = v65 + 12;
              }
              else
              {
                if ( v20 || *(_WORD *)(v21 + 24) != v64 )
                {
                  v29 = v27;
LABEL_39:
                  v31 = v73;
LABEL_40:
                  if ( !v29 )
                  {
                    memset(&v91[1], 0, 0x28uLL);
                    v91[0] = *(_QWORD *)(v21 + 40);
                    v91[3] = v74;
                    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 184LL))(v91);
                    if ( v21 != v8 )
                      InetDereferenceAf(v21);
                    v63 = v84;
                    v84[2] = 0LL;
                    v84[0] = *(_QWORD *)(v8 + 40);
                    v84[1] = v77;
                    goto LABEL_134;
                  }
                  v32 = KfRaiseIrql(2u);
                  sin6_port = v5[1].sin6_port;
                  memset(&Context, 0, sizeof(Context));
                  NewIrql = v32;
                  v71 = v5->sin6_port;
                  v97 = v71;
                  v72 = sin6_port;
                  v96 = sin6_port;
                  if ( *(_QWORD *)(v74 + 48) )
                    v34 = *(_DWORD *)(v74 + 48);
                  else
                    v34 = RtlComputeToeplitzHash(
                            &TcpToeplitzHashContext,
                            **(_QWORD **)(v74 + 16),
                            *(unsigned __int16 *)(v29 + 72),
                            *(unsigned __int16 *)(v29 + 72));
                  v35 = *(unsigned __int16 *)(v29 + 72);
                  if ( *(_WORD *)(v29 + 24) == 23 )
                  {
                    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v35, 0LL) ^ v34;
                    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v96, 2LL, 32LL);
                    v38 = 34LL;
                  }
                  else
                  {
                    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v35, 0LL) ^ v34;
                    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v96, 2LL, 8LL);
                    v38 = 10LL;
                  }
                  v39 = v37 ^ v36;
                  v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v97, 2LL, v38);
                  Signature = v40 ^ (unsigned int)v39 | 0x80000000LL;
                  v75 = PartitionMask;
                  v80 = (unsigned __int16)(v40 ^ v39);
                  v41 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 120 * (v80 & (unsigned __int16)PartitionMask));
                  v42 = (PKSPIN_LOCK)*v41;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v41)->Flags, &LockHandle);
                  v43 = 0;
                  if ( *((int *)v42 + 2) >= 0 )
                  {
                    v44 = v42 + 8;
                    do
                    {
                      while ( *v44 )
                        ;
                      ++v43;
                      v44 += 16;
                    }
                    while ( v43 <= *((_DWORD *)v42 + 2) );
                  }
                  if ( v75 != PartitionMask )
                  {
                    v66 = v80;
                    do
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      v67 = PartitionMask;
                      v80 = (unsigned __int64)PartitionTable + 120 * (unsigned __int16)(v66 & PartitionMask);
                      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v80, &LockHandle);
                    }
                    while ( v67 != PartitionMask );
                    v8 = v82;
                    v41 = (PRTL_DYNAMIC_HASH_TABLE *)v80;
                  }
                  *(_OWORD *)&Context.ChainHead = 0LL;
                  for ( i = RtlLookupEntryHashTable(v41[1], Signature, &Context);
                        ;
                        i = RtlGetNextEntryHashTable(v41[1], &Context) )
                  {
                    if ( !i )
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      p_Blink = 0LL;
LABEL_61:
                      if ( p_Blink )
                      {
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                        if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
                          TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
                        else
                          TcbConnectionObject = -1073741275;
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
                        {
                          if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
                          {
                            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 60);
                          }
                          else
                          {
                            p_Blink[60] = 0LL;
                            TcpCleanupTcbWorkQueueRoutine(p_Blink + 60, v50);
                          }
                        }
                      }
                      else
                      {
                        v54 = TcpFindAndReferenceSynTcb(v29, v74, v5->sin6_port, (_DWORD)v73, v5[1].sin6_port);
                        v55 = (KSPIN_LOCK *)v54;
                        if ( v54 )
                        {
                          if ( (*(_BYTE *)(v54 + 130) & 1) != 0 )
                            TcbConnectionObject = TcpGetSynTcbConnectionObject(v54, a1, a2 + 40);
                          else
                            TcbConnectionObject = -1073741275;
                          KeReleaseSpinLockFromDpcLevel(v55);
                          TcpDereferenceSynTcb(v55);
                        }
                        else
                        {
                          v56 = TcpFindAndReferenceTimeWaitTcb(v29, v74, v5->sin6_port, (_DWORD)v73, v5[1].sin6_port);
                          v57 = v56;
                          if ( v56 )
                          {
                            if ( *(_BYTE *)(v56 + 69) )
                            {
                              if ( a1 - 3 <= 1 )
                              {
                                if ( *(_DWORD *)(a2 + 80) >= 0x20u )
                                {
                                  v68 = *(void **)(a2 + 72);
                                  *(_DWORD *)(a2 + 80) = 32;
                                  memset(v68, 0, 0x20uLL);
                                }
                                if ( *(_DWORD *)(a2 + 64) >= 0x10u )
                                {
                                  v69 = *(_QWORD *)(a2 + 56);
                                  *(_DWORD *)(a2 + 64) = 16;
                                  *(_DWORD *)v69 = 11;
                                  *(_BYTE *)(v69 + 4) = 1;
                                  *(_DWORD *)(v69 + 8) = 0;
                                  *(_DWORD *)(v69 + 12) = 6;
                                }
                                TcbConnectionObject = 0;
                              }
                              else
                              {
                                *(_DWORD *)(a2 + 64) = 0;
                                TcbConnectionObject = -1073741637;
                                *(_DWORD *)(a2 + 80) = 0;
                                *(_DWORD *)(a2 + 48) = 0;
                              }
                            }
                            else
                            {
                              TcbConnectionObject = -1073741275;
                            }
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v57 + 56));
                            TcpDereferenceTimeWaitTcb(v57);
                          }
                          else
                          {
                            *(_DWORD *)(a2 + 80) = 0;
                            TcbConnectionObject = -1073741275;
                            *(_DWORD *)(a2 + 64) = 0;
                          }
                        }
                      }
                      KeLowerIrql(NewIrql);
                      memset(&v92[1], 0, 0x28uLL);
                      v92[0] = *(_QWORD *)(v21 + 40);
                      v92[3] = v74;
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 184LL))(v92);
                      if ( v29 != v21 )
                        InetDereferenceAf(v29);
                      if ( v21 != v8 )
                        InetDereferenceAf(v21);
                      v86[2] = 0LL;
                      v86[0] = *(_QWORD *)(v8 + 40);
                      v86[1] = v77;
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 256LL))(v86);
                      v51 = *(_QWORD *)(v8 + 16);
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)(*(_QWORD *)v51
                                                        + (unsigned int)(*(_DWORD *)(v51 + 16)
                                                                       * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                        % *(_DWORD *)(v51 + 20)))),
                              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0 )
                        return TcbConnectionObject;
                      v70 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL);
LABEL_173:
                      if ( v70 == 2 )
                        InetCleanupAf(v8);
                      return TcbConnectionObject;
                    }
                    p_Blink = &i[-2].Linkage.Blink;
                    if ( WORD1(i[3].Linkage.Flink) == v72
                      && *((_WORD *)p_Blink + 56) == v71
                      && p_Blink[2] == (_LIST_ENTRY *)v29 )
                    {
                      v47 = p_Blink[3];
                      if ( v47->Flink[1].Flink == *(_LIST_ENTRY **)(v74 + 16) )
                      {
                        Flink = v47[1].Flink;
                        if ( *(_WORD *)(v29 + 24) == 23 )
                        {
                          if ( Flink->Blink != (_LIST_ENTRY *)v73[1] )
                            continue;
                          v49 = Flink->Flink == (_LIST_ENTRY *)*v73;
                        }
                        else
                        {
                          v49 = LODWORD(Flink->Flink) == *(_DWORD *)v73;
                        }
                        if ( v49 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
                          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                          goto LABEL_61;
                        }
                      }
                    }
                  }
                }
                v29 = v21;
                if ( v64 == 23 )
                  v31 = v5[1].sin6_addr.u.Byte;
                else
                  v31 = &v5[1].sin6_flowinfo;
              }
              v73 = v31;
              goto LABEL_40;
            }
          }
          if ( v21 != v8 )
            InetDereferenceAf(v21);
          goto LABEL_132;
        }
        if ( v5->sin6_scope_id
          || *(_WORD *)Byte
          || v5->sin6_addr.u.Word[1]
          || v5->sin6_addr.u.Word[2]
          || v5->sin6_addr.u.Word[3]
          || v5->sin6_addr.u.Word[4]
          || v5->sin6_addr.u.Word[5]
          || v5->sin6_addr.u.Word[6]
          || v5->sin6_addr.u.Word[7] )
        {
          v19 = 0;
          v20 = 0;
          v3 = 23;
        }
        else
        {
          v19 = 1;
          v20 = 0;
        }
        TcbConnectionObject = -1073741305;
      }
      else
      {
        if ( v17 == 23 )
          v19 = IN6ADDR_ISUNSPECIFIED(v5);
        else
          v19 = v5->sin6_flowinfo == 0;
        v20 = 0;
        v3 = v15;
      }
      v21 = v8;
      v22 = 0LL;
      goto LABEL_20;
    }
    return 3221225659LL;
  }
  return result;
}
